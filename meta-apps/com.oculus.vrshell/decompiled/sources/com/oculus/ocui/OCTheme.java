package com.oculus.ocui;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCTheme {
    public final int mThemeVersion;

    @Deprecated
    public OCTheme(boolean z) {
        this.mThemeVersion = z ? 2 : 1;
    }
}
