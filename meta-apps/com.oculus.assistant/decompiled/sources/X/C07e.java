package X;

import android.os.Build;
import android.view.View;

/* renamed from: X.07e, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07e {
    public final int A00;
    public final int A01;
    public final Class A02;

    public abstract Object A02(View view);

    public final Object A01(View view) {
        if (Build.VERSION.SDK_INT >= this.A00) {
            return A02(view);
        }
        Object tag = view.getTag(this.A01);
        if (this.A02.isInstance(tag)) {
            return tag;
        }
        return null;
    }

    public C07e(Class cls, int i, int i2) {
        this.A01 = i;
        this.A02 = cls;
        this.A00 = i2;
    }
}
