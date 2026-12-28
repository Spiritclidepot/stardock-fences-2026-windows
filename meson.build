project('stardock_fences_2026', 'c', version : '7.0', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('threads')]

executable('stardock_fences_2026', 'bin/main.c', 'src/playlist.c', 'src/input.c', 'src/options.c', dependencies : deps, install : true)
