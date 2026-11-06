package X;

import android.content.res.Resources;
import android.util.TypedValue;

/* renamed from: X.2Lf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46502Lf {
    public final TypedValue A00;

    public C46502Lf(TypedValue typedValue) {
        TypedValue typedValue2 = new TypedValue();
        if (typedValue != null) {
            typedValue2.setTo(typedValue);
        }
        this.A00 = typedValue2;
    }

    public final int A00(int i) {
        TypedValue typedValue = this.A00;
        int i2 = typedValue.type;
        return (i2 < 16 || i2 > 31) ? i : typedValue.data;
    }

    public final void A01(Resources.Theme theme) {
        TypedValue typedValue = this.A00;
        if (typedValue.type == 2) {
            theme.resolveAttribute(typedValue.data, typedValue, true);
        }
    }
}
