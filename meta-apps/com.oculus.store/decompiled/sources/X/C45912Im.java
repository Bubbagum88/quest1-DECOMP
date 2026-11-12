package X;

import android.content.Context;
import android.content.Intent;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.view.ActionProvider;
import android.view.ContextMenu;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.SubMenu;
import android.view.View;
import android.view.ViewDebug;
import android.view.ViewGroup;
import android.widget.LinearLayout;

/* renamed from: X.2Im, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45912Im implements C2L3 {
    public Intent A02;
    public MenuItem.OnMenuItemClickListener A05;
    public View A06;
    public C45902Il A07;
    public C2JL A08;
    public AbstractC47622Ql A09;
    public CharSequence A0A;
    public CharSequence A0B;
    public char A0F;
    public char A0G;
    public Drawable A0K;
    public MenuItem.OnActionExpandListener A0L;
    public CharSequence A0M;
    public CharSequence A0N;
    public final int A0O;
    public final int A0P;
    public final int A0Q;
    public final int A0R;
    public int A0J = 4096;
    public int A0I = 4096;
    public int A0H = 0;
    public ColorStateList A03 = null;
    public PorterDuff.Mode A04 = null;
    public boolean A0C = false;
    public boolean A0D = false;
    public boolean A0E = false;
    public int A00 = 16;
    public int A01 = 0;

    public C45912Im(C45902Il c45902Il, CharSequence charSequence, int i, int i2, int i3, int i4) {
        this.A07 = c45902Il;
        this.A0O = i2;
        this.A0R = i;
        this.A0Q = i3;
        this.A0P = i4;
        this.A0M = charSequence;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final boolean collapseActionView() {
        if ((this.A01 & 8) == 0) {
            return false;
        }
        if (this.A06 == null) {
            return true;
        }
        MenuItem.OnActionExpandListener onActionExpandListener = this.A0L;
        if (onActionExpandListener == null || onActionExpandListener.onMenuItemActionCollapse(this)) {
            return this.A07.A05(this);
        }
        return false;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final boolean expandActionView() {
        AbstractC47622Ql abstractC47622Ql;
        boolean z = false;
        if ((this.A01 & 8) != 0) {
            View viewOnCreateActionView = this.A06;
            if (viewOnCreateActionView == null && (abstractC47622Ql = this.A09) != null) {
                viewOnCreateActionView = ((C2MM) abstractC47622Ql).A00.onCreateActionView(this);
                this.A06 = viewOnCreateActionView;
            }
            if (viewOnCreateActionView != null) {
                z = true;
            }
        }
        if (!z) {
            return false;
        }
        MenuItem.OnActionExpandListener onActionExpandListener = this.A0L;
        if (onActionExpandListener == null || onActionExpandListener.onMenuItemActionExpand(this)) {
            return this.A07.A06(this);
        }
        return false;
    }

    @Override // android.view.MenuItem
    public final ActionProvider getActionProvider() {
        throw AnonymousClass000.A0q("This is not supported, use MenuItemCompat.getActionProvider()");
    }

    @Override // X.C2L3, android.view.MenuItem
    public final View getActionView() {
        View view = this.A06;
        if (view != null) {
            return view;
        }
        AbstractC47622Ql abstractC47622Ql = this.A09;
        if (abstractC47622Ql == null) {
            return null;
        }
        View viewOnCreateActionView = ((C2MM) abstractC47622Ql).A00.onCreateActionView(this);
        this.A06 = viewOnCreateActionView;
        return viewOnCreateActionView;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final int getAlphabeticModifiers() {
        return this.A0I;
    }

    @Override // android.view.MenuItem
    public final char getAlphabeticShortcut() {
        return this.A0F;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final CharSequence getContentDescription() {
        return this.A0A;
    }

    @Override // android.view.MenuItem
    public final int getGroupId() {
        return this.A0R;
    }

    @Override // android.view.MenuItem
    public final Drawable getIcon() {
        Drawable drawableMutate = this.A0K;
        if (drawableMutate == null) {
            int i = this.A0H;
            if (i == 0) {
                return null;
            }
            drawableMutate = C2NP.A00(this.A07.A07, i);
            this.A0H = 0;
            this.A0K = drawableMutate;
        }
        if (drawableMutate != null && this.A0E && (this.A0C || this.A0D)) {
            drawableMutate = drawableMutate.mutate();
            if (this.A0C) {
                drawableMutate.setTintList(this.A03);
            }
            if (this.A0D) {
                drawableMutate.setTintMode(this.A04);
            }
            this.A0E = false;
        }
        return drawableMutate;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final ColorStateList getIconTintList() {
        return this.A03;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final PorterDuff.Mode getIconTintMode() {
        return this.A04;
    }

    @Override // android.view.MenuItem
    public final Intent getIntent() {
        return this.A02;
    }

    @Override // android.view.MenuItem
    @ViewDebug.CapturedViewProperty
    public final int getItemId() {
        return this.A0O;
    }

    @Override // android.view.MenuItem
    public final ContextMenu.ContextMenuInfo getMenuInfo() {
        return null;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final int getNumericModifiers() {
        return this.A0J;
    }

    @Override // android.view.MenuItem
    public final char getNumericShortcut() {
        return this.A0G;
    }

    @Override // android.view.MenuItem
    public final int getOrder() {
        return this.A0Q;
    }

    @Override // android.view.MenuItem
    public final SubMenu getSubMenu() {
        return this.A08;
    }

    @Override // android.view.MenuItem
    @ViewDebug.CapturedViewProperty
    public final CharSequence getTitle() {
        return this.A0M;
    }

    @Override // android.view.MenuItem
    public final CharSequence getTitleCondensed() {
        CharSequence charSequence = this.A0N;
        return charSequence == null ? this.A0M : charSequence;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final CharSequence getTooltipText() {
        return this.A0B;
    }

    @Override // android.view.MenuItem
    public final boolean hasSubMenu() {
        return AnonymousClass000.A1V(this.A08);
    }

    @Override // X.C2L3, android.view.MenuItem
    public final boolean isActionViewExpanded() {
        return false;
    }

    @Override // android.view.MenuItem
    public final boolean isCheckable() {
        return (this.A00 & 1) == 1;
    }

    @Override // android.view.MenuItem
    public final boolean isChecked() {
        return AnonymousClass002.A1O(this.A00 & 2, 2);
    }

    @Override // android.view.MenuItem
    public final boolean isEnabled() {
        return AnonymousClass002.A1I(this.A00 & 16);
    }

    @Override // android.view.MenuItem
    public final boolean isVisible() {
        AbstractC47622Ql abstractC47622Ql = this.A09;
        if (abstractC47622Ql == null || !((C2MM) abstractC47622Ql).A00.overridesItemVisibility()) {
            if ((this.A00 & 8) == 0) {
                return true;
            }
        } else if ((this.A00 & 8) == 0 && ((C2MM) abstractC47622Ql).A00.isVisible()) {
            return true;
        }
        return false;
    }

    @Override // android.view.MenuItem
    public final MenuItem setActionProvider(ActionProvider actionProvider) {
        throw AnonymousClass000.A0q("This is not supported, use MenuItemCompat.setActionProvider()");
    }

    @Override // X.C2L3, android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setActionView(int i) {
        int i2;
        Context context = this.A07.A07;
        View viewInflate = LayoutInflater.from(context).inflate(i, (ViewGroup) new LinearLayout(context), false);
        this.A06 = viewInflate;
        this.A09 = null;
        if (viewInflate != null && viewInflate.getId() == -1 && (i2 = this.A0O) > 0) {
            viewInflate.setId(i2);
        }
        return this;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final MenuItem setAlphabeticShortcut(char c, int i) {
        if (this.A0F == c && this.A0I == i) {
            return this;
        }
        this.A0F = Character.toLowerCase(c);
        this.A0I = KeyEvent.normalizeMetaState(i);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setCheckable(boolean z) {
        this.A00 = (z ? 1 : 0) | (this.A00 & (-2));
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setChecked(boolean z) {
        int i = this.A00;
        if ((i & 4) == 0) {
            this.A00 = (z ? 2 : 0) | (i & (-3));
        }
        return this;
    }

    @Override // android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setContentDescription(CharSequence charSequence) {
        this.A0A = charSequence;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setEnabled(boolean z) {
        int i = this.A00;
        int i2 = i & (-17);
        if (z) {
            i2 = i | 16;
        }
        this.A00 = i2;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIcon(int i) {
        this.A0K = null;
        this.A0H = i;
        this.A0E = true;
        return this;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final MenuItem setIconTintList(ColorStateList colorStateList) {
        this.A03 = colorStateList;
        this.A0C = true;
        this.A0E = true;
        return this;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final MenuItem setIconTintMode(PorterDuff.Mode mode) {
        this.A04 = mode;
        this.A0D = true;
        this.A0E = true;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIntent(Intent intent) {
        this.A02 = intent;
        return this;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final MenuItem setNumericShortcut(char c, int i) {
        if (this.A0G == c && this.A0J == i) {
            return this;
        }
        this.A0G = c;
        this.A0J = KeyEvent.normalizeMetaState(i);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setOnActionExpandListener(MenuItem.OnActionExpandListener onActionExpandListener) {
        this.A0L = onActionExpandListener;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setOnMenuItemClickListener(MenuItem.OnMenuItemClickListener onMenuItemClickListener) {
        this.A05 = onMenuItemClickListener;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setShortcut(char c, char c2) {
        this.A0G = c;
        this.A0F = Character.toLowerCase(c2);
        return this;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final void setShowAsAction(int i) {
        int i2 = i & 3;
        if (i2 != 0 && i2 != 1 && i2 != 2) {
            throw AnonymousClass000.A0V("SHOW_AS_ACTION_ALWAYS, SHOW_AS_ACTION_IF_ROOM, and SHOW_AS_ACTION_NEVER are mutually exclusive.");
        }
        this.A01 = i;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setShowAsActionFlags(int i) {
        setShowAsAction(i);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setTitle(int i) {
        setTitle(this.A07.A07.getString(i));
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setTitleCondensed(CharSequence charSequence) {
        this.A0N = charSequence;
        return this;
    }

    @Override // android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setTooltipText(CharSequence charSequence) {
        this.A0B = charSequence;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setVisible(boolean z) {
        this.A00 = (z ? 0 : 8) | (this.A00 & (-9));
        return this;
    }

    public final String toString() {
        CharSequence charSequence = this.A0M;
        if (charSequence != null) {
            return charSequence.toString();
        }
        return null;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setActionView(View view) {
        int i;
        this.A06 = view;
        this.A09 = null;
        if (view != null && view.getId() == -1 && (i = this.A0O) > 0) {
            view.setId(i);
        }
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setAlphabeticShortcut(char c) {
        if (this.A0F != c) {
            this.A0F = Character.toLowerCase(c);
        }
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIcon(Drawable drawable) {
        this.A0H = 0;
        this.A0K = drawable;
        this.A0E = true;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setNumericShortcut(char c) {
        if (this.A0G != c) {
            this.A0G = c;
        }
        return this;
    }

    @Override // X.C2L3, android.view.MenuItem
    public final MenuItem setShortcut(char c, char c2, int i, int i2) {
        this.A0G = c;
        this.A0J = KeyEvent.normalizeMetaState(i);
        this.A0F = Character.toLowerCase(c2);
        this.A0I = KeyEvent.normalizeMetaState(i2);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setTitle(CharSequence charSequence) {
        this.A0M = charSequence;
        return this;
    }
}
