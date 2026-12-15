int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int richest = 0;

    for (int customer = 0; customer < accountsSize; customer++) {
        int wealth = 0;
        for (int bank = 0; bank < accountsColSize[customer]; bank++) {
            wealth += accounts[customer][bank];
        }
        if (wealth > richest) {
            richest = wealth;
        }
    }

    return richest;
}
