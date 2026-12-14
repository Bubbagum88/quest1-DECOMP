package android.support.v7.view.menu;

import android.content.Context;
import android.support.v4.internal.view.SupportMenu;
import android.view.MenuItem;

/* loaded from: classes.dex */
public class MenuBuilder implements SupportMenu {
    private static final int[] sCategoryToOrder = {1, 4, 5, 3, 2, 0};

    public interface ItemInvoker {
        boolean invokeItem(MenuItemImpl menuItemImpl);
    }

    public boolean collapseItemActionView(MenuItemImpl menuItemImpl) {
        throw null;
    }

    public boolean expandItemActionView(MenuItemImpl menuItemImpl) {
        throw null;
    }

    public Context getContext() {
        throw null;
    }

    @Override // android.view.Menu
    public boolean hasVisibleItems() {
        throw null;
    }

    void onItemActionRequestChanged(MenuItemImpl menuItemImpl) {
        throw null;
    }

    void onItemVisibleChanged(MenuItemImpl menuItemImpl) {
        throw null;
    }

    public void onItemsChanged(boolean z) {
        throw null;
    }

    public boolean performItemAction(MenuItem menuItem, int i) {
        throw null;
    }

    void setExclusiveItemChecked(MenuItem menuItem) {
        throw null;
    }
}
