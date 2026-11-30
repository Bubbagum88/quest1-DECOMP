package com.oculus.android.exoplayer2;

/* loaded from: classes.dex */
public final class ExoPlaybackException extends Exception {
    public final int rendererIndex;
    public final int type;

    public static ExoPlaybackException createForRenderer(Exception exc, int i) {
        return new ExoPlaybackException(1, null, exc, i);
    }

    static ExoPlaybackException createForUnexpected(RuntimeException runtimeException) {
        return new ExoPlaybackException(2, null, runtimeException, -1);
    }

    ExoPlaybackException(int i, String str, Throwable th, int i2) {
        super(null, th);
        this.type = i;
        this.rendererIndex = i2;
    }
}
