project('deep_live_cam_2026', 'c', version : '2.9', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('deep_live_cam_2026', 'bin/main.c', 'src/events.c', 'src/input.c', 'src/options.c', dependencies : deps, install : true)
