package X;

import android.content.Context;
import android.view.MenuItem;

/* renamed from: X.2L1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2L1 {
    public C1P3<C2L3, MenuItem> A00;
    public final Context A01;

    public C2L1(Context context) {
        this.A01 = context;
    }

    public final MenuItem A00(MenuItem menuItem) {
        if (!(menuItem instanceof C2L3)) {
            return menuItem;
        }
        C2L3 c2l3 = (C2L3) menuItem;
        C1P3<C2L3, MenuItem> c1p3 = this.A00;
        if (c1p3 == null) {
            c1p3 = new C1P3<>(0);
            this.A00 = c1p3;
        }
        MenuItem menuItem2 = c1p3.get(c2l3);
        if (menuItem2 != null) {
            return menuItem2;
        }
        C2L2 c2l2 = new C2L2(this.A01, c2l3);
        this.A00.put(c2l3, c2l2);
        return c2l2;
    }
}
