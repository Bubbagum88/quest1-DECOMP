package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import androidx.annotation.StyleRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCTheme {
    private final int mThemeVersion;

    private static int getVersion(Resources.Theme theme) {
        TypedValue typedValue = new TypedValue();
        if (theme.resolveAttribute(R.attr.ocQdsVersion, typedValue, true)) {
            return typedValue.data;
        }
        return 1;
    }

    public static boolean isQdsEnabled(Resources.Theme theme) {
        return getVersion(theme) >= 2;
    }

    @Deprecated
    public OCTheme(boolean z) {
        this.mThemeVersion = z ? 2 : 1;
    }

    public static boolean isQdsInteractionsEnabled(Context context) {
        return getVersion(context.getTheme()) >= 3;
    }

    @StyleRes
    public final int getThemeId(Context context) {
        if ((context.getResources().getConfiguration().uiMode & 48) == 16) {
            int i = this.mThemeVersion;
            return i != 2 ? i != 3 ? R.style.PanelAppTheme_Light : R.style.QdsInteractionsPanelAppTheme_Light : R.style.QdsPanelAppTheme_Light;
        }
        int i2 = this.mThemeVersion;
        return i2 != 2 ? i2 != 3 ? R.style.PanelAppTheme : R.style.QdsInteractionsPanelAppTheme : R.style.QdsPanelAppTheme;
    }
}
