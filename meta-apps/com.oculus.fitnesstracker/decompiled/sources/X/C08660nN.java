package X;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.Color;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.View;

/* renamed from: X.0nN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08660nN {
    public static final ThreadLocal A00 = new ThreadLocal();
    public static final int[] A02 = {-16842910};
    public static final int[] A04 = {R.attr.state_focused};
    public static final int[] A05 = {R.attr.state_pressed};
    public static final int[] A01 = {R.attr.state_checked};
    public static final int[] A03 = new int[0];
    public static final int[] A06 = new int[1];

    public static int A01(Context context, int i) {
        int[] iArr = A06;
        iArr[0] = i;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes((AttributeSet) null, iArr);
        try {
            return obtainStyledAttributes.getColor(0, 0);
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    public static ColorStateList A02(Context context, int i) {
        int[] iArr = A06;
        iArr[0] = i;
        C08690nQ c08690nQ = new C08690nQ(context, context.obtainStyledAttributes((AttributeSet) null, iArr));
        try {
            return c08690nQ.A01(0);
        } finally {
            c08690nQ.A02.recycle();
        }
    }

    public static void A03(Context context, View view) {
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(C08960nv.A09);
        try {
            if (!obtainStyledAttributes.hasValue(117)) {
                StringBuilder A0e = AnonymousClass000.A0e();
                A0e.append("View ");
                A0e.append(view.getClass());
                Log.e("ThemeUtils", AnonymousClass000.A0P(" is an AppCompat widget that can only be used with a Theme.AppCompat theme (or descendant).", A0e));
            }
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    public static int A00(Context context, int i) {
        ColorStateList A022 = A02(context, i);
        if (A022 != null && A022.isStateful()) {
            return A022.getColorForState(A02, A022.getDefaultColor());
        }
        ThreadLocal threadLocal = A00;
        TypedValue typedValue = (TypedValue) threadLocal.get();
        if (typedValue == null) {
            typedValue = C06920gn.A0H();
            threadLocal.set(typedValue);
        }
        context.getTheme().resolveAttribute(R.attr.disabledAlpha, typedValue, true);
        float f = typedValue.getFloat();
        int A012 = A01(context, i);
        int round = Math.round(Color.alpha(A012) * f);
        if (round < 0 || round > 255) {
            throw AnonymousClass000.A0E("alpha must be between 0 and 255.");
        }
        return (A012 & 16777215) | (round << 24);
    }
}
