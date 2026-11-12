package X;

import android.content.Context;
import android.content.Intent;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.view.ActionProvider;
import android.view.CollapsibleActionView;
import android.view.ContextMenu;
import android.view.MenuItem;
import android.view.SubMenu;
import android.view.View;

/* renamed from: X.2L2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2L2 extends C2L1 implements MenuItem {
    public final C2L3 A00;

    public C2L2(Context context, C2L3 c2l3) {
        super(context);
        if (c2l3 == null) {
            throw AnonymousClass000.A0V("Wrapped Object can not be null.");
        }
        this.A00 = c2l3;
    }

    @Override // android.view.MenuItem
    public final boolean collapseActionView() {
        return this.A00.collapseActionView();
    }

    @Override // android.view.MenuItem
    public final boolean expandActionView() {
        return this.A00.expandActionView();
    }

    @Override // android.view.MenuItem
    public final ActionProvider getActionProvider() {
        AbstractC47622Ql abstractC47622Ql = ((C45912Im) this.A00).A09;
        if (abstractC47622Ql instanceof C2MM) {
            return ((C2MM) abstractC47622Ql).A00;
        }
        return null;
    }

    @Override // android.view.MenuItem
    public final View getActionView() {
        View actionView = this.A00.getActionView();
        return actionView instanceof C2LN ? (View) ((C2LN) actionView).A00 : actionView;
    }

    @Override // android.view.MenuItem
    public final int getAlphabeticModifiers() {
        return this.A00.getAlphabeticModifiers();
    }

    @Override // android.view.MenuItem
    public final char getAlphabeticShortcut() {
        return this.A00.getAlphabeticShortcut();
    }

    @Override // android.view.MenuItem
    public final CharSequence getContentDescription() {
        return this.A00.getContentDescription();
    }

    @Override // android.view.MenuItem
    public final int getGroupId() {
        return this.A00.getGroupId();
    }

    @Override // android.view.MenuItem
    public final Drawable getIcon() {
        return this.A00.getIcon();
    }

    @Override // android.view.MenuItem
    public final ColorStateList getIconTintList() {
        return this.A00.getIconTintList();
    }

    @Override // android.view.MenuItem
    public final PorterDuff.Mode getIconTintMode() {
        return this.A00.getIconTintMode();
    }

    @Override // android.view.MenuItem
    public final Intent getIntent() {
        return this.A00.getIntent();
    }

    @Override // android.view.MenuItem
    public final int getItemId() {
        return this.A00.getItemId();
    }

    @Override // android.view.MenuItem
    public final ContextMenu.ContextMenuInfo getMenuInfo() {
        return this.A00.getMenuInfo();
    }

    @Override // android.view.MenuItem
    public final int getNumericModifiers() {
        return this.A00.getNumericModifiers();
    }

    @Override // android.view.MenuItem
    public final char getNumericShortcut() {
        return this.A00.getNumericShortcut();
    }

    @Override // android.view.MenuItem
    public final int getOrder() {
        return this.A00.getOrder();
    }

    @Override // android.view.MenuItem
    public final SubMenu getSubMenu() {
        return this.A00.getSubMenu();
    }

    @Override // android.view.MenuItem
    public final CharSequence getTitle() {
        return this.A00.getTitle();
    }

    @Override // android.view.MenuItem
    public final CharSequence getTitleCondensed() {
        return this.A00.getTitleCondensed();
    }

    @Override // android.view.MenuItem
    public final CharSequence getTooltipText() {
        return this.A00.getTooltipText();
    }

    @Override // android.view.MenuItem
    public final boolean hasSubMenu() {
        return this.A00.hasSubMenu();
    }

    @Override // android.view.MenuItem
    public final boolean isActionViewExpanded() {
        return this.A00.isActionViewExpanded();
    }

    @Override // android.view.MenuItem
    public final boolean isCheckable() {
        return this.A00.isCheckable();
    }

    @Override // android.view.MenuItem
    public final boolean isChecked() {
        return this.A00.isChecked();
    }

    @Override // android.view.MenuItem
    public final boolean isEnabled() {
        return this.A00.isEnabled();
    }

    @Override // android.view.MenuItem
    public final boolean isVisible() {
        return this.A00.isVisible();
    }

    @Override // android.view.MenuItem
    public final MenuItem setActionProvider(ActionProvider actionProvider) {
        C2MM c2mm = new C2MM(this.A01, actionProvider, this);
        C2L3 c2l3 = this.A00;
        if (actionProvider == null) {
            c2mm = null;
        }
        C45912Im c45912Im = (C45912Im) c2l3;
        c45912Im.A06 = null;
        c45912Im.A09 = c2mm;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setActionView(int i) {
        C2L3 c2l3 = this.A00;
        c2l3.setActionView(i);
        View actionView = c2l3.getActionView();
        if (actionView instanceof CollapsibleActionView) {
            c2l3.setActionView(new C2LN(actionView));
        }
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setAlphabeticShortcut(char c, int i) {
        this.A00.setAlphabeticShortcut(c, i);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setCheckable(boolean z) {
        this.A00.setCheckable(z);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setChecked(boolean z) {
        this.A00.setChecked(z);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setContentDescription(CharSequence charSequence) {
        ((C45912Im) this.A00).A0A = charSequence;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setEnabled(boolean z) {
        this.A00.setEnabled(z);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIcon(int i) {
        this.A00.setIcon(i);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIconTintList(ColorStateList colorStateList) {
        this.A00.setIconTintList(colorStateList);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIconTintMode(PorterDuff.Mode mode) {
        this.A00.setIconTintMode(mode);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIntent(Intent intent) {
        this.A00.setIntent(intent);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setNumericShortcut(char c, int i) {
        this.A00.setNumericShortcut(c, i);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setOnActionExpandListener(final MenuItem.OnActionExpandListener onActionExpandListener) {
        this.A00.setOnActionExpandListener(onActionExpandListener != null ? new MenuItem.OnActionExpandListener(onActionExpandListener, this) { // from class: X.2LO
            public final MenuItem.OnActionExpandListener A00;
            public final /* synthetic */ C2L2 A01;

            {
                this.A01 = this;
                this.A00 = onActionExpandListener;
            }

            @Override // android.view.MenuItem.OnActionExpandListener
            public final boolean onMenuItemActionCollapse(MenuItem menuItem) {
                return this.A00.onMenuItemActionCollapse(this.A01.A00(menuItem));
            }

            @Override // android.view.MenuItem.OnActionExpandListener
            public final boolean onMenuItemActionExpand(MenuItem menuItem) {
                return this.A00.onMenuItemActionExpand(this.A01.A00(menuItem));
            }
        } : null);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setOnMenuItemClickListener(final MenuItem.OnMenuItemClickListener onMenuItemClickListener) {
        this.A00.setOnMenuItemClickListener(onMenuItemClickListener != null ? new MenuItem.OnMenuItemClickListener(onMenuItemClickListener, this) { // from class: X.2Lr
            public final MenuItem.OnMenuItemClickListener A00;
            public final /* synthetic */ C2L2 A01;

            {
                this.A01 = this;
                this.A00 = onMenuItemClickListener;
            }

            @Override // android.view.MenuItem.OnMenuItemClickListener
            public final boolean onMenuItemClick(MenuItem menuItem) {
                return this.A00.onMenuItemClick(this.A01.A00(menuItem));
            }
        } : null);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setShortcut(char c, char c2) {
        this.A00.setShortcut(c, c2);
        return this;
    }

    @Override // android.view.MenuItem
    public final void setShowAsAction(int i) {
        this.A00.setShowAsAction(i);
    }

    @Override // android.view.MenuItem
    public final MenuItem setShowAsActionFlags(int i) {
        this.A00.setShowAsActionFlags(i);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setTitle(int i) {
        this.A00.setTitle(i);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setTitleCondensed(CharSequence charSequence) {
        this.A00.setTitleCondensed(charSequence);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setTooltipText(CharSequence charSequence) {
        ((C45912Im) this.A00).A0B = charSequence;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setVisible(boolean z) {
        return this.A00.setVisible(z);
    }

    @Override // android.view.MenuItem
    public final MenuItem setActionView(View view) {
        if (view instanceof CollapsibleActionView) {
            view = new C2LN(view);
        }
        this.A00.setActionView(view);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setAlphabeticShortcut(char c) {
        this.A00.setAlphabeticShortcut(c);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIcon(Drawable drawable) {
        this.A00.setIcon(drawable);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setNumericShortcut(char c) {
        this.A00.setNumericShortcut(c);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setShortcut(char c, char c2, int i, int i2) {
        this.A00.setShortcut(c, c2, i, i2);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setTitle(CharSequence charSequence) {
        this.A00.setTitle(charSequence);
        return this;
    }
}
