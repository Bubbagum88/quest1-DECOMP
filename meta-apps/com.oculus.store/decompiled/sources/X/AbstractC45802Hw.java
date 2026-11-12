package X;

import android.content.Context;
import android.content.res.Resources;
import android.util.DisplayMetrics;
import android.util.TypedValue;

/* renamed from: X.2Hw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45802Hw {
    public static final int A00(Context context, int i, int i2) {
        C12060fs.A0P(context, 0);
        Resources.Theme theme = context.getTheme();
        C12060fs.A0L(theme);
        return A02(theme, i, i2);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;ILX/2O2<-Ljava/lang/Integer;-Landroid/util/DisplayMetrics;Ljava/lang/Integer;>;I)I */
    public static final int A01(Context context, C2O2 c2o2, int i, int i2) {
        TypedValue typedValue = new TypedValue();
        context.getTheme().resolveAttribute(i, typedValue, true);
        if (typedValue.type != 5) {
            return i2;
        }
        Integer numValueOf = Integer.valueOf(typedValue.data);
        DisplayMetrics displayMetrics = context.getResources().getDisplayMetrics();
        C12060fs.A0L(displayMetrics);
        return ((Number) c2o2.ABF(numValueOf, displayMetrics)).intValue();
    }

    public static final int A02(Resources.Theme theme, int i, int i2) {
        C12060fs.A0P(theme, 0);
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(i, typedValue, true);
        int i3 = typedValue.type;
        return (i3 < 16 || i3 > 31) ? i2 : typedValue.data;
    }
}
