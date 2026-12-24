#pragma once

#include "duckdb.hpp"

namespace duckdb {

class TableFilter;
class TableFilterSet;

class TeradataFilter {
public:
	static string Transform(const vector<column_t> &column_ids, optional_ptr<TableFilterSet> filters,
	                        const vector<string> &names);
	//! One column's filter as Teradata SQL; empty if it always holds. Throws if it cannot be translated.
	static string TransformFilter(const string &quoted_column, const TableFilter &filter);
};

} // namespace duckdb
