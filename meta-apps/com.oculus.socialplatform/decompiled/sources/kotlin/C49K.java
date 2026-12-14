package kotlin;

import android.content.Context;
import android.view.MenuItem;

/* renamed from: X.49K, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C49K {
    public C03d<AnonymousClass071, MenuItem> A00;
    public final Context A01;

    public final MenuItem A00(MenuItem menuItem) {
        if (!(menuItem instanceof AnonymousClass071)) {
            return menuItem;
        }
        AnonymousClass071 anonymousClass071 = (AnonymousClass071) menuItem;
        C03d<AnonymousClass071, MenuItem> c03d = this.A00;
        if (c03d == null) {
            c03d = new C03d<>();
            this.A00 = c03d;
        }
        MenuItem menuItem2 = c03d.get(menuItem);
        if (menuItem2 != null) {
            return menuItem2;
        }
        C49J c49j = new C49J(this.A01, anonymousClass071);
        this.A00.put(anonymousClass071, c49j);
        return c49j;
    }

    public C49K(Context context) {
        this.A01 = context;
    }
}
