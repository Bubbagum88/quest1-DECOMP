package com.oculus.panelapp.anytimeui.bar.models;

import androidx.annotation.DrawableRes;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.tablet.logging.ClickEventButtonId;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BarFakeAppData {
    private final ClickEventButtonId mClickEventButtonId;

    @StringRes
    private final int mDisplayNameResourceId;

    @DrawableRes
    private final int mIconDrawableResourceId;
    private final String mPackageName;

    public BarFakeAppData(String str, @StringRes int i, ClickEventButtonId clickEventButtonId, @DrawableRes int i2) {
        this.mPackageName = str;
        this.mDisplayNameResourceId = i;
        this.mClickEventButtonId = clickEventButtonId;
        this.mIconDrawableResourceId = i2;
    }

    public String getPackageName() {
        return this.mPackageName;
    }

    public int getDisplayNameResource() {
        return this.mDisplayNameResourceId;
    }

    public ClickEventButtonId getClickEventButtonId() {
        return this.mClickEventButtonId;
    }

    public int getIconDrawableResourceId() {
        return this.mIconDrawableResourceId;
    }
}
