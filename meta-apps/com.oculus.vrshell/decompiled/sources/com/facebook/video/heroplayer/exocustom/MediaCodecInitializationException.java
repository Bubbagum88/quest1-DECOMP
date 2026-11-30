package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaCodecInitializationException extends Exception {
    public final String codecName;

    public MediaCodecInitializationException(String str, Throwable th) {
        super(th);
        this.codecName = str;
    }
}
