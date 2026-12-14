package X;

import android.content.Context;
import android.view.MenuItem;

/* renamed from: X.1Gf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14601Gf {
    public C01t A00;
    public final Context A01;

    public final MenuItem A00(MenuItem menuItem) {
        if (!(menuItem instanceof InterfaceMenuItemC006304h)) {
            return menuItem;
        }
        InterfaceMenuItemC006304h interfaceMenuItemC006304h = (InterfaceMenuItemC006304h) menuItem;
        C01t c01t = this.A00;
        if (c01t == null) {
            c01t = new C01t();
            this.A00 = c01t;
        }
        MenuItem menuItem2 = (MenuItem) c01t.get(menuItem);
        if (menuItem2 != null) {
            return menuItem2;
        }
        MenuItemC14581Gc menuItemC14581Gc = new MenuItemC14581Gc(this.A01, interfaceMenuItemC006304h);
        this.A00.put(interfaceMenuItemC006304h, menuItemC14581Gc);
        return menuItemC14581Gc;
    }

    public AbstractC14601Gf(Context context) {
        this.A01 = context;
    }
}
