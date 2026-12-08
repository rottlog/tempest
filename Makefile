# tempest: Linux port of an open-source remake of the popular Atari vector graphics-based shooter.
.POSIX:

BMK = bmk
STATIC_BUILD ?= 1
ifeq ($(STATIC_BUILD), 1)
BMKFLAGS = -r -t gui -static
else
BMKFLAGS = -r -t gui
endif

SRC = tempest.bmx sfx.bmx transformfunctions.bmx vectorfont.bmx
SFX = sfx/bonus.wav sfx/bullet.wav sfx/flippershot.wav \
      sfx/killedbybullet.wav sfx/killedbyflipper.wav sfx/pulse.wav \
      sfx/shot.wav sfx/spikeshot.wav sfx/tick.wav sfx/zap.wav \
      sfx/zoomin.wav sfx/zoomout.wav

all: tempest

tempest: $(SRC) $(SFX)
	$(BMK) makeapp $(BMKFLAGS) -o tempest tempest.bmx

run: tempest
	./tempest

clean:
	rm -rf .bmx tempest tempest.debug

.PHONY: all run clean
