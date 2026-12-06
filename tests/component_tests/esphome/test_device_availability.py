"""Tests for sub-device availability code generation."""

from collections.abc import Callable


def test_device_set_available_action(generate_main: Callable[[str], str]) -> None:
    main_cpp = generate_main(
        "tests/component_tests/esphome/test_device_availability.yaml"
    )

    # Both actions apply to the device directly, with no action object of their own
    assert "::child_device->set_available(false);" in main_cpp
    assert main_cpp.count("::child_device->set_available(") == 2
