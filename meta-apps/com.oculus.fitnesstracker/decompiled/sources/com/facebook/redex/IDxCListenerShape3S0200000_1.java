package com.facebook.redex;

import X.AbstractC09900pg;
import X.C05F;
import X.C09370oe;
import X.C09500ov;
import android.R;
import android.content.Context;
import android.content.Intent;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.view.ActionProvider;
import android.view.ContextMenu;
import android.view.KeyEvent;
import android.view.MenuItem;
import android.view.SubMenu;
import android.view.View;
import android.view.Window;
import androidx.appcompat.widget.ActionBarContextView;

/* loaded from: classes2.dex */
public class IDxCListenerShape3S0200000_1 implements View.OnClickListener {
    public Object A00;
    public Object A01;
    public final int A02 = 1;

    public IDxCListenerShape3S0200000_1(C09500ov c09500ov) {
        this.A01 = c09500ov;
        final Context context = c09500ov.A09.getContext();
        final CharSequence charSequence = c09500ov.A0C;
        this.A00 = new C05F(context, charSequence) { // from class: X.0oe
            public CharSequence A00;
            public CharSequence A01;
            public char A02;
            public char A03;
            public Context A07;
            public Intent A08;
            public Drawable A0B;
            public MenuItem.OnMenuItemClickListener A0C;
            public CharSequence A0D;
            public CharSequence A0E;
            public int A06 = 4096;
            public int A05 = 4096;
            public ColorStateList A09 = null;
            public PorterDuff.Mode A0A = null;
            public boolean A0F = false;
            public boolean A0G = false;
            public int A04 = 16;

            @Override // X.C05F
            public final C07V A3m() {
                return null;
            }

            @Override // X.C05F, android.view.MenuItem
            public final boolean collapseActionView() {
                return false;
            }

            @Override // X.C05F, android.view.MenuItem
            public final boolean expandActionView() {
                return false;
            }

            @Override // X.C05F, android.view.MenuItem
            public final View getActionView() {
                return null;
            }

            @Override // android.view.MenuItem
            public final ContextMenu.ContextMenuInfo getMenuInfo() {
                return null;
            }

            @Override // android.view.MenuItem
            public final SubMenu getSubMenu() {
                return null;
            }

            @Override // android.view.MenuItem
            public final boolean hasSubMenu() {
                return false;
            }

            @Override // X.C05F, android.view.MenuItem
            public final boolean isActionViewExpanded() {
                return false;
            }

            @Override // X.C05F, android.view.MenuItem
            public final void setShowAsAction(int i) {
            }

            private void A00() {
                Drawable drawable = this.A0B;
                if (drawable != null) {
                    if (this.A0F || this.A0G) {
                        this.A0B = drawable;
                        Drawable mutate = drawable.mutate();
                        this.A0B = mutate;
                        if (this.A0F) {
                            mutate.setTintList(this.A09);
                        }
                        if (this.A0G) {
                            this.A0B.setTintMode(this.A0A);
                        }
                    }
                }
            }

            @Override // X.C05F
            public final C05F A7R(CharSequence charSequence2) {
                this.A00 = charSequence2;
                return this;
            }

            @Override // X.C05F
            public final C05F A7u(CharSequence charSequence2) {
                this.A01 = charSequence2;
                return this;
            }

            @Override // android.view.MenuItem
            public final CharSequence getTitleCondensed() {
                CharSequence charSequence2 = this.A0E;
                return charSequence2 == null ? this.A0D : charSequence2;
            }

            @Override // android.view.MenuItem
            public final boolean isCheckable() {
                return (this.A04 & 1) != 0;
            }

            @Override // android.view.MenuItem
            public final boolean isChecked() {
                return AnonymousClass000.A1P(this.A04 & 2);
            }

            @Override // android.view.MenuItem
            public final boolean isEnabled() {
                return AnonymousClass000.A1P(this.A04 & 16);
            }

            @Override // android.view.MenuItem
            public final boolean isVisible() {
                return AnonymousClass000.A1Q(this.A04 & 8);
            }

            @Override // android.view.MenuItem
            public final MenuItem setCheckable(boolean z) {
                this.A04 = (z ? 1 : 0) | (this.A04 & (-2));
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setChecked(boolean z) {
                this.A04 = (z ? 2 : 0) | (this.A04 & (-3));
                return this;
            }

            @Override // android.view.MenuItem
            public final /* bridge */ /* synthetic */ MenuItem setContentDescription(CharSequence charSequence2) {
                this.A00 = charSequence2;
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setEnabled(boolean z) {
                this.A04 = (z ? 16 : 0) | (this.A04 & (-17));
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setIcon(int i) {
                this.A0B = this.A07.getDrawable(i);
                A00();
                return this;
            }

            @Override // X.C05F, android.view.MenuItem
            public final MenuItem setIconTintList(ColorStateList colorStateList) {
                this.A09 = colorStateList;
                this.A0F = true;
                A00();
                return this;
            }

            @Override // X.C05F, android.view.MenuItem
            public final MenuItem setIconTintMode(PorterDuff.Mode mode) {
                this.A0A = mode;
                this.A0G = true;
                A00();
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setIntent(Intent intent) {
                this.A08 = intent;
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setNumericShortcut(char c) {
                this.A03 = c;
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setOnMenuItemClickListener(MenuItem.OnMenuItemClickListener onMenuItemClickListener) {
                this.A0C = onMenuItemClickListener;
                return this;
            }

            @Override // X.C05F, android.view.MenuItem
            public final MenuItem setShortcut(char c, char c2, int i, int i2) {
                this.A03 = c;
                this.A06 = KeyEvent.normalizeMetaState(i);
                this.A02 = Character.toLowerCase(c2);
                this.A05 = KeyEvent.normalizeMetaState(i2);
                return this;
            }

            @Override // X.C05F, android.view.MenuItem
            public final /* bridge */ /* synthetic */ MenuItem setShowAsActionFlags(int i) {
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setTitle(int i) {
                this.A0D = this.A07.getResources().getString(i);
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setTitleCondensed(CharSequence charSequence2) {
                this.A0E = charSequence2;
                return this;
            }

            @Override // android.view.MenuItem
            public final /* bridge */ /* synthetic */ MenuItem setTooltipText(CharSequence charSequence2) {
                this.A01 = charSequence2;
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setVisible(boolean z) {
                this.A04 = (this.A04 & 8) | (z ? 0 : 8);
                return this;
            }

            {
                this.A07 = context;
                this.A0D = charSequence;
            }

            @Override // X.C05F
            public final C05F A7s(C07V c07v) {
                throw AnonymousClass001.A0O();
            }

            @Override // android.view.MenuItem
            public final ActionProvider getActionProvider() {
                throw AnonymousClass001.A0O();
            }

            @Override // X.C05F, android.view.MenuItem
            public final int getAlphabeticModifiers() {
                return this.A05;
            }

            @Override // android.view.MenuItem
            public final char getAlphabeticShortcut() {
                return this.A02;
            }

            @Override // X.C05F, android.view.MenuItem
            public final CharSequence getContentDescription() {
                return this.A00;
            }

            @Override // android.view.MenuItem
            public final int getGroupId() {
                return 0;
            }

            @Override // android.view.MenuItem
            public final Drawable getIcon() {
                return this.A0B;
            }

            @Override // X.C05F, android.view.MenuItem
            public final ColorStateList getIconTintList() {
                return this.A09;
            }

            @Override // X.C05F, android.view.MenuItem
            public final PorterDuff.Mode getIconTintMode() {
                return this.A0A;
            }

            @Override // android.view.MenuItem
            public final Intent getIntent() {
                return this.A08;
            }

            @Override // android.view.MenuItem
            public final int getItemId() {
                return R.id.home;
            }

            @Override // X.C05F, android.view.MenuItem
            public final int getNumericModifiers() {
                return this.A06;
            }

            @Override // android.view.MenuItem
            public final char getNumericShortcut() {
                return this.A03;
            }

            @Override // android.view.MenuItem
            public final int getOrder() {
                return 0;
            }

            @Override // android.view.MenuItem
            public final CharSequence getTitle() {
                return this.A0D;
            }

            @Override // X.C05F, android.view.MenuItem
            public final CharSequence getTooltipText() {
                return this.A01;
            }

            @Override // android.view.MenuItem
            public final MenuItem setActionProvider(ActionProvider actionProvider) {
                throw AnonymousClass001.A0O();
            }

            @Override // X.C05F, android.view.MenuItem
            public final /* bridge */ /* synthetic */ MenuItem setActionView(int i) {
                throw AnonymousClass001.A0O();
            }

            @Override // android.view.MenuItem
            public final MenuItem setAlphabeticShortcut(char c) {
                this.A02 = Character.toLowerCase(c);
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setOnActionExpandListener(MenuItem.OnActionExpandListener onActionExpandListener) {
                throw AnonymousClass001.A0O();
            }

            @Override // X.C05F, android.view.MenuItem
            public final /* bridge */ /* synthetic */ MenuItem setActionView(View view) {
                throw AnonymousClass001.A0O();
            }

            @Override // X.C05F, android.view.MenuItem
            public final MenuItem setAlphabeticShortcut(char c, int i) {
                this.A02 = Character.toLowerCase(c);
                this.A05 = KeyEvent.normalizeMetaState(i);
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setIcon(Drawable drawable) {
                this.A0B = drawable;
                A00();
                return this;
            }

            @Override // X.C05F, android.view.MenuItem
            public final MenuItem setNumericShortcut(char c, int i) {
                this.A03 = c;
                this.A06 = KeyEvent.normalizeMetaState(i);
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setShortcut(char c, char c2) {
                this.A03 = c;
                this.A02 = Character.toLowerCase(c2);
                return this;
            }

            @Override // android.view.MenuItem
            public final MenuItem setTitle(CharSequence charSequence2) {
                this.A0D = charSequence2;
                return this;
            }
        };
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        if (this.A02 == 0) {
            ((AbstractC09900pg) this.A01).A01();
            return;
        }
        C09500ov c09500ov = (C09500ov) this.A01;
        Window.Callback callback = c09500ov.A07;
        if (callback == null || !c09500ov.A0D) {
            return;
        }
        callback.onMenuItemSelected(0, (C09370oe) this.A00);
    }

    public IDxCListenerShape3S0200000_1(AbstractC09900pg abstractC09900pg, ActionBarContextView actionBarContextView) {
        this.A00 = actionBarContextView;
        this.A01 = abstractC09900pg;
    }
}
