#include <utility>

struct Node
{
    int data;
    Node *next;
};

std::pair<Node*, size_t> detectCycle(Node *head)
{
    if (head == nullptr)
    {
        return {nullptr, 0};
    }
    Node *slow = head;
    Node *fast = head;
    while (fast && fast->next)
    {
        slow = slow-next;
	fast = fast->next->next;
	if (slow == fast)
	{
	    Node* start = head;
	    while (start != slow)
	    {
	        start = start->next;
		slow = slow->next;
	    }
	    size_t lenght = 1;
	    Node *current = start->next;
	    while (current != start)
	    {
	        lenght++;
		current = current->next;
	    }
	    return {start, lenght};
	}
    }
    return {nullptr, 0};
}

