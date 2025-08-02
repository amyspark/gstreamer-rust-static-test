project('dragonmux', 'c')


gst = [
    dependency('gstreamer-1.0'),
    dependency('gstreamer-audio-1.0'),
    dependency('gstreamer-video-1.0'),
    dependency('glib-2.0'),
    dependency('gio-2.0'),
    dependency('gstaws', version: '>= 0.13'),
    dependency('gstrswebrtc', version: '>= 0.13'),
]

exe = executable('dragon', 'main.c', dependencies: gst)
