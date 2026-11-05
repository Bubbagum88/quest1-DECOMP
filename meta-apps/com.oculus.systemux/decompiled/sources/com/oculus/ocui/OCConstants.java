package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCConstants {
    public static float getOpacity(Resources resources, boolean z) throws Resources.NotFoundException {
        TypedValue typedValue = new TypedValue();
        resources.getValue(z ? R.dimen.ocopacity_enabled_opacity : R.dimen.ocopacity_disabled_opacity, typedValue, true);
        return typedValue.getFloat();
    }

    public static int getPanelBorderRadiusPx(Context context) {
        return getPanelBorderRadiusPx(context.getTheme());
    }

    public static int getPanelBorderRadiusPx(Resources.Theme theme) {
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(R.attr.ocPanelBorderRadius, typedValue, true);
        if (typedValue.type != 5) {
            throw new IllegalStateException("Invalid value for R.attr.ocPanelBorderRadius");
        }
        return TypedValue.complexToDimensionPixelSize(typedValue.data, theme.getResources().getDisplayMetrics());
    }

    public static int getDialogBorderRadiusPx(Context context) {
        return getDialogBorderRadiusPx(context.getTheme());
    }

    private static int getDialogBorderRadiusPx(Resources.Theme theme) {
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(R.attr.ocDialogBorderRadius, typedValue, true);
        if (typedValue.type != 5) {
            throw new IllegalStateException("Invalid value for R.attr.ocDialogBorderRadius");
        }
        return TypedValue.complexToDimensionPixelSize(typedValue.data, theme.getResources().getDisplayMetrics());
    }

    public static int getAppTileBorderRadiusInPixels(Context context) {
        return getAppTileBorderRadiusInPixels(context.getTheme());
    }

    public static int getAppTileBorderRadiusInPixels(Resources.Theme theme) {
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(R.attr.ocAppTileBorderRadius, typedValue, true);
        if (typedValue.type != 5) {
            throw new IllegalStateException("Invalid value for R.attr.ocAppTileBorderRadius");
        }
        return TypedValue.complexToDimensionPixelSize(typedValue.data, theme.getResources().getDisplayMetrics());
    }

    public static int getCardBorderRadiusInPixels(Context context) {
        return getAppTileBorderRadiusInPixels(context.getTheme());
    }

    public static int getCardBorderRadiusInPixels(Resources.Theme theme) {
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(R.attr.ocCardBorderRadius, typedValue, true);
        if (typedValue.type != 5) {
            throw new IllegalStateException("Invalid value for R.attr.ocCardBorderRadius");
        }
        return TypedValue.complexToDimensionPixelSize(typedValue.data, theme.getResources().getDisplayMetrics());
    }
}
