project('nvidia_nemo_guardrails_2026', 'c', version : '0.25.0', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('dl')]

executable('nvidia_nemo_guardrails_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)
