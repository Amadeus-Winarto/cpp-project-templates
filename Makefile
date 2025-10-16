BUILD_DIR := build
APP_NAME := app

config: 
	@echo "Generating configuration files..."
	@cmake -S . -B ${BUILD_DIR}

build: config
	@cmake --build ${BUILD_DIR}

format:
	@echo "Running clang-format on all source files..."
	@find src include -name '*.cpp' -o -name '*.hpp' | xargs clang-format -i

check: config
	@echo "Running clang-tidy on all source files..."
	@find src include -name '*.cpp' -o -name '*.hpp' | xargs clang-tidy -p ${BUILD_DIR}/ --header-filter='.*'

fix: config
	@echo "Running clang-tidy fixes on all source files..."
	@find src include -name '*.cpp' -o -name '*.hpp' | xargs clang-tidy -p ${BUILD_DIR}/ --header-filter='.*' --fix

run: build
	@${BUILD_DIR}/src/${APP_NAME}