
NAME=sunflower
LIB_NAME=lib$(NAME)

SRC=src
TARGET_DIR=target
TESTS_DIR=tests
LIBCORE_DIR=../libcore
DEPS_DIR=$(TARGET_DIR)/deps
OBJS_DIR=$(TARGET_DIR)/objs


CC=clang
AR=llvm-ar
CFLAGS=-Wall -g -MMD

define compile_obj
	deno --allow-run=$(CC) ./scripts/compile.ts --out-dir $(OBJS_DIR) $1 -- $(CFLAGS)
endef

define run_test
	deno --allow-run --allow-read=$(TESTS_DIR) ./scripts/run_test.ts --out-dir $(TARGET_DIR)/tests $1 -- $(CFLAGS) -L$(TARGET_DIR) -l$(NAME)
endef


_INIT_TARGET_DIR:=$(shell ./scripts/init_target_dir.sh $(TARGET_DIR))

all: build

libcore.a:
	make -C $(LIBCORE_DIR)
	cp $(LIBCORE_DIR)/libcore.a $(DEPS_DIR)

f32.o: $(SRC)/f32/*.c $(SRC)/f32/*.h
	$(call compile_obj,$(SRC)/f32/*.c)



build: libcore.a f32.o
	$(AR) -rcs $(TARGET_DIR)/$(LIB_NAME).a $(DEPS_DIR)/*.a $(OBJS_DIR)/*.o

b: build

test: build $(TESTS_DIR)/*.c
	$(call run_test,$(filter-out $@,$(MAKECMDGOALS)))

%:
	@:

clean:
	rm -rf $(TARGET_DIR)






