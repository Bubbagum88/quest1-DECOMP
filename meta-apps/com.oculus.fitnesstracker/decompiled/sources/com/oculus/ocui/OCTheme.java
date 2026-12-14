package com.oculus.ocui;

import X.C06910gm;
import X.C06920gn;
import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public final class OCTheme {
    public static final int SYS_THEME_VERSION_ODS = 1;
    public static final int SYS_THEME_VERSION_QDS = 2;
    public static final int SYS_THEME_VERSION_QDS_INTERACTIONS = 3;
    public final int mThemeVersion;

    public class Builder {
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

    private int getDarkTheme() {
        int i = this.mThemeVersion;
        return i != 2 ? i != 3 ? R.style.PanelAppTheme : R.style.QdsInteractionsPanelAppTheme : R.style.QdsPanelAppTheme;
    }

    private int getLightTheme() {
        int i = this.mThemeVersion;
        if (i != 2) {
            return i != 3 ? 2131755152 : 2131755162;
        }
        return 2131755166;
    }

    public static int getVersion(Resources.Theme theme) {
        TypedValue A0H = C06920gn.A0H();
        if (theme.resolveAttribute(R.attr.ocQdsVersion, A0H, true)) {
            return A0H.data;
        }
        return 1;
    }

    public static boolean isQdsEnabled(Context context) {
        return C06910gm.A1V(getVersion(context.getTheme()), 2);
    }

    public static boolean isQdsInteractionsEnabled(Context context) {
        return C06910gm.A1V(getVersion(context.getTheme()), 3);
    }

    public int getThemeId(Context context) {
        return (C06910gm.A0K(context).uiMode & 48) == 16 ? getLightTheme() : getDarkTheme();
    }

    public OCTheme(boolean z, boolean z2) {
        this.mThemeVersion = getVersion(z, z2);
    }

    public static int getVersion(Context context) {
        return getVersion(context.getTheme());
    }

    public static boolean isQdsEnabled(Resources.Theme theme) {
        return C06910gm.A1V(getVersion(theme), 2);
    }

    public static boolean isQdsInteractionsEnabled(int i) {
        return C06910gm.A1V(i, 3);
    }

    @Deprecated
    public OCTheme(boolean z) {
        this.mThemeVersion = z ? 2 : 1;
    }

    public static boolean isQdsEnabled(int i) {
        return C06910gm.A1V(i, 2);
    }

    public boolean isQdsInteractionsEnabled() {
        return C06910gm.A1V(this.mThemeVersion, 3);
    }

    public boolean isQdsEnabled() {
        return C06910gm.A1V(this.mThemeVersion, 2);
    }
}
