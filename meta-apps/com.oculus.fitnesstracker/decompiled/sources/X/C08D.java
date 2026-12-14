package X;

import android.os.Build;
import android.view.View;

/* renamed from: X.08D, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08D {
    public final int A00;
    public final int A01;
    public final int A02;
    public final Class A03;

    public abstract Object A04(View view);

    public abstract void A05(View view, Object obj);

    public abstract boolean A06(Object obj, Object obj2);

    public final Object A02(View view) {
        if (Build.VERSION.SDK_INT >= this.A00) {
            return A04(view);
        }
        Object tag = view.getTag(this.A02);
        if (this.A03.isInstance(tag)) {
            return tag;
        }
        return null;
    }

    public final void A03(View view, Object obj) {
        if (Build.VERSION.SDK_INT >= this.A00) {
            A05(view, obj);
            return;
        }
        if (A06(A02(view), obj)) {
            C07S A01 = C08V.A01(view);
            if (A01 == null) {
                A01 = new C07S();
            }
            C08V.A07(view, A01);
            view.setTag(this.A02, obj);
            C08V.A06(view, this.A01);
        }
    }

    public C08D(Class cls, int i, int i2, int i3) {
        this.A02 = i;
        this.A03 = cls;
        this.A01 = i2;
        this.A00 = i3;
    }
}
