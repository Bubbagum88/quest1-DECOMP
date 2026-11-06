package X;

import android.os.Build;

/* renamed from: X.27f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C436527f {
    public final AbstractC431124w A00;

    public C436527f(C431324y c431324y) {
        AbstractC431124w c431224x;
        int i = Build.VERSION.SDK_INT;
        if (i >= 36) {
            c431224x = new C437027k(c431324y);
        } else if (i >= 35) {
            c431224x = new C436627g(c431324y);
        } else if (i >= 34) {
            c431224x = new C436927j(c431324y);
        } else if (i >= 31) {
            c431224x = new C436827i(c431324y);
        } else if (i >= 30) {
            c431224x = new C436727h(c431324y);
        } else if (i >= 29) {
            c431224x = new C431224x(c431324y);
        } else {
            C431024v c431024v = new C431024v(c431324y);
            c431024v.A00 = c431324y.A01();
            c431224x = c431024v;
        }
        this.A00 = c431224x;
    }

    public C436527f() {
        AbstractC431124w c431024v;
        int i = Build.VERSION.SDK_INT;
        if (i >= 36) {
            c431024v = new C437027k();
        } else if (i >= 35) {
            c431024v = new C436627g();
        } else if (i >= 34) {
            c431024v = new C436927j();
        } else if (i >= 31) {
            c431024v = new C436827i();
        } else if (i >= 30) {
            c431024v = new C436727h();
        } else if (i >= 29) {
            c431024v = new C431224x();
        } else {
            c431024v = new C431024v();
        }
        this.A00 = c431024v;
    }
}
