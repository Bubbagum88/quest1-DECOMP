package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import androidx.annotation.StyleRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCTheme {
    public static final int SYS_THEME_VERSION_ODS = 1;
    public static final int SYS_THEME_VERSION_QDS = 2;
    public static final int SYS_THEME_VERSION_QDS_INTERACTIONS = 3;
    public final int mThemeVersion;

    public static class Builder {
        public boolean mThemeSettingV2;
        public boolean mThemeSettingV3;

        public OCTheme build() {
            return new OCTheme(this.mThemeSettingV2, this.mThemeSettingV3);
        }

        public Builder themeSettingV2(boolean z) {
            this.mThemeSettingV2 = z;
            return this;
        }

        public Builder themeSettingV3(boolean z) {
            this.mThemeSettingV3 = z;
            return this;
        }
    }

    private int getVersion(boolean z, boolean z2) {
        if (z2) {
            return 3;
        }
        return z ? 2 : 1;
    }

    @StyleRes
    private int getDarkTheme() {
        int i = this.mThemeVersion;
        return i != 2 ? i != 3 ? R.style.PanelAppTheme : R.style.QdsInteractionsPanelAppTheme : R.style.QdsPanelAppTheme;
    }

    @StyleRes
    private int getLightTheme() {
        int i = this.mThemeVersion;
        if (i != 2) {
            return i != 3 ? 2131820673 : 2131820682;
        }
        return 2131820684;
    }

    public static int getVersion(Resources.Theme theme) {
        TypedValue A0G = C1Ge.A0G();
        if (theme.resolveAttribute(R.attr.ocQdsVersion, A0G, true)) {
            return A0G.data;
        }
        return 1;
    }

    public static boolean isQdsEnabled(Context context) {
        return C1Gd.A1S(getVersion(context.getTheme()), 2);
    }

    public static boolean isQdsInteractionsEnabled(Context context) {
        return C1Gd.A1S(getVersion(context.getTheme()), 3);
    }

    @StyleRes
    public int getThemeId(Context context) {
        return (C1Gd.A0C(context).uiMode & 48) == 16 ? getLightTheme() : getDarkTheme();
    }

    @Deprecated
    public OCTheme(boolean z) {
        this.mThemeVersion = z ? 2 : 1;
    }

    public static int getVersion(Context context) {
        return getVersion(context.getTheme());
    }

    public static boolean isQdsEnabled(Resources.Theme theme) {
        return C1Gd.A1S(getVersion(theme), 2);
    }

    public static boolean isQdsInteractionsEnabled(int i) {
        return C1Gd.A1S(i, 3);
    }

    public OCTheme(boolean z, boolean z2) {
        this.mThemeVersion = getVersion(z, z2);
    }

    public static boolean isQdsEnabled(int i) {
        return C1Gd.A1S(i, 2);
    }

    public boolean isQdsInteractionsEnabled() {
        return C1Gd.A1S(this.mThemeVersion, 3);
    }

    public boolean isQdsEnabled() {
        return C1Gd.A1S(this.mThemeVersion, 2);
    }
}
