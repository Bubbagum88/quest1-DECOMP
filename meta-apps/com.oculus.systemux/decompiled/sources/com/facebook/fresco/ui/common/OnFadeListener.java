package com.facebook.fresco.ui.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface OnFadeListener {
    void onFadeFinished();

    void onFadeStarted();

    void onShownImmediately();
}
