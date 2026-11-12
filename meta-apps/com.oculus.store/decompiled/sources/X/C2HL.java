package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.TypedValue;

/* renamed from: X.2HL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HL {
    public TypedValue A00;
    public final Context A01;
    public final TypedArray A02;

    public C2HL(Context context, TypedArray typedArray) {
        this.A01 = context;
        this.A02 = typedArray;
    }

    public static C2HL A00(Context context, AttributeSet attributeSet, int[] iArr, int i) {
        return new C2HL(context, context.obtainStyledAttributes(attributeSet, iArr, i, 0));
    }

    public final ColorStateList A01(int i) throws Resources.NotFoundException {
        int resourceId;
        TypedArray typedArray = this.A02;
        if (typedArray.hasValue(i) && (resourceId = typedArray.getResourceId(i, 0)) != 0) {
            Context context = this.A01;
            ColorStateList colorStateListA00 = C1a5.A00(context.getTheme(), context.getResources(), resourceId);
            if (colorStateListA00 != null) {
                return colorStateListA00;
            }
        }
        return typedArray.getColorStateList(i);
    }

    public final Drawable A02(int i) {
        int resourceId;
        TypedArray typedArray = this.A02;
        return (!typedArray.hasValue(i) || (resourceId = typedArray.getResourceId(i, 0)) == 0) ? typedArray.getDrawable(i) : C2NP.A00(this.A01, resourceId);
    }

    public final Drawable A03(int i) {
        int resourceId;
        Drawable drawableA04;
        TypedArray typedArray = this.A02;
        if (!typedArray.hasValue(i) || (resourceId = typedArray.getResourceId(i, 0)) == 0) {
            return null;
        }
        C2J0 c2j0A00 = C2J0.A00();
        Context context = this.A01;
        synchronized (c2j0A00) {
            drawableA04 = c2j0A00.A00.A04(context, resourceId, true);
        }
        return drawableA04;
    }
}
