#include <tuple>
#include <vector>

namespace lib1 {

using ItemId = int;
using Value = double;
using Count = int;

struct ItemModification
{
	ItemId item_id;
	Value new_value;
	Count new_count;
};

class DataContainer {
public:
	void add_item(int item_id, double value, int count);
	void remove_item(int item_id);
	void modify_item(const ItemModification& modification);
	void print_items() const;

private:
	std::vector<std::tuple<ItemId, Value, Count>> items_;
};

} // namespace lib1
