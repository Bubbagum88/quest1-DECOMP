package kotlin;

import android.os.Build;
import android.view.View;

/* renamed from: X.09v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC010409v<T> {
    public final int A00;
    public final int A01;
    public final Class<T> A02;

    public abstract T A01(View view);

    public final T A00(View view) {
        if (Build.VERSION.SDK_INT >= this.A00) {
            return A01(view);
        }
        T t = (T) view.getTag(this.A01);
        if (this.A02.isInstance(t)) {
            return t;
        }
        return null;
    }

    public AbstractC010409v(Class cls, int i, int i2) {
        this.A01 = i;
        this.A02 = cls;
        this.A00 = i2;
    }
}
