package kotlin;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.TypedValue;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.47Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C47Q {
    public TypedValue A00;
    public final Context A01;
    public final TypedArray A02;

    public final ColorStateList A01(int i) {
        int resourceId;
        ColorStateList colorStateList;
        TypedArray typedArray = this.A02;
        return (!typedArray.hasValue(i) || (resourceId = typedArray.getResourceId(i, 0)) == 0 || (colorStateList = this.A01.getColorStateList(resourceId)) == null) ? typedArray.getColorStateList(i) : colorStateList;
    }

    public final Drawable A02(int i) {
        int resourceId;
        TypedArray typedArray = this.A02;
        return (!typedArray.hasValue(i) || (resourceId = typedArray.getResourceId(i, 0)) == 0) ? typedArray.getDrawable(i) : C165447g.A00(this.A01, resourceId);
    }

    public final Drawable A03(int i) {
        int resourceId;
        Drawable A04;
        TypedArray typedArray = this.A02;
        if (!typedArray.hasValue(i) || (resourceId = typedArray.getResourceId(i, 0)) == 0) {
            return null;
        }
        C47R A00 = C47R.A00();
        Context context = this.A01;
        synchronized (A00) {
            A04 = A00.A00.A04(context, resourceId, true);
        }
        return A04;
    }

    public C47Q(Context context, TypedArray typedArray) {
        this.A01 = context;
        this.A02 = typedArray;
    }

    public static C47Q A00(Context context, AttributeSet attributeSet, int[] iArr, int i, int i2) {
        return new C47Q(context, context.obtainStyledAttributes(attributeSet, iArr, i, i2));
    }
}
