/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(nullptr) {}
 * };
 */

class Solution {
public:
    // Detects a cycle in a singly-linked list using Floyd's Tortoise and Hare algorithm.
    bool hasCycle(ListNode *head) {
        if (!head) return false; // Empty list cannot have a cycle.

        ListNode *slow = head;
        ListNode *fast = head;

        while (fast && fast->next) {
            slow = slow->next;           // move one step
            fast = fast->next->next;     // move two steps
            if (slow == fast) {
                return true; // Cycle detected
            }
        }
        return false; // Reached the end without meeting
    }
};