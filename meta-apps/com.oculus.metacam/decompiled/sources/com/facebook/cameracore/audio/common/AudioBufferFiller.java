package com.facebook.cameracore.audio.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface AudioBufferFiller {
    int onInputBufferReady(InputBuffer inputBuffer);
}
