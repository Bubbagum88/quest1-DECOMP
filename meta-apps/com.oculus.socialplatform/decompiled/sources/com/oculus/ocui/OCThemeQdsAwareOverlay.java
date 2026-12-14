package com.oculus.ocui;

import android.content.Context;
import androidx.annotation.StyleRes;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCThemeQdsAwareOverlay extends OCThemeOverlay {

    @StyleRes
    public final int mNonQdsOverlayResId;

    @StyleRes
    public final int mQdsOverlayResId;

    public OCThemeQdsAwareOverlay(@StyleRes int i, @StyleRes int i2) {
        this.mNonQdsOverlayResId = i;
        this.mQdsOverlayResId = i2;
    }

    @Override // com.oculus.ocui.OCThemeOverlay
    @StyleRes
    public int getOverlayResId(Context context) {
        return OCTheme.isQdsEnabled(context) ? this.mQdsOverlayResId : this.mNonQdsOverlayResId;
    }
}
