package com.facebook.video.heroplayer.exowrapper;

import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.google.android.exoplayer2.ExoPlaybackException;

/* loaded from: classes.dex */
public interface ExoPlayerListener {
    void onPlayerError(VideoErrorDomain videoErrorDomain, ExoPlaybackException exoPlaybackException);

    void onPlayerStateChanged(boolean z, int i, boolean z2);

    void onPositionDiscontinuity(int i);

    void onTracksChanged$43a59754();

    void onWarning(VideoErrorDomain videoErrorDomain, String str);
}
