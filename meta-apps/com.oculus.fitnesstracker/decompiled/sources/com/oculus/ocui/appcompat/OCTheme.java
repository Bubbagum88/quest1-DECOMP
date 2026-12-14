package com.oculus.ocui.appcompat;

import X.AnonymousClass000;
import X.C06910gm;
import android.content.Context;

/* loaded from: classes2.dex */
public final class OCTheme {
    public final boolean mIsOds2Enabled;

    private int getDarkTheme() {
        return this.mIsOds2Enabled ? 2131755164 : 2131755150;
    }

    private int getLightTheme() {
        return this.mIsOds2Enabled ? 2131755165 : 2131755151;
    }

    public OCTheme(boolean z) {
        this.mIsOds2Enabled = z;
    }

    public int getThemeId(Context context) {
        return isLightMode(context) ? getLightTheme() : getDarkTheme();
    }

    public boolean isLightMode(Context context) {
        return AnonymousClass000.A1S(C06910gm.A0K(context).uiMode & 48, 16);
    }
}
