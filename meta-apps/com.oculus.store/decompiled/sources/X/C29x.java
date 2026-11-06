package X;

import android.content.res.Resources;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;

/* renamed from: X.29x, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C29x {
    public static final C2BZ A00(Resources resources, Drawable drawable, Integer num, int i) throws Resources.NotFoundException {
        int iIntValue;
        Drawable drawable2;
        if (drawable != null) {
            if (!(drawable instanceof ColorDrawable)) {
                return new C2BD(drawable, false);
            }
            iIntValue = ((ColorDrawable) drawable).getColor();
        } else if (i != 0) {
            TypedValue typedValue = new TypedValue();
            resources.getValue(i, typedValue, true);
            int i2 = typedValue.type;
            if (i2 < 28 || i2 > 31) {
                try {
                    drawable2 = resources.getDrawable(i);
                } catch (Resources.NotFoundException e) {
                    AbstractC25841Lg.A07("KImageOptions", AbstractC10410d4.A0C("Drawable not found in Resources ", i), e);
                    drawable2 = null;
                }
                if (drawable2 == null) {
                    return null;
                }
                if (!(drawable2 instanceof ColorDrawable)) {
                    return new C2BD(drawable2, false);
                }
                iIntValue = ((ColorDrawable) drawable2).getColor();
            } else {
                iIntValue = typedValue.data;
            }
        } else {
            if (num == null) {
                return null;
            }
            iIntValue = num.intValue();
        }
        return new C44972Cq(iIntValue);
    }
}
