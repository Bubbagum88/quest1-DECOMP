package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import androidx.annotation.StyleRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCTheme {
    public static final int SYS_THEME_VERSION_ODS = 1;
    public static final int SYS_THEME_VERSION_QDS = 2;
    public static final int SYS_THEME_VERSION_QDS_INTERACTIONS = 3;
    private final int mThemeVersion;

    private int getVersion(boolean z, boolean z2) {
        if (z2) {
            return 3;
        }
        return z ? 2 : 1;
    }

    public static boolean isQdsEnabled(int i) {
        return i >= 2;
    }

    public static boolean isQdsInteractionsEnabled(int i) {
        return i >= 3;
    }

    private static int getVersion(Context context) {
        return getVersion(context.getTheme());
    }

    private static int getVersion(Resources.Theme theme) {
        TypedValue typedValue = new TypedValue();
        if (theme.resolveAttribute(R.attr.ocQdsVersion, typedValue, true)) {
            return typedValue.data;
        }
        return 1;
    }

    public static boolean isQdsInteractionsEnabled(Context context) {
        return isQdsInteractionsEnabled(getVersion(context));
    }

    public static boolean isQdsEnabled(Context context) {
        return isQdsEnabled(getVersion(context));
    }

    public static boolean isQdsEnabled(Resources.Theme theme) {
        return isQdsEnabled(getVersion(theme));
    }

    @Deprecated
    public OCTheme(boolean z) {
        this.mThemeVersion = getVersion(z, false);
    }

    private OCTheme(boolean z, boolean z2) {
        this.mThemeVersion = getVersion(z, z2);
    }

    public boolean isQdsEnabled() {
        return isQdsEnabled(this.mThemeVersion);
    }

    public boolean isQdsInteractionsEnabled() {
        return isQdsInteractionsEnabled(this.mThemeVersion);
    }

    public boolean isLightMode(Context context) {
        return (context.getResources().getConfiguration().uiMode & 48) == 16;
    }

    @StyleRes
    public int getThemeId(Context context) {
        if (isLightMode(context)) {
            return getLightTheme();
        }
        return getDarkTheme();
    }

    @StyleRes
    private int getDarkTheme() {
        int i = this.mThemeVersion;
        if (i == 2) {
            return R.style.QdsPanelAppTheme;
        }
        if (i == 3) {
            return R.style.QdsInteractionsPanelAppTheme;
        }
        return R.style.PanelAppTheme;
    }

    @StyleRes
    private int getLightTheme() {
        int i = this.mThemeVersion;
        if (i == 2) {
            return R.style.QdsPanelAppTheme_Light;
        }
        if (i == 3) {
            return R.style.QdsInteractionsPanelAppTheme_Light;
        }
        return R.style.PanelAppTheme_Light;
    }

    public static class Builder {
        private boolean mThemeSettingV2;
        private boolean mThemeSettingV3;

        public Builder themeSettingV2(boolean z) {
            this.mThemeSettingV2 = z;
            return this;
        }

        public Builder themeSettingV3(boolean z) {
            this.mThemeSettingV3 = z;
            return this;
        }

        public OCTheme build() {
            return new OCTheme(this.mThemeSettingV2, this.mThemeSettingV3);
        }
    }
}
