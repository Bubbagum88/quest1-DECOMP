package androidx.appcompat.view.menu;

import androidx.annotation.RestrictTo;

@RestrictTo
/* loaded from: classes.dex */
public interface MenuView {

    public interface ItemView {
        MenuItemImpl getItemData();

        void initialize$d691a1f(MenuItemImpl menuItemImpl);

        boolean prefersCondensedTitle();
    }

    void initialize(MenuBuilder menuBuilder);
}
