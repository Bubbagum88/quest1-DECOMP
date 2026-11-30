package com.oculus.android.exoplayer2;

import com.oculus.android.exoplayer2.source.TrackGroupArray;
import com.oculus.android.exoplayer2.trackselection.TrackSelectionArray;

/* loaded from: classes.dex */
public interface Player {

    public static abstract class DefaultEventListener implements EventListener {
        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public void onPlaybackParametersChanged$11067d23() {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public void onPlayerError(ExoPlaybackException exoPlaybackException) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public void onPlayerStateChanged$25dace4(int i) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public void onPositionDiscontinuity$13462e() {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public void onRepeatModeChanged(int i) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onSeekProcessed() {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public void onShuffleModeEnabledChanged(boolean z) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public void onTimelineChanged$7701dd06(Timeline timeline, Object obj) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onTracksChanged(TrackGroupArray trackGroupArray, TrackSelectionArray trackSelectionArray) {
        }
    }

    public interface EventListener {
        void onPlaybackParametersChanged$11067d23();

        void onPlayerError(ExoPlaybackException exoPlaybackException);

        void onPlayerStateChanged$25dace4(int i);

        void onPositionDiscontinuity$13462e();

        void onRepeatModeChanged(int i);

        void onSeekProcessed();

        void onShuffleModeEnabledChanged(boolean z);

        void onTimelineChanged$7701dd06(Timeline timeline, Object obj);

        void onTracksChanged(TrackGroupArray trackGroupArray, TrackSelectionArray trackSelectionArray);
    }

    void addListener(EventListener eventListener);

    long getBufferedPosition();

    Object getCurrentManifest();

    int getCurrentPeriodIndex();

    long getCurrentPosition();

    Timeline getCurrentTimeline();

    int getCurrentWindowIndex();

    long getDuration();

    boolean getPlayWhenReady();

    PlaybackParameters getPlaybackParameters();

    int getPlaybackState();

    int getRepeatMode();

    boolean isCurrentWindowDynamic();

    boolean isCurrentWindowSeekable();

    boolean isPlayingAd();

    void release();

    void removeListener(EventListener eventListener);

    void seekTo(long j);

    void setPlayWhenReady(boolean z);

    void setPlaybackParameters(PlaybackParameters playbackParameters);

    void setRepeatMode(int i);

    void setShuffleModeEnabled(boolean z);

    void stop();
}
