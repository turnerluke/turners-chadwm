#!/bin/sh

xrdb merge ~/.Xresources 2>/dev/null
xbacklight -set 10 2>/dev/null &
feh --bg-fill ~/Pictures/wall/gruv.png 2>/dev/null &
xset r rate 200 50 &
picom 2>/dev/null &

~/.config/chadwm/dwmblocks/dwmblocks &
exec chadwm
