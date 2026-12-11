APPS = ./apps
BIN = ./bin
INCLUDE = ./include
LIB = ./lib
OBJ = ./obj
SRC = ./src

FLAGS = -O3 -Wall
LIBS = -lm -led -L$(LIB)

OBJS = \
	$(OBJ)/float_vector.o \
	$(OBJ)/mytime.o \
	$(OBJ)/linked_list.o \
	$(OBJ)/list.o


all: dirs libed myapps

dirs:
	mkdir -p $(OBJ) $(LIB) $(BIN)

libed: $(OBJS)
	ar -rcs $(LIB)/libed.a $(OBJS)

myapps: clean_apps \
$(BIN)/test_float_vector \
$(BIN)/test_linked_list \
$(BIN)/test_linked_list_add_last_perfomance \
$(BIN)/test_linked_list_exercises \
$(BIN)/test_linked_list_exercises_2 \
$(BIN)/test_list 

$(OBJ)/%.o: $(SRC)/%.c $(INCLUDE)/%.h | dirs
	gcc $(FLAGS) -c $< -I $(INCLUDE) -o $@

$(BIN)/%: $(APPS)/%.c libed | dirs
	gcc $(FLAGS) $< $(LIBS) -I $(INCLUDE) -o $@

run: $(BIN)/test_float_vector
	$(BIN)/test_float_vector

clean:
	rm -rf $(BIN)/* $(LIB)/* $(OBJ)/*

clean_apps:
	rm -rf $(BIN)/*