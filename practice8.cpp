struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(const int x) : val(x), next(nullptr) {}
};

ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* current = head;

    while (current != nullptr) {
        ListNode* next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

ListNode* middleNode(ListNode* head) {
    ListNode* slow = head;
    const ListNode* fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast -> next -> next;
    }
    return slow;
}

bool isPalindrome(ListNode* head) {
    if (head == nullptr || head->next == nullptr) return true;

    const ListNode* mid = middleNode(head);
    const ListNode* secondHalf = reverseList(mid->next);
    const ListNode* firstHalf = head;

    while (secondHalf != nullptr) {
        if (firstHalf -> val != secondHalf -> val) return false;
        firstHalf = firstHalf->next;
        secondHalf = secondHalf->next;
    }

    return true;
}