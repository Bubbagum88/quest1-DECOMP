package com.google.android.exoplayer2;

import java.io.IOException;

/* loaded from: classes.dex */
public final class ExoPlaybackException extends Exception {
    public final Format rendererFormat;
    public final int rendererFormatSupport;
    public final int rendererIndex;
    public final int type;

    public static ExoPlaybackException createForSource(IOException iOException) {
        return new ExoPlaybackException(0, null, iOException);
    }

    public static ExoPlaybackException createForRenderer(Exception exc, int i, Format format, int i2) {
        return new ExoPlaybackException(1, null, exc, i, format, format == null ? 4 : i2);
    }

    public static ExoPlaybackException createForUnexpected(RuntimeException runtimeException) {
        return new ExoPlaybackException(2, null, runtimeException);
    }

    private ExoPlaybackException(int i, String str, Throwable th) {
        this(i, null, th, -1, null, 4);
    }

    private ExoPlaybackException(int i, String str, Throwable th, int i2, Format format, int i3) {
        super(str == null ? th == null ? null : th.getMessage() : str, th);
        this.type = i;
        this.rendererIndex = i2;
        this.rendererFormat = format;
        this.rendererFormatSupport = i3;
    }
}
