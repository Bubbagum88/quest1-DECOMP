package com.google.android.exoplayer2.ext.mediasession;

import com.google.android.exoplayer2.Player;
import com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector;

/* loaded from: classes.dex */
public final class DefaultPlaybackController implements MediaSessionConnector.PlaybackController {
    protected final long fastForwardIncrementMs;
    protected final int repeatToggleModes;
    protected final long rewindIncrementMs;

    public DefaultPlaybackController() {
        this(5000L, 15000L, 3);
    }

    private DefaultPlaybackController(long j, long j2, int i) {
        this.rewindIncrementMs = 5000L;
        this.fastForwardIncrementMs = 15000L;
        this.repeatToggleModes = 3;
    }

    @Override // com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackController
    public final long getSupportedPlaybackActions(Player player) {
        if (player == null || player.getCurrentTimeline().isEmpty()) {
            return 0L;
        }
        if (!player.isCurrentWindowSeekable()) {
            return 2359815L;
        }
        long j = this.fastForwardIncrementMs > 0 ? 2360135L : 2360071L;
        return this.rewindIncrementMs > 0 ? j | 8 : j;
    }

    @Override // com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackController
    public final void onPlay(Player player) {
        player.setPlayWhenReady(true);
    }

    @Override // com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackController
    public final void onPause(Player player) {
        player.setPlayWhenReady(false);
    }

    @Override // com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackController
    public final void onSeekTo(Player player, long j) {
        long duration = player.getDuration();
        if (duration != -9223372036854775807L) {
            j = Math.min(j, duration);
        }
        player.seekTo(Math.max(j, 0L));
    }

    @Override // com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackController
    public final void onFastForward(Player player) {
        if (this.fastForwardIncrementMs <= 0) {
            return;
        }
        onSeekTo(player, player.getCurrentPosition() + this.fastForwardIncrementMs);
    }

    @Override // com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackController
    public final void onRewind(Player player) {
        if (this.rewindIncrementMs <= 0) {
            return;
        }
        onSeekTo(player, player.getCurrentPosition() - this.rewindIncrementMs);
    }

    @Override // com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackController
    public final void onStop(Player player) {
        player.stop();
    }

    @Override // com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackController
    public final void onSetShuffleMode(Player player, int i) {
        boolean z = true;
        if (i != 1 && i != 2) {
            z = false;
        }
        player.setShuffleModeEnabled(z);
    }

    @Override // com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackController
    public final void onSetRepeatMode(Player player, int i) {
        int repeatMode = player.getRepeatMode();
        if (i != 1) {
            if (i != 2 && i != 3) {
                repeatMode = 0;
            } else if ((this.repeatToggleModes & 2) != 0) {
                repeatMode = 2;
            }
        } else if ((this.repeatToggleModes & 1) != 0) {
            repeatMode = 1;
        }
        player.setRepeatMode(repeatMode);
    }
}
