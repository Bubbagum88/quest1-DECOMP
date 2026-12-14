package com.oculus.ocui;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCConstants {
    public static int getAppTileBorderRadiusInPixels(Resources.Theme theme) {
        TypedValue A0H = C06920gn.A0H();
        theme.resolveAttribute(R.attr.ocAppTileBorderRadius, A0H, true);
        if (A0H.type == 5) {
            return C06910gm.A04(theme, A0H);
        }
        throw AnonymousClass000.A0G("Invalid value for R.attr.ocAppTileBorderRadius");
    }

    public static int getCardBorderRadiusInPixels(Resources.Theme theme) {
        TypedValue A0H = C06920gn.A0H();
        theme.resolveAttribute(R.attr.ocCardBorderRadius, A0H, true);
        if (A0H.type == 5) {
            return C06910gm.A04(theme, A0H);
        }
        throw AnonymousClass000.A0G("Invalid value for R.attr.ocCardBorderRadius");
    }

    public static int getDialogBorderRadiusPx(Resources.Theme theme) {
        TypedValue A0H = C06920gn.A0H();
        theme.resolveAttribute(R.attr.ocDialogBorderRadius, A0H, true);
        if (A0H.type == 5) {
            return C06910gm.A04(theme, A0H);
        }
        throw AnonymousClass000.A0G("Invalid value for R.attr.ocDialogBorderRadius");
    }

    public static float getOpacity(Resources resources, boolean z) {
        TypedValue A0H = C06920gn.A0H();
        int i = R.dimen.ocopacity_disabled_opacity;
        if (z) {
            i = R.dimen.ocopacity_enabled_opacity;
        }
        resources.getValue(i, A0H, true);
        return A0H.getFloat();
    }

    public static int getPanelBorderRadiusPx(Resources.Theme theme) {
        TypedValue A0H = C06920gn.A0H();
        theme.resolveAttribute(R.attr.ocPanelBorderRadius, A0H, true);
        if (A0H.type == 5) {
            return C06910gm.A04(theme, A0H);
        }
        throw AnonymousClass000.A0G("Invalid value for R.attr.ocPanelBorderRadius");
    }

    public static int getAppTileBorderRadiusInPixels(Context context) {
        return getAppTileBorderRadiusInPixels(context.getTheme());
    }

    public static int getCardBorderRadiusInPixels(Context context) {
        return getAppTileBorderRadiusInPixels(context.getTheme());
    }

    public static int getDialogBorderRadiusPx(Context context) {
        return getDialogBorderRadiusPx(context.getTheme());
    }

    public static int getPanelBorderRadiusPx(Context context) {
        return getPanelBorderRadiusPx(context.getTheme());
    }
}
