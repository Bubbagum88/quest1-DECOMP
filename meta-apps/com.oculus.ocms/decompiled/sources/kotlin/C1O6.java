package kotlin;

import com.facebook.infer.annotation.NullsafeStrict;

@NullsafeStrict
/* renamed from: X.1O6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O6 {
    public final C0G8<C1O3> A01 = new C0G8<>(8);
    public final C0G8<C1O5> A00 = new C0G8<>(2);

    public final C1O5 A00() {
        Object obj;
        C0G8<C1O5> c0g8 = this.A00;
        synchronized (c0g8.A01) {
            int i = c0g8.A00;
            if (i > 0) {
                int i2 = i - 1;
                Object[] objArr = c0g8.A02;
                obj = objArr[i2];
                objArr[i2] = null;
                c0g8.A00 = i2;
            } else {
                obj = null;
            }
        }
        C1O5 c1o5 = (C1O5) obj;
        if (c1o5 == null) {
            c1o5 = new C1O5();
        }
        c1o5.A02(this);
        return c1o5;
    }

    public final C1O3 A01() {
        Object obj;
        C0G8<C1O3> c0g8 = this.A01;
        synchronized (c0g8.A01) {
            int i = c0g8.A00;
            if (i > 0) {
                int i2 = i - 1;
                Object[] objArr = c0g8.A02;
                obj = objArr[i2];
                objArr[i2] = null;
                c0g8.A00 = i2;
            } else {
                obj = null;
            }
        }
        C1O3 c1o3 = (C1O3) obj;
        if (c1o3 == null) {
            c1o3 = new C1O3();
        }
        c1o3.A02(this);
        return c1o3;
    }
}
