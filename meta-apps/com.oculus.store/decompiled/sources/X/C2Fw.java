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

/* renamed from: X.2Fw, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Fw {
    public static final ThreadLocal<TypedValue> A00 = new ThreadLocal<>();
    public static final int[] A02 = {-16842910};
    public static final int[] A04 = {R.attr.state_focused};
    public static final int[] A05 = {R.attr.state_pressed};
    public static final int[] A01 = {R.attr.state_checked};
    public static final int[] A03 = new int[0];
    public static final int[] A06 = new int[1];

    public static int A00(Context context, int i) {
        ColorStateList colorStateListA02 = A02(context, i);
        if (colorStateListA02 != null && colorStateListA02.isStateful()) {
            return colorStateListA02.getColorForState(A02, colorStateListA02.getDefaultColor());
        }
        ThreadLocal<TypedValue> threadLocal = A00;
        TypedValue typedValue = threadLocal.get();
        if (typedValue == null) {
            typedValue = new TypedValue();
            threadLocal.set(typedValue);
        }
        context.getTheme().resolveAttribute(R.attr.disabledAlpha, typedValue, true);
        float f = typedValue.getFloat();
        int iA01 = A01(context, i);
        int iRound = Math.round(Color.alpha(iA01) * f);
        if (iRound < 0 || iRound > 255) {
            throw AnonymousClass000.A0V("alpha must be between 0 and 255.");
        }
        return (iA01 & 16777215) | (iRound << 24);
    }

    public static int A01(Context context, int i) {
        int[] iArr = A06;
        iArr[0] = i;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes((AttributeSet) null, iArr);
        try {
            return typedArrayObtainStyledAttributes.getColor(0, 0);
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    public static ColorStateList A02(Context context, int i) {
        int[] iArr = A06;
        iArr[0] = i;
        C2HL c2hl = new C2HL(context, context.obtainStyledAttributes((AttributeSet) null, iArr));
        try {
            return c2hl.A01(0);
        } finally {
            c2hl.A02.recycle();
        }
    }

    public static void A03(Context context, View view) {
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(C2IT.A09);
        try {
            if (!typedArrayObtainStyledAttributes.hasValue(117)) {
                StringBuilder sb = new StringBuilder("View ");
                sb.append(view.getClass());
                sb.append(" is an AppCompat widget that can only be used with a Theme.AppCompat theme (or descendant).");
                Log.e("ThemeUtils", sb.toString());
            }
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }
}
