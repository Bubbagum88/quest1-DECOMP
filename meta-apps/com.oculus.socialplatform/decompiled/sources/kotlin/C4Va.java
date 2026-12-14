package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.view.ActionProvider;
import android.view.ContextMenu;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.SubMenu;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.widget.TextView;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.appcompat.widget.ActionMenuView;
import androidx.appcompat.widget.Toolbar;
import com.oculus.socialplatform.R;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4Va, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4Va implements C4XA {
    public int A00;
    public int A01;
    public Drawable A02;
    public Drawable A03;
    public Drawable A04;
    public Drawable A05;
    public View A06;
    public Window.Callback A07;
    public C4VT A08;
    public Toolbar A09;
    public CharSequence A0A;
    public CharSequence A0B;
    public CharSequence A0C;
    public boolean A0D;
    public boolean A0E;

    public C4Va(Toolbar toolbar, boolean z) {
        Drawable drawable;
        this.A00 = 0;
        this.A09 = toolbar;
        CharSequence charSequence = toolbar.A0E;
        this.A0C = charSequence;
        this.A0B = toolbar.A0D;
        this.A0E = AnonymousClass001.A1W(charSequence);
        this.A05 = toolbar.getNavigationIcon();
        C47Q A00 = C47Q.A00(toolbar.getContext(), null, C49M.A00, R.attr.actionBarStyle, 0);
        this.A02 = A00.A02(15);
        if (z) {
            TypedArray typedArray = A00.A02;
            CharSequence text = typedArray.getText(27);
            if (!TextUtils.isEmpty(text)) {
                this.A0E = true;
                this.A0C = text;
                if ((this.A01 & 8) != 0) {
                    this.A09.setTitle(text);
                }
            }
            CharSequence text2 = typedArray.getText(25);
            if (!TextUtils.isEmpty(text2)) {
                this.A0B = text2;
                if ((this.A01 & 8) != 0) {
                    this.A09.setSubtitle(text2);
                }
            }
            Drawable A02 = A00.A02(20);
            if (A02 != null) {
                this.A04 = A02;
                A00(this);
            }
            Drawable A022 = A00.A02(17);
            if (A022 != null) {
                this.A03 = A022;
                A00(this);
            }
            if (this.A05 == null && (drawable = this.A02) != null) {
                this.A05 = drawable;
                this.A09.setNavigationIcon((this.A01 & 4) != 0 ? drawable : null);
            }
            A8e(typedArray.getInt(10, 0));
            int resourceId = typedArray.getResourceId(9, 0);
            if (resourceId != 0) {
                View inflate = LayoutInflater.from(this.A09.getContext()).inflate(resourceId, (ViewGroup) this.A09, false);
                View view = this.A06;
                if (view != null && (this.A01 & 16) != 0) {
                    this.A09.removeView(view);
                }
                this.A06 = inflate;
                if (inflate != null && (this.A01 & 16) != 0) {
                    this.A09.addView(inflate);
                }
                A8e(this.A01 | 16);
            }
            int layoutDimension = typedArray.getLayoutDimension(13, 0);
            if (layoutDimension > 0) {
                ViewGroup.LayoutParams layoutParams = this.A09.getLayoutParams();
                layoutParams.height = layoutDimension;
                this.A09.setLayoutParams(layoutParams);
            }
            int dimensionPixelOffset = typedArray.getDimensionPixelOffset(7, -1);
            int dimensionPixelOffset2 = typedArray.getDimensionPixelOffset(3, -1);
            if (dimensionPixelOffset >= 0 || dimensionPixelOffset2 >= 0) {
                Toolbar toolbar2 = this.A09;
                int max = Math.max(dimensionPixelOffset, 0);
                int max2 = Math.max(dimensionPixelOffset2, 0);
                C17114Wx c17114Wx = toolbar2.A0A;
                if (c17114Wx == null) {
                    c17114Wx = new C17114Wx();
                    toolbar2.A0A = c17114Wx;
                }
                c17114Wx.A00(max, max2);
            }
            int resourceId2 = typedArray.getResourceId(28, 0);
            if (resourceId2 != 0) {
                Toolbar toolbar3 = this.A09;
                Context context = toolbar3.getContext();
                toolbar3.A05 = resourceId2;
                TextView textView = toolbar3.A08;
                if (textView != null) {
                    textView.setTextAppearance(context, resourceId2);
                }
            }
            int resourceId3 = typedArray.getResourceId(26, 0);
            if (resourceId3 != 0) {
                Toolbar toolbar4 = this.A09;
                Context context2 = toolbar4.getContext();
                toolbar4.A04 = resourceId3;
                TextView textView2 = toolbar4.A07;
                if (textView2 != null) {
                    textView2.setTextAppearance(context2, resourceId3);
                }
            }
            int resourceId4 = typedArray.getResourceId(22, 0);
            if (resourceId4 != 0) {
                this.A09.setPopupTheme(resourceId4);
            }
        } else {
            Toolbar toolbar5 = this.A09;
            int i = 11;
            if (toolbar5.getNavigationIcon() != null) {
                i = 15;
                this.A02 = toolbar5.getNavigationIcon();
            }
            this.A01 = i;
        }
        A00.A02.recycle();
        if (R.string.abc_action_bar_up_description != this.A00) {
            this.A00 = R.string.abc_action_bar_up_description;
            if (TextUtils.isEmpty(this.A09.getNavigationContentDescription())) {
                int i2 = this.A00;
                String string = i2 == 0 ? null : this.A09.getContext().getString(i2);
                this.A0A = string;
                if ((this.A01 & 4) != 0) {
                    boolean isEmpty = TextUtils.isEmpty(string);
                    Toolbar toolbar6 = this.A09;
                    if (isEmpty) {
                        toolbar6.setNavigationContentDescription(this.A00);
                    } else {
                        toolbar6.setNavigationContentDescription(this.A0A);
                    }
                }
            }
        }
        this.A0A = this.A09.getNavigationContentDescription();
        this.A09.setNavigationOnClickListener(new View.OnClickListener() { // from class: X.4WI
            public final C49I A00;

            /* JADX WARN: Type inference failed for: r0v1, types: [X.49I] */
            {
                this.A00 = new AnonymousClass071(C4Va.this.A09.getContext(), C4Va.this.A0C) { // from class: X.49I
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

                    @Override // kotlin.AnonymousClass071
                    public final C09X A4T() {
                        return null;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final boolean collapseActionView() {
                        return false;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final boolean expandActionView() {
                        return false;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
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

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final boolean isActionViewExpanded() {
                        return false;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final void setShowAsAction(int i3) {
                    }

                    private void A00() {
                        Drawable drawable2 = this.A0B;
                        if (drawable2 != null) {
                            if (this.A0F || this.A0G) {
                                this.A0B = drawable2;
                                Drawable mutate = drawable2.mutate();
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

                    @Override // kotlin.AnonymousClass071
                    public final AnonymousClass071 A8b(CharSequence charSequence2) {
                        this.A00 = charSequence2;
                        return this;
                    }

                    @Override // kotlin.AnonymousClass071
                    public final AnonymousClass071 A94(CharSequence charSequence2) {
                        this.A01 = charSequence2;
                        return this;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final int getAlphabeticModifiers() {
                        return this.A05;
                    }

                    @Override // android.view.MenuItem
                    public final char getAlphabeticShortcut() {
                        return this.A02;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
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

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final ColorStateList getIconTintList() {
                        return this.A09;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final PorterDuff.Mode getIconTintMode() {
                        return this.A0A;
                    }

                    @Override // android.view.MenuItem
                    public final Intent getIntent() {
                        return this.A08;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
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

                    @Override // android.view.MenuItem
                    public final CharSequence getTitleCondensed() {
                        CharSequence charSequence2 = this.A0E;
                        return charSequence2 == null ? this.A0D : charSequence2;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final CharSequence getTooltipText() {
                        return this.A01;
                    }

                    @Override // android.view.MenuItem
                    public final boolean isCheckable() {
                        return (this.A04 & 1) != 0;
                    }

                    @Override // android.view.MenuItem
                    public final boolean isChecked() {
                        return AnonymousClass001.A1O(this.A04 & 2);
                    }

                    @Override // android.view.MenuItem
                    public final boolean isEnabled() {
                        return AnonymousClass001.A1O(this.A04 & 16);
                    }

                    @Override // android.view.MenuItem
                    public final boolean isVisible() {
                        return AnonymousClass001.A1P(this.A04 & 8);
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setCheckable(boolean z2) {
                        this.A04 = (z2 ? 1 : 0) | (this.A04 & (-2));
                        return this;
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setChecked(boolean z2) {
                        this.A04 = (z2 ? 2 : 0) | (this.A04 & (-3));
                        return this;
                    }

                    @Override // android.view.MenuItem
                    public final /* bridge */ /* synthetic */ MenuItem setContentDescription(CharSequence charSequence2) {
                        this.A00 = charSequence2;
                        return this;
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setEnabled(boolean z2) {
                        this.A04 = (z2 ? 16 : 0) | (this.A04 & (-17));
                        return this;
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setIcon(int i3) {
                        this.A0B = this.A07.getDrawable(i3);
                        A00();
                        return this;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final MenuItem setIconTintList(@Nullable ColorStateList colorStateList) {
                        this.A09 = colorStateList;
                        this.A0F = true;
                        A00();
                        return this;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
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

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final MenuItem setNumericShortcut(char c, int i3) {
                        this.A03 = c;
                        this.A06 = KeyEvent.normalizeMetaState(i3);
                        return this;
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setOnMenuItemClickListener(MenuItem.OnMenuItemClickListener onMenuItemClickListener) {
                        this.A0C = onMenuItemClickListener;
                        return this;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final MenuItem setShortcut(char c, char c2, int i3, int i4) {
                        this.A03 = c;
                        this.A06 = KeyEvent.normalizeMetaState(i3);
                        this.A02 = Character.toLowerCase(c2);
                        this.A05 = KeyEvent.normalizeMetaState(i4);
                        return this;
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final /* bridge */ /* synthetic */ MenuItem setShowAsActionFlags(int i3) {
                        return this;
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setTitle(int i3) {
                        this.A0D = C1Gd.A0m(this.A07, i3);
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
                    public final MenuItem setVisible(boolean z2) {
                        this.A04 = (this.A04 & 8) | (z2 ? 0 : 8);
                        return this;
                    }

                    {
                        this.A07 = r2;
                        this.A0D = r3;
                    }

                    @Override // kotlin.AnonymousClass071
                    public final AnonymousClass071 A93(C09X c09x) {
                        throw AnonymousClass001.A0k();
                    }

                    @Override // android.view.MenuItem
                    public final ActionProvider getActionProvider() {
                        throw AnonymousClass001.A0k();
                    }

                    @Override // android.view.MenuItem
                    public final int getItemId() {
                        return android.R.id.home;
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setActionProvider(ActionProvider actionProvider) {
                        throw AnonymousClass001.A0k();
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final /* bridge */ /* synthetic */ MenuItem setActionView(int i3) {
                        throw AnonymousClass001.A0k();
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final MenuItem setAlphabeticShortcut(char c, int i3) {
                        this.A02 = Character.toLowerCase(c);
                        this.A05 = KeyEvent.normalizeMetaState(i3);
                        return this;
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setOnActionExpandListener(MenuItem.OnActionExpandListener onActionExpandListener) {
                        throw AnonymousClass001.A0k();
                    }

                    @Override // kotlin.AnonymousClass071, android.view.MenuItem
                    public final /* bridge */ /* synthetic */ MenuItem setActionView(View view2) {
                        throw AnonymousClass001.A0k();
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setAlphabeticShortcut(char c) {
                        this.A02 = Character.toLowerCase(c);
                        return this;
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setIcon(Drawable drawable2) {
                        this.A0B = drawable2;
                        A00();
                        return this;
                    }

                    @Override // android.view.MenuItem
                    public final MenuItem setNumericShortcut(char c) {
                        this.A03 = c;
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
            public final void onClick(View view2) {
                C4Va c4Va = C4Va.this;
                Window.Callback callback = c4Va.A07;
                if (callback == null || !c4Va.A0D) {
                    return;
                }
                callback.onMenuItemSelected(0, this.A00);
            }
        });
    }

    public static void A00(C4Va c4Va) {
        Drawable drawable;
        int i = c4Va.A01;
        if ((i & 2) == 0) {
            drawable = null;
        } else if ((i & 1) == 0 || (drawable = c4Va.A04) == null) {
            drawable = c4Va.A03;
        }
        c4Va.A09.setLogo(drawable);
    }

    @Override // kotlin.C4XA
    public final void A2I() {
        C4VT c4vt;
        ActionMenuView actionMenuView = this.A09.A09;
        if (actionMenuView == null || (c4vt = actionMenuView.A04) == null) {
            return;
        }
        c4vt.A01();
        C4W0 c4w0 = c4vt.A03;
        if (c4w0 != null) {
            c4w0.A02();
        }
    }

    @Override // kotlin.C4XA
    public final void A8e(int i) {
        View view;
        CharSequence charSequence;
        Drawable drawable;
        int i2 = this.A01 ^ i;
        this.A01 = i;
        if (i2 != 0) {
            if ((i2 & 4) != 0) {
                if ((i & 4) != 0) {
                    CharSequence charSequence2 = this.A0A;
                    boolean isEmpty = TextUtils.isEmpty(charSequence2);
                    Toolbar toolbar = this.A09;
                    if (isEmpty) {
                        toolbar.setNavigationContentDescription(this.A00);
                    } else {
                        toolbar.setNavigationContentDescription(charSequence2);
                    }
                }
                int i3 = this.A01 & 4;
                Toolbar toolbar2 = this.A09;
                if (i3 != 0) {
                    drawable = this.A05;
                    if (drawable == null) {
                        drawable = this.A02;
                    }
                } else {
                    drawable = null;
                }
                toolbar2.setNavigationIcon(drawable);
            }
            if ((i2 & 3) != 0) {
                A00(this);
            }
            if ((i2 & 8) != 0) {
                int i4 = i & 8;
                Toolbar toolbar3 = this.A09;
                if (i4 != 0) {
                    toolbar3.setTitle(this.A0C);
                    charSequence = this.A0B;
                } else {
                    charSequence = null;
                    toolbar3.setTitle((CharSequence) null);
                }
                toolbar3.setSubtitle(charSequence);
            }
            if ((i2 & 16) == 0 || (view = this.A06) == null) {
                return;
            }
            int i5 = i & 16;
            Toolbar toolbar4 = this.A09;
            if (i5 != 0) {
                toolbar4.addView(view);
            } else {
                toolbar4.removeView(view);
            }
        }
    }

    @Override // kotlin.C4XA
    public final void setWindowTitle(CharSequence charSequence) {
        if (this.A0E) {
            return;
        }
        this.A0C = charSequence;
        if ((this.A01 & 8) != 0) {
            this.A09.setTitle(charSequence);
        }
    }
}
