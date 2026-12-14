package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCConstants {
    public static int getAppTileBorderRadiusInPixels(Resources.Theme theme) {
        TypedValue A0G = C1Ge.A0G();
        theme.resolveAttribute(R.attr.ocAppTileBorderRadius, A0G, true);
        if (A0G.type == 5) {
            return TypedValue.complexToDimensionPixelSize(A0G.data, theme.getResources().getDisplayMetrics());
        }
        throw AnonymousClass001.A0N("Invalid value for R.attr.ocAppTileBorderRadius");
    }

    public static int getCardBorderRadiusInPixels(Resources.Theme theme) {
        TypedValue A0G = C1Ge.A0G();
        theme.resolveAttribute(R.attr.ocCardBorderRadius, A0G, true);
        if (A0G.type == 5) {
            return TypedValue.complexToDimensionPixelSize(A0G.data, theme.getResources().getDisplayMetrics());
        }
        throw AnonymousClass001.A0N("Invalid value for R.attr.ocCardBorderRadius");
    }

    public static int getDialogBorderRadiusPx(Resources.Theme theme) {
        TypedValue A0G = C1Ge.A0G();
        theme.resolveAttribute(R.attr.ocDialogBorderRadius, A0G, true);
        if (A0G.type == 5) {
            return TypedValue.complexToDimensionPixelSize(A0G.data, theme.getResources().getDisplayMetrics());
        }
        throw AnonymousClass001.A0N("Invalid value for R.attr.ocDialogBorderRadius");
    }

    public static float getOpacity(Resources resources, boolean z) {
        TypedValue A0G = C1Ge.A0G();
        int i = R.dimen.ocopacity_disabled_opacity;
        if (z) {
            i = R.dimen.ocopacity_enabled_opacity;
        }
        resources.getValue(i, A0G, true);
        return A0G.getFloat();
    }

    public static int getPanelBorderRadiusPx(Resources.Theme theme) {
        TypedValue A0G = C1Ge.A0G();
        theme.resolveAttribute(R.attr.ocPanelBorderRadius, A0G, true);
        if (A0G.type == 5) {
            return TypedValue.complexToDimensionPixelSize(A0G.data, theme.getResources().getDisplayMetrics());
        }
        throw AnonymousClass001.A0N("Invalid value for R.attr.ocPanelBorderRadius");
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
