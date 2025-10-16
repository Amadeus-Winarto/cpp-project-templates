#include "lib1/lib1.hpp"

#include <algorithm>
#include <format>
#include <iostream>
#include <vector>

namespace lib1 {

void DataContainer::add_item(int item_id, double value, int count) {
	this->items_.emplace_back(item_id, value, count);
}

void DataContainer::remove_item(int item_id) {
	std::erase_if(items_, [item_id](const auto& item) {
		return std::get<0>(item) == item_id;
	});
}

void DataContainer::modify_item(const ItemModification& modification) {
	auto iter = std::ranges::find_if(items_, [&modification](const auto& item) {
		return std::get<0>(item) == modification.item_id;
	});
	if (iter != items_.end()) {
		std::get<1>(*iter) = modification.new_value;
		std::get<2>(*iter) = modification.new_count;
	}
}

void DataContainer::print_items() const {
	std::cout << "Data Container:\n";
	std::cout << "ID\tValue\tCount\n";
	std::cout << "------------------------\n";

	for (const auto& [id, value, count] : items_) {
		std::cout << std::format("{}\t{:.2f}\t{}\n", id, value, count);
	}
}

} // namespace lib1
