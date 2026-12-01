#include <stdio.h>

enum State {
    IDLE,
    COIN_INSERTED,
    DISPENSE,
    OUT_OF_STOCK
};

enum State nextState(enum State state, int command, int stock) {
    if (stock <= 0)
        return OUT_OF_STOCK;

    if (state == IDLE && command == 1)
        return COIN_INSERTED;

    if (state == COIN_INSERTED && command == 2)
        return DISPENSE;

    if (state == DISPENSE)
        return IDLE;

    return state;
}

int main() {
    enum State state = IDLE;
    int command, stock = 5;

    printf("1 = Insert Coin\n");
    printf("2 = Select Product\n");
    printf("Enter command: ");
    scanf("%d", &command);

    state = nextState(state, command, stock);

    printf("Current state = %d\n", state);

    return 0;
}