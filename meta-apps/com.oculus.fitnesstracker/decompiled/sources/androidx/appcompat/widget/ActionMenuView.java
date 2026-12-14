package androidx.appcompat.widget;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C09230oO;
import X.C09300oX;
import X.C09380of;
import X.C09460on;
import X.C09490oq;
import X.C09560p1;
import X.C09930pj;
import X.C09950pl;
import X.InterfaceC09270oU;
import X.InterfaceC10360qS;
import X.InterfaceC10450qb;
import X.InterfaceC10480qe;
import X.InterfaceC10490qf;
import X.InterfaceC10540qk;
import android.content.Context;
import android.content.res.Configuration;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.ContextThemeWrapper;
import android.view.KeyEvent;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import androidx.appcompat.widget.ActionMenuView;

/* loaded from: classes2.dex */
public class ActionMenuView extends LinearLayoutCompat implements InterfaceC09270oU, InterfaceC10480qe {
    public InterfaceC10360qS A00;
    public int A01;
    public int A02;
    public C09460on A03;
    public C09490oq A04;
    public InterfaceC10540qk A05;
    public boolean A06;
    public int A07;
    public int A08;
    public Context A09;
    public InterfaceC10450qb A0A;
    public boolean A0B;

    public ActionMenuView(Context context) {
        this(context, null);
    }

    private final boolean A00(int i) {
        boolean z = false;
        if (i == 0) {
            return false;
        }
        KeyEvent.Callback childAt = getChildAt(i - 1);
        KeyEvent.Callback childAt2 = getChildAt(i);
        if (i < getChildCount() && (childAt instanceof InterfaceC10490qf)) {
            z = false | ((InterfaceC10490qf) childAt).A54();
        }
        return (i <= 0 || !(childAt2 instanceof InterfaceC10490qf)) ? z : z | ((InterfaceC10490qf) childAt2).A55();
    }

    @Override // android.view.View
    public final boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        return false;
    }

    public int getWindowAnimations() {
        return 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000f, code lost:
    
        if (r1.gravity <= 0) goto L8;
     */
    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C09930pj generateLayoutParams(android.view.ViewGroup.LayoutParams r3) {
        /*
            r2 = this;
            if (r3 == 0) goto L1c
            boolean r0 = r3 instanceof X.C09930pj
            if (r0 == 0) goto L16
            X.0pj r3 = (X.C09930pj) r3
            X.0pj r1 = new X.0pj
            r1.<init>(r3)
        Ld:
            int r0 = r1.gravity
            if (r0 > 0) goto L15
        L11:
            r0 = 16
            r1.gravity = r0
        L15:
            return r1
        L16:
            X.0pj r1 = new X.0pj
            r1.<init>(r3)
            goto Ld
        L1c:
            X.0pj r1 = new X.0pj
            r1.<init>()
            goto L11
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionMenuView.generateLayoutParams(android.view.ViewGroup$LayoutParams):X.0pj");
    }

    @Override // X.InterfaceC10480qe
    public final void A4T(C09460on c09460on) {
        this.A03 = c09460on;
    }

    @Override // X.InterfaceC09270oU
    public final boolean A4Z(C09380of c09380of) {
        return this.A03.A0J(c09380of, null, 0);
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C09930pj;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ C09230oO generateDefaultLayoutParams() {
        C09930pj c09930pj = new C09930pj();
        c09930pj.gravity = 16;
        return c09930pj;
    }

    public Menu getMenu() {
        C09460on c09460on = this.A03;
        if (c09460on != null) {
            return c09460on;
        }
        Context context = getContext();
        C09460on c09460on2 = new C09460on(context);
        this.A03 = c09460on2;
        c09460on2.A0B(new InterfaceC10360qS() { // from class: X.0qH
            @Override // X.InterfaceC10360qS
            public final void A5h(C09460on c09460on3) {
                InterfaceC10360qS interfaceC10360qS = ActionMenuView.this.A00;
                if (interfaceC10360qS != null) {
                    interfaceC10360qS.A5h(c09460on3);
                }
            }

            @Override // X.InterfaceC10360qS
            public final boolean A5g(MenuItem menuItem, C09460on c09460on3) {
                return false;
            }
        });
        C09490oq c09490oq = new C09490oq(context);
        this.A04 = c09490oq;
        c09490oq.A0G = true;
        c09490oq.A0H = true;
        InterfaceC10450qb interfaceC10450qb = this.A0A;
        if (interfaceC10450qb == null) {
            interfaceC10450qb = new InterfaceC10450qb() { // from class: X.0qd
                @Override // X.InterfaceC10450qb
                public final void A5L(C09460on c09460on3, boolean z) {
                }

                @Override // X.InterfaceC10450qb
                public final boolean A5o(C09460on c09460on3) {
                    return false;
                }
            };
        }
        c09490oq.A07 = interfaceC10450qb;
        this.A03.A08(this.A09, c09490oq);
        C09490oq c09490oq2 = this.A04;
        c09490oq2.A08 = this;
        C09460on c09460on3 = c09490oq2.A06;
        this.A03 = c09460on3;
        return c09460on3;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int width;
        int i5;
        if (!this.A0B) {
            super.onLayout(z, i, i2, i3, i4);
            return;
        }
        int childCount = getChildCount();
        int i6 = (i4 - i2) >> 1;
        int i7 = this.mDividerWidth;
        int i8 = i3 - i;
        int paddingRight = (i8 - getPaddingRight()) - getPaddingLeft();
        boolean A1O = AnonymousClass000.A1O(getLayoutDirection());
        int i9 = 0;
        int i10 = 0;
        for (int i11 = 0; i11 < childCount; i11++) {
            View childAt = getChildAt(i11);
            if (childAt.getVisibility() != 8) {
                C09930pj c09930pj = (C09930pj) childAt.getLayoutParams();
                if (c09930pj.A04) {
                    int measuredWidth = childAt.getMeasuredWidth();
                    if (A00(i11)) {
                        measuredWidth += i7;
                    }
                    int measuredHeight = childAt.getMeasuredHeight();
                    if (A1O) {
                        i5 = getPaddingLeft() + c09930pj.leftMargin;
                        width = i5 + measuredWidth;
                    } else {
                        width = (getWidth() - getPaddingRight()) - c09930pj.rightMargin;
                        i5 = width - measuredWidth;
                    }
                    int i12 = i6 - (measuredHeight >> 1);
                    childAt.layout(i5, i12, width, measuredHeight + i12);
                    paddingRight -= measuredWidth;
                    i9 = 1;
                } else {
                    paddingRight -= (childAt.getMeasuredWidth() + c09930pj.leftMargin) + c09930pj.rightMargin;
                    A00(i11);
                    i10++;
                }
            }
        }
        if (childCount == 1 && i9 == 0) {
            View childAt2 = getChildAt(0);
            int measuredWidth2 = childAt2.getMeasuredWidth();
            int measuredHeight2 = childAt2.getMeasuredHeight();
            int i13 = (i8 >> 1) - (measuredWidth2 >> 1);
            int i14 = i6 - (measuredHeight2 >> 1);
            childAt2.layout(i13, i14, measuredWidth2 + i13, measuredHeight2 + i14);
            return;
        }
        int i15 = i10 - (i9 ^ 1);
        int max = Math.max(0, i15 > 0 ? paddingRight / i15 : 0);
        if (A1O) {
            int width2 = getWidth() - getPaddingRight();
            for (int i16 = 0; i16 < childCount; i16++) {
                View childAt3 = getChildAt(i16);
                C09930pj c09930pj2 = (C09930pj) childAt3.getLayoutParams();
                if (childAt3.getVisibility() != 8 && !c09930pj2.A04) {
                    int i17 = width2 - c09930pj2.rightMargin;
                    int measuredWidth3 = childAt3.getMeasuredWidth();
                    int measuredHeight3 = childAt3.getMeasuredHeight();
                    int i18 = i6 - (measuredHeight3 >> 1);
                    childAt3.layout(i17 - measuredWidth3, i18, i17, measuredHeight3 + i18);
                    width2 = i17 - ((measuredWidth3 + c09930pj2.leftMargin) + max);
                }
            }
            return;
        }
        int paddingLeft = getPaddingLeft();
        for (int i19 = 0; i19 < childCount; i19++) {
            View childAt4 = getChildAt(i19);
            C09930pj c09930pj3 = (C09930pj) childAt4.getLayoutParams();
            if (childAt4.getVisibility() != 8 && !c09930pj3.A04) {
                int i20 = paddingLeft + c09930pj3.leftMargin;
                int measuredWidth4 = childAt4.getMeasuredWidth();
                int measuredHeight4 = childAt4.getMeasuredHeight();
                int i21 = i6 - (measuredHeight4 >> 1);
                childAt4.layout(i20, i21, i20 + measuredWidth4, measuredHeight4 + i21);
                paddingLeft = i20 + measuredWidth4 + c09930pj3.rightMargin + max;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:120:0x01e3, code lost:
    
        if (r23 != 1) goto L107;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x00bc, code lost:
    
        if ((!android.text.TextUtils.isEmpty(((X.C09030o2) r14).getText())) == false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00f1, code lost:
    
        if ((!android.text.TextUtils.isEmpty(r0.getText())) == false) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x015f, code lost:
    
        if (r23 != 2) goto L72;
     */
    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r31, int r32) {
        /*
            Method dump skipped, instructions count: 728
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionMenuView.onMeasure(int, int):void");
    }

    public void setExpandedActionViewsExclusive(boolean z) {
        this.A04.A0E = z;
    }

    public void setMenuCallbacks(InterfaceC10450qb interfaceC10450qb, InterfaceC10360qS interfaceC10360qS) {
        this.A0A = interfaceC10450qb;
        this.A00 = interfaceC10360qS;
    }

    public void setOnMenuItemClickListener(InterfaceC10540qk interfaceC10540qk) {
        this.A05 = interfaceC10540qk;
    }

    public void setOverflowReserved(boolean z) {
        this.A06 = z;
    }

    public void setPopupTheme(int i) {
        if (this.A08 != i) {
            this.A08 = i;
            this.A09 = i == 0 ? getContext() : new ContextThemeWrapper(getContext(), i);
        }
    }

    public void setPresenter(C09490oq c09490oq) {
        this.A04 = c09490oq;
        c09490oq.A08 = this;
        this.A03 = c09490oq.A06;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ C09230oO generateLayoutParams(AttributeSet attributeSet) {
        return new C09930pj(getContext(), attributeSet);
    }

    public Drawable getOverflowIcon() {
        getMenu();
        C09490oq c09490oq = this.A04;
        C09300oX c09300oX = c09490oq.A0C;
        if (c09300oX != null) {
            return c09300oX.getDrawable();
        }
        if (c09490oq.A0F) {
            return c09490oq.A03;
        }
        return null;
    }

    public int getPopupTheme() {
        return this.A08;
    }

    @Override // android.view.View
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        C09490oq c09490oq = this.A04;
        if (c09490oq != null) {
            c09490oq.A8G(false);
            C09950pl c09950pl = this.A04.A0D;
            if (c09950pl == null || !c09950pl.A04()) {
                return;
            }
            this.A04.A01();
            this.A04.A02();
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C09490oq c09490oq = this.A04;
        if (c09490oq != null) {
            c09490oq.A01();
            C09560p1 c09560p1 = c09490oq.A09;
            if (c09560p1 != null) {
                c09560p1.A02();
            }
        }
    }

    public void setOverflowIcon(Drawable drawable) {
        getMenu();
        C09490oq c09490oq = this.A04;
        C09300oX c09300oX = c09490oq.A0C;
        if (c09300oX != null) {
            c09300oX.setImageDrawable(drawable);
        } else {
            c09490oq.A0F = true;
            c09490oq.A03 = drawable;
        }
    }

    public ActionMenuView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBaselineAligned = false;
        float f = AnonymousClass001.A06(context).density;
        this.A02 = (int) (56.0f * f);
        this.A01 = (int) (f * 4.0f);
        this.A09 = context;
        this.A08 = 0;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        C09930pj c09930pj = new C09930pj();
        c09930pj.gravity = 16;
        return c09930pj;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new C09930pj(getContext(), attributeSet);
    }
}
