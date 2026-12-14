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
import java.util.ArrayList;

/* renamed from: X.0of, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09380of implements C05F {
    public char A00;
    public char A01;
    public int A05;
    public Intent A06;
    public MenuItem.OnMenuItemClickListener A09;
    public View A0A;
    public C09460on A0B;
    public SubMenuC09470oo A0C;
    public C07V A0D;
    public Drawable A0J;
    public MenuItem.OnActionExpandListener A0K;
    public CharSequence A0L;
    public CharSequence A0M;
    public CharSequence A0N;
    public CharSequence A0O;
    public final int A0P;
    public final int A0Q;
    public final int A0R;
    public final int A0S;
    public int A04 = 4096;
    public int A03 = 4096;
    public int A0I = 0;
    public ColorStateList A07 = null;
    public PorterDuff.Mode A08 = null;
    public boolean A0E = false;
    public boolean A0F = false;
    public boolean A0H = false;
    public int A02 = 16;
    public boolean A0G = false;

    @Override // android.view.MenuItem
    public final MenuItem setIcon(Drawable drawable) {
        this.A0I = 0;
        this.A0J = drawable;
        this.A0H = true;
        this.A0B.A0E(false);
        return this;
    }

    public static void A00(C09380of c09380of) {
        c09380of.A0B.A0E(false);
    }

    public final boolean A01() {
        C07V c07v;
        if ((this.A05 & 8) == 0) {
            return false;
        }
        View view = this.A0A;
        if (view == null && (c07v = this.A0D) != null) {
            view = ((C09340ob) c07v).A00.onCreateActionView(this);
            this.A0A = view;
        }
        return view != null;
    }

    @Override // X.C05F
    public final C05F A7R(CharSequence charSequence) {
        this.A0L = charSequence;
        A00(this);
        return this;
    }

    @Override // X.C05F
    public final C05F A7s(C07V c07v) {
        C07V c07v2 = this.A0D;
        if (c07v2 != null) {
            c07v2.A00 = null;
        }
        this.A0A = null;
        this.A0D = c07v;
        this.A0B.A0E(true);
        C07V c07v3 = this.A0D;
        if (c07v3 != null) {
            ActionProviderVisibilityListenerC09390og actionProviderVisibilityListenerC09390og = (ActionProviderVisibilityListenerC09390og) c07v3;
            actionProviderVisibilityListenerC09390og.A00 = new C09450om(this);
            ((C09340ob) actionProviderVisibilityListenerC09390og).A00.setVisibilityListener(actionProviderVisibilityListenerC09390og);
        }
        return this;
    }

    @Override // X.C05F
    public final C05F A7u(CharSequence charSequence) {
        this.A0O = charSequence;
        A00(this);
        return this;
    }

    @Override // X.C05F, android.view.MenuItem
    public final boolean collapseActionView() {
        if ((this.A05 & 8) == 0) {
            return false;
        }
        if (this.A0A == null) {
            return true;
        }
        MenuItem.OnActionExpandListener onActionExpandListener = this.A0K;
        if (onActionExpandListener == null || onActionExpandListener.onMenuItemActionCollapse(this)) {
            return this.A0B.A0K(this);
        }
        return false;
    }

    @Override // android.view.MenuItem
    public final ActionProvider getActionProvider() {
        throw new UnsupportedOperationException("This is not supported, use MenuItemCompat.getActionProvider()");
    }

    @Override // X.C05F, android.view.MenuItem
    public final View getActionView() {
        View view = this.A0A;
        if (view != null) {
            return view;
        }
        C07V c07v = this.A0D;
        if (c07v == null) {
            return null;
        }
        View onCreateActionView = ((C09340ob) c07v).A00.onCreateActionView(this);
        this.A0A = onCreateActionView;
        return onCreateActionView;
    }

    @Override // android.view.MenuItem
    public final Drawable getIcon() {
        Drawable drawable = this.A0J;
        if (drawable == null) {
            int i = this.A0I;
            if (i == 0) {
                return null;
            }
            drawable = C08710nS.A00(this.A0B.A0M, i);
            this.A0I = 0;
            this.A0J = drawable;
        }
        if (drawable != null && this.A0H && (this.A0E || this.A0F)) {
            drawable = drawable.mutate();
            if (this.A0E) {
                drawable.setTintList(this.A07);
            }
            if (this.A0F) {
                drawable.setTintMode(this.A08);
            }
            this.A0H = false;
        }
        return drawable;
    }

    @Override // android.view.MenuItem
    public final CharSequence getTitleCondensed() {
        CharSequence charSequence = this.A0N;
        return charSequence == null ? this.A0M : charSequence;
    }

    @Override // android.view.MenuItem
    public final boolean hasSubMenu() {
        return AnonymousClass000.A1T(this.A0C);
    }

    @Override // android.view.MenuItem
    public final boolean isCheckable() {
        return C06910gm.A1U(this.A02);
    }

    @Override // android.view.MenuItem
    public final boolean isChecked() {
        return AnonymousClass000.A1S(this.A02 & 2, 2);
    }

    @Override // android.view.MenuItem
    public final boolean isEnabled() {
        return AnonymousClass000.A1P(this.A02 & 16);
    }

    @Override // android.view.MenuItem
    public final boolean isVisible() {
        C07V c07v = this.A0D;
        return (c07v == null || !((C09340ob) c07v).A00.overridesItemVisibility()) ? (this.A02 & 8) == 0 : (this.A02 & 8) == 0 && ((C09340ob) this.A0D).A00.isVisible();
    }

    @Override // android.view.MenuItem
    public final MenuItem setActionProvider(ActionProvider actionProvider) {
        throw new UnsupportedOperationException("This is not supported, use MenuItemCompat.setActionProvider()");
    }

    @Override // X.C05F, android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setActionView(int i) {
        int i2;
        C09460on c09460on = this.A0B;
        Context context = c09460on.A0M;
        View inflate = LayoutInflater.from(context).inflate(i, (ViewGroup) new LinearLayout(context), false);
        this.A0A = inflate;
        this.A0D = null;
        if (inflate != null && inflate.getId() == -1 && (i2 = this.A0P) > 0) {
            inflate.setId(i2);
        }
        c09460on.A0A = true;
        c09460on.A0E(true);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setAlphabeticShortcut(char c) {
        if (this.A00 != c) {
            this.A00 = Character.toLowerCase(c);
            A00(this);
        }
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setCheckable(boolean z) {
        int i = this.A02;
        int i2 = (z ? 1 : 0) | (i & (-2));
        this.A02 = i2;
        if (i != i2) {
            A00(this);
        }
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setChecked(boolean z) {
        int i = this.A02;
        if ((i & 4) != 0) {
            C09460on c09460on = this.A0B;
            int groupId = getGroupId();
            ArrayList arrayList = c09460on.A07;
            int size = arrayList.size();
            c09460on.A07();
            for (int i2 = 0; i2 < size; i2++) {
                C09380of A0J = C06920gn.A0J(arrayList, i2);
                if (A0J.getGroupId() == groupId && (A0J.A02 & 4) != 0 && A0J.isCheckable()) {
                    boolean A1W = AnonymousClass000.A1W(A0J, this);
                    int i3 = A0J.A02;
                    int i4 = (A1W ? 2 : 0) | (i3 & (-3));
                    A0J.A02 = i4;
                    if (i3 != i4) {
                        A0J.A0B.A0E(false);
                    }
                }
            }
            c09460on.A06();
        } else {
            int i5 = (z ? 2 : 0) | (i & (-3));
            this.A02 = i5;
            if (i != i5) {
                this.A0B.A0E(false);
                return this;
            }
        }
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setEnabled(boolean z) {
        int i = this.A02;
        int i2 = i & (-17);
        if (z) {
            i2 = i | 16;
        }
        this.A02 = i2;
        A00(this);
        return this;
    }

    @Override // X.C05F, android.view.MenuItem
    public final MenuItem setIconTintList(ColorStateList colorStateList) {
        this.A07 = colorStateList;
        this.A0E = true;
        this.A0H = true;
        A00(this);
        return this;
    }

    @Override // X.C05F, android.view.MenuItem
    public final MenuItem setIconTintMode(PorterDuff.Mode mode) {
        this.A08 = mode;
        this.A0F = true;
        this.A0H = true;
        A00(this);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIntent(Intent intent) {
        this.A06 = intent;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setNumericShortcut(char c) {
        if (this.A01 != c) {
            this.A01 = c;
            A00(this);
        }
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setOnActionExpandListener(MenuItem.OnActionExpandListener onActionExpandListener) {
        this.A0K = onActionExpandListener;
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setOnMenuItemClickListener(MenuItem.OnMenuItemClickListener onMenuItemClickListener) {
        this.A09 = onMenuItemClickListener;
        return this;
    }

    @Override // X.C05F, android.view.MenuItem
    public final MenuItem setShortcut(char c, char c2, int i, int i2) {
        this.A01 = c;
        this.A04 = KeyEvent.normalizeMetaState(i);
        this.A00 = Character.toLowerCase(c2);
        this.A03 = KeyEvent.normalizeMetaState(i2);
        A00(this);
        return this;
    }

    @Override // X.C05F, android.view.MenuItem
    public final void setShowAsAction(int i) {
        int i2 = i & 3;
        if (i2 != 0 && i2 != 1 && i2 != 2) {
            throw AnonymousClass000.A0E("SHOW_AS_ACTION_ALWAYS, SHOW_AS_ACTION_IF_ROOM, and SHOW_AS_ACTION_NEVER are mutually exclusive.");
        }
        this.A05 = i;
        C09460on c09460on = this.A0B;
        c09460on.A0A = true;
        c09460on.A0E(true);
    }

    @Override // android.view.MenuItem
    public final MenuItem setTitle(CharSequence charSequence) {
        this.A0M = charSequence;
        A00(this);
        SubMenuC09470oo subMenuC09470oo = this.A0C;
        if (subMenuC09470oo != null) {
            subMenuC09470oo.setHeaderTitle(charSequence);
        }
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setTitleCondensed(CharSequence charSequence) {
        this.A0N = charSequence;
        A00(this);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setVisible(boolean z) {
        int i = this.A02;
        int A00 = C06910gm.A00(z ? 1 : 0) | (i & (-9));
        this.A02 = A00;
        if (i != A00) {
            C09460on c09460on = this.A0B;
            c09460on.A0B = true;
            c09460on.A0E(true);
        }
        return this;
    }

    public final String toString() {
        CharSequence charSequence = this.A0M;
        if (charSequence != null) {
            return charSequence.toString();
        }
        return null;
    }

    public C09380of(C09460on c09460on, CharSequence charSequence, int i, int i2, int i3, int i4, int i5) {
        this.A05 = 0;
        this.A0B = c09460on;
        this.A0P = i2;
        this.A0S = i;
        this.A0R = i3;
        this.A0Q = i4;
        this.A0M = charSequence;
        this.A05 = i5;
    }

    @Override // X.C05F
    public final C07V A3m() {
        return this.A0D;
    }

    @Override // X.C05F, android.view.MenuItem
    public final boolean expandActionView() {
        if (!A01()) {
            return false;
        }
        MenuItem.OnActionExpandListener onActionExpandListener = this.A0K;
        if (onActionExpandListener == null || onActionExpandListener.onMenuItemActionExpand(this)) {
            return this.A0B.A0L(this);
        }
        return false;
    }

    @Override // X.C05F, android.view.MenuItem
    public final int getAlphabeticModifiers() {
        return this.A03;
    }

    @Override // android.view.MenuItem
    public final char getAlphabeticShortcut() {
        return this.A00;
    }

    @Override // X.C05F, android.view.MenuItem
    public final CharSequence getContentDescription() {
        return this.A0L;
    }

    @Override // android.view.MenuItem
    public final int getGroupId() {
        return this.A0S;
    }

    @Override // X.C05F, android.view.MenuItem
    public final ColorStateList getIconTintList() {
        return this.A07;
    }

    @Override // X.C05F, android.view.MenuItem
    public final PorterDuff.Mode getIconTintMode() {
        return this.A08;
    }

    @Override // android.view.MenuItem
    public final Intent getIntent() {
        return this.A06;
    }

    @Override // android.view.MenuItem
    @ViewDebug.CapturedViewProperty
    public final int getItemId() {
        return this.A0P;
    }

    @Override // android.view.MenuItem
    public final ContextMenu.ContextMenuInfo getMenuInfo() {
        return null;
    }

    @Override // X.C05F, android.view.MenuItem
    public final int getNumericModifiers() {
        return this.A04;
    }

    @Override // android.view.MenuItem
    public final char getNumericShortcut() {
        return this.A01;
    }

    @Override // android.view.MenuItem
    public final int getOrder() {
        return this.A0R;
    }

    @Override // android.view.MenuItem
    public final SubMenu getSubMenu() {
        return this.A0C;
    }

    @Override // android.view.MenuItem
    @ViewDebug.CapturedViewProperty
    public final CharSequence getTitle() {
        return this.A0M;
    }

    @Override // X.C05F, android.view.MenuItem
    public final CharSequence getTooltipText() {
        return this.A0O;
    }

    @Override // X.C05F, android.view.MenuItem
    public final boolean isActionViewExpanded() {
        return this.A0G;
    }

    @Override // android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setContentDescription(CharSequence charSequence) {
        A7R(charSequence);
        return this;
    }

    @Override // X.C05F, android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setShowAsActionFlags(int i) {
        setShowAsAction(i);
        return this;
    }

    @Override // android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setTooltipText(CharSequence charSequence) {
        A7u(charSequence);
        return this;
    }

    @Override // X.C05F, android.view.MenuItem
    public final /* bridge */ /* synthetic */ MenuItem setActionView(View view) {
        int i;
        this.A0A = view;
        this.A0D = null;
        if (view != null && view.getId() == -1 && (i = this.A0P) > 0) {
            view.setId(i);
        }
        C09460on c09460on = this.A0B;
        c09460on.A0A = true;
        c09460on.A0E(true);
        return this;
    }

    @Override // X.C05F, android.view.MenuItem
    public final MenuItem setAlphabeticShortcut(char c, int i) {
        if (this.A00 == c && this.A03 == i) {
            return this;
        }
        this.A00 = Character.toLowerCase(c);
        this.A03 = KeyEvent.normalizeMetaState(i);
        A00(this);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setIcon(int i) {
        this.A0J = null;
        this.A0I = i;
        this.A0H = true;
        A00(this);
        return this;
    }

    @Override // X.C05F, android.view.MenuItem
    public final MenuItem setNumericShortcut(char c, int i) {
        if (this.A01 == c && this.A04 == i) {
            return this;
        }
        this.A01 = c;
        this.A04 = KeyEvent.normalizeMetaState(i);
        A00(this);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setShortcut(char c, char c2) {
        this.A01 = c;
        this.A00 = Character.toLowerCase(c2);
        A00(this);
        return this;
    }

    @Override // android.view.MenuItem
    public final MenuItem setTitle(int i) {
        setTitle(this.A0B.A0M.getString(i));
        return this;
    }
}
