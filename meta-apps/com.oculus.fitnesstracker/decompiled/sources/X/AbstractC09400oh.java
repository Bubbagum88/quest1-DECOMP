package X;

import android.content.Context;
import android.view.MenuItem;

/* renamed from: X.0oh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC09400oh {
    public AnonymousClass025 A00;
    public final Context A01;

    public final MenuItem A00(MenuItem menuItem) {
        if (!(menuItem instanceof C05F)) {
            return menuItem;
        }
        C05F c05f = (C05F) menuItem;
        AnonymousClass025 anonymousClass025 = this.A00;
        if (anonymousClass025 == null) {
            anonymousClass025 = new AnonymousClass025();
            this.A00 = anonymousClass025;
        }
        MenuItem menuItem2 = (MenuItem) anonymousClass025.get(menuItem);
        if (menuItem2 != null) {
            return menuItem2;
        }
        MenuItemC09350oc menuItemC09350oc = new MenuItemC09350oc(this.A01, c05f);
        this.A00.put(c05f, menuItemC09350oc);
        return menuItemC09350oc;
    }

    public AbstractC09400oh(Context context) {
        this.A01 = context;
    }
}
