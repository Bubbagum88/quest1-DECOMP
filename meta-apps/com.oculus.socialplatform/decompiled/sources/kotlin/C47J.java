package kotlin;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.Color;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY})
/* renamed from: X.47J, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C47J {
    public static final ThreadLocal<TypedValue> A00 = new ThreadLocal<>();
    public static final int[] A02 = {-16842910};
    public static final int[] A04 = {R.attr.state_focused};
    public static final int[] A05 = {R.attr.state_pressed};
    public static final int[] A01 = {R.attr.state_checked};
    public static final int[] A03 = new int[0];
    public static final int[] A06 = new int[1];

    public static int A01(@NonNull Context context, int i) {
        int[] iArr = A06;
        iArr[0] = i;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes((AttributeSet) null, iArr);
        try {
            return obtainStyledAttributes.getColor(0, 0);
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    @Nullable
    public static ColorStateList A02(@NonNull Context context, int i) {
        int[] iArr = A06;
        iArr[0] = i;
        C47Q c47q = new C47Q(context, context.obtainStyledAttributes((AttributeSet) null, iArr));
        try {
            return c47q.A01(0);
        } finally {
            c47q.A02.recycle();
        }
    }

    public static void A03(@NonNull Context context, @NonNull View view) {
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(C49M.A09);
        try {
            if (!obtainStyledAttributes.hasValue(117)) {
                StringBuilder A0g = AnonymousClass001.A0g();
                A0g.append("View ");
                C1Gf.A0a(view, A0g);
                Log.e("ThemeUtils", AnonymousClass001.A0Z(" is an AppCompat widget that can only be used with a Theme.AppCompat theme (or descendant).", A0g));
            }
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    public static int A00(@NonNull Context context, int i) {
        ColorStateList A022 = A02(context, i);
        if (A022 != null && A022.isStateful()) {
            return A022.getColorForState(A02, A022.getDefaultColor());
        }
        ThreadLocal<TypedValue> threadLocal = A00;
        TypedValue typedValue = threadLocal.get();
        if (typedValue == null) {
            typedValue = C1Ge.A0G();
            threadLocal.set(typedValue);
        }
        context.getTheme().resolveAttribute(R.attr.disabledAlpha, typedValue, true);
        float f = typedValue.getFloat();
        int A012 = A01(context, i);
        int round = Math.round(Color.alpha(A012) * f);
        if (round < 0 || round > 255) {
            throw AnonymousClass001.A0M("alpha must be between 0 and 255.");
        }
        return (A012 & 16777215) | (round << 24);
    }
}
