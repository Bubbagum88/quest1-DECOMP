package com.oculus.ocui;

import X.AnonymousClass001;
import X.C06920gn;
import android.content.Context;
import android.util.TypedValue;

/* loaded from: classes2.dex */
public class OCThemeUtil {
    public static int getColorInt(Context context, int i, int i2) {
        TypedValue A0H = C06920gn.A0H();
        context.getTheme().resolveAttribute(i, A0H, true);
        int i3 = A0H.type;
        return (i3 < 16 || i3 > 31) ? i2 : A0H.data;
    }

    public static int getDimensionPixelSize(Context context, int i, int i2) {
        TypedValue A0H = C06920gn.A0H();
        context.getTheme().resolveAttribute(i, A0H, true);
        return A0H.type == 5 ? TypedValue.complexToDimensionPixelSize(A0H.data, AnonymousClass001.A06(context)) : i2;
    }
}
