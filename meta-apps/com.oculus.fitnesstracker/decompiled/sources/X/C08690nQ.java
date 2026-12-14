package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.TypedValue;

/* renamed from: X.0nQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08690nQ {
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
        return (!typedArray.hasValue(i) || (resourceId = typedArray.getResourceId(i, 0)) == 0) ? typedArray.getDrawable(i) : C08710nS.A00(this.A01, resourceId);
    }

    public final Drawable A03(int i) {
        int resourceId;
        Drawable A04;
        TypedArray typedArray = this.A02;
        if (!typedArray.hasValue(i) || (resourceId = typedArray.getResourceId(i, 0)) == 0) {
            return null;
        }
        C08700nR A00 = C08700nR.A00();
        Context context = this.A01;
        synchronized (A00) {
            A04 = A00.A00.A04(context, resourceId, true);
        }
        return A04;
    }

    public C08690nQ(Context context, TypedArray typedArray) {
        this.A01 = context;
        this.A02 = typedArray;
    }

    public static C08690nQ A00(Context context, AttributeSet attributeSet, int[] iArr, int i, int i2) {
        return new C08690nQ(context, context.obtainStyledAttributes(attributeSet, iArr, i, i2));
    }
}
