package com.oculus.ocui;

import android.content.Context;
import androidx.annotation.StyleRes;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCThemeQdsAwareOverlay extends OCThemeOverlay {

    @StyleRes
    private final int mNonQdsOverlayResId;

    @StyleRes
    private final int mQdsOverlayResId;

    public OCThemeQdsAwareOverlay(@StyleRes int i, @StyleRes int i2) {
        this.mNonQdsOverlayResId = i;
        this.mQdsOverlayResId = i2;
    }

    @Override // com.oculus.ocui.OCThemeOverlay
    @StyleRes
    protected int getOverlayResId(Context context) {
        return OCTheme.isQdsEnabled(context) ? this.mQdsOverlayResId : this.mNonQdsOverlayResId;
    }
}
