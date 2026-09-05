
uint64_t findMaxBlock(list *head) {
    if (head == NULL) 
    {
        return 0;
    }

    list *current = head;
    list *maxNode = head;

    while (current != NULL) 
    {
        if (current->size > maxNode->size) 
        {
            maxNode = current;
        }
        current = current->next;
    }

    return maxNode->address;
}
