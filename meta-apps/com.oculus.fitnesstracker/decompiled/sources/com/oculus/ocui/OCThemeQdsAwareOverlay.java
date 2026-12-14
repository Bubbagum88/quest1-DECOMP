package com.oculus.ocui;

import android.content.Context;

/* loaded from: classes2.dex */
public final class OCThemeQdsAwareOverlay extends OCThemeOverlay {
    public final int mNonQdsOverlayResId;
    public final int mQdsOverlayResId;

    public OCThemeQdsAwareOverlay(int i, int i2) {
        this.mNonQdsOverlayResId = i;
        this.mQdsOverlayResId = i2;
    }

    @Override // com.oculus.ocui.OCThemeOverlay
    public int getOverlayResId(Context context) {
        return OCTheme.isQdsEnabled(context) ? this.mQdsOverlayResId : this.mNonQdsOverlayResId;
    }
}
