package com.oculus.ocui.appcompat;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCConstants {
    public static int getPanelBorderRadiusPx(Resources.Theme theme) {
        TypedValue A0H = C06920gn.A0H();
        theme.resolveAttribute(R.attr.ocPanelBorderRadius, A0H, true);
        if (A0H.type == 5) {
            return C06910gm.A04(theme, A0H);
        }
        throw AnonymousClass000.A0G("Invalid value for R.attr.ocPanelBorderRadius");
    }

    public static int getPanelBorderRadiusPx(Context context) {
        return getPanelBorderRadiusPx(context.getTheme());
    }
}
