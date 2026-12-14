package androidx.appcompat.widget;

import X.C0S9;
import X.C15071Il;
import X.C1H7;
import X.C1H8;
import X.C1HE;
import X.C1HF;
import X.C1HU;
import X.C1I2;
import X.C1ID;
import X.C1IH;
import X.C1IJ;
import X.C1J0;
import X.C1J4;
import X.C1J5;
import X.C1JA;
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
public class ActionMenuView extends LinearLayoutCompat implements C1HF, C1J4 {
    public C1HE A00;
    public int A01;
    public int A02;
    public C1H8 A03;
    public C1HU A04;
    public C1JA A05;
    public boolean A06;
    public int A07;
    public int A08;
    public Context A09;
    public C1J0 A0A;
    public boolean A0B;

    private final boolean A00(int i) {
        boolean z = false;
        if (i == 0) {
            return false;
        }
        KeyEvent.Callback childAt = getChildAt(i - 1);
        KeyEvent.Callback childAt2 = getChildAt(i);
        if (i < getChildCount() && (childAt instanceof C1J5)) {
            z = false | ((C1J5) childAt).A3y();
        }
        return (i <= 0 || !(childAt2 instanceof C1J5)) ? z : z | ((C1J5) childAt2).A3z();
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
    public final X.C1IH generateLayoutParams(android.view.ViewGroup.LayoutParams r2) {
        /*
            r1 = this;
            if (r2 == 0) goto L1c
            boolean r0 = r2 instanceof X.C1IH
            if (r0 == 0) goto L16
            X.1IH r2 = (X.C1IH) r2
            X.1IH r1 = new X.1IH
            r1.<init>(r2)
        Ld:
            int r0 = r1.gravity
            if (r0 > 0) goto L15
        L11:
            r0 = 16
            r1.gravity = r0
        L15:
            return r1
        L16:
            X.1IH r1 = new X.1IH
            r1.<init>(r2)
            goto Ld
        L1c:
            X.1IH r1 = new X.1IH
            r1.<init>()
            goto L11
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionMenuView.generateLayoutParams(android.view.ViewGroup$LayoutParams):X.1IH");
    }

    @Override // X.C1J4
    public final void A3X(C1H8 c1h8) {
        this.A03 = c1h8;
    }

    @Override // X.C1HF
    public final boolean A3e(C1H7 c1h7) {
        return this.A03.A0K(c1h7, null, 0);
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C1IH;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ C15071Il generateDefaultLayoutParams() {
        C1IH c1ih = new C1IH();
        c1ih.gravity = 16;
        return c1ih;
    }

    public Menu getMenu() {
        C1H8 c1h8 = this.A03;
        if (c1h8 != null) {
            return c1h8;
        }
        Context context = getContext();
        C1H8 c1h82 = new C1H8(context);
        this.A03 = c1h82;
        c1h82.A0C(new C1HE() { // from class: X.1In
            @Override // X.C1HE
            public final void A4a(C1H8 c1h83) {
                C1HE c1he = ActionMenuView.this.A00;
                if (c1he != null) {
                    c1he.A4a(c1h83);
                }
            }

            @Override // X.C1HE
            public final boolean A4Z(MenuItem menuItem, C1H8 c1h83) {
                return false;
            }
        });
        C1HU c1hu = new C1HU(context);
        this.A04 = c1hu;
        c1hu.A0G = true;
        c1hu.A0H = true;
        C1J0 c1j0 = this.A0A;
        if (c1j0 == null) {
            c1j0 = new C1J0() { // from class: X.1J2
                @Override // X.C1J0
                public final void A4F(C1H8 c1h83, boolean z) {
                }

                @Override // X.C1J0
                public final boolean A4h(C1H8 c1h83) {
                    return false;
                }
            };
        }
        c1hu.A07 = c1j0;
        this.A03.A09(this.A09, c1hu);
        C1HU c1hu2 = this.A04;
        c1hu2.A08 = this;
        C1H8 c1h83 = c1hu2.A06;
        this.A03 = c1h83;
        return c1h83;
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
        boolean A1M = C0S9.A1M(getLayoutDirection());
        int i9 = 0;
        int i10 = 0;
        for (int i11 = 0; i11 < childCount; i11++) {
            View childAt = getChildAt(i11);
            if (childAt.getVisibility() != 8) {
                C1IH c1ih = (C1IH) childAt.getLayoutParams();
                if (c1ih.A04) {
                    int measuredWidth = childAt.getMeasuredWidth();
                    if (A00(i11)) {
                        measuredWidth += i7;
                    }
                    int measuredHeight = childAt.getMeasuredHeight();
                    if (A1M) {
                        i5 = getPaddingLeft() + c1ih.leftMargin;
                        width = i5 + measuredWidth;
                    } else {
                        width = (getWidth() - getPaddingRight()) - c1ih.rightMargin;
                        i5 = width - measuredWidth;
                    }
                    int i12 = i6 - (measuredHeight >> 1);
                    childAt.layout(i5, i12, width, measuredHeight + i12);
                    paddingRight -= measuredWidth;
                    i9 = 1;
                } else {
                    paddingRight -= (childAt.getMeasuredWidth() + c1ih.leftMargin) + c1ih.rightMargin;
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
        if (A1M) {
            int width2 = getWidth() - getPaddingRight();
            for (int i16 = 0; i16 < childCount; i16++) {
                View childAt3 = getChildAt(i16);
                C1IH c1ih2 = (C1IH) childAt3.getLayoutParams();
                if (childAt3.getVisibility() != 8 && !c1ih2.A04) {
                    int i17 = width2 - c1ih2.rightMargin;
                    int measuredWidth3 = childAt3.getMeasuredWidth();
                    int measuredHeight3 = childAt3.getMeasuredHeight();
                    int i18 = i6 - (measuredHeight3 >> 1);
                    childAt3.layout(i17 - measuredWidth3, i18, i17, measuredHeight3 + i18);
                    width2 = i17 - ((measuredWidth3 + c1ih2.leftMargin) + max);
                }
            }
            return;
        }
        int paddingLeft = getPaddingLeft();
        for (int i19 = 0; i19 < childCount; i19++) {
            View childAt4 = getChildAt(i19);
            C1IH c1ih3 = (C1IH) childAt4.getLayoutParams();
            if (childAt4.getVisibility() != 8 && !c1ih3.A04) {
                int i20 = paddingLeft + c1ih3.leftMargin;
                int measuredWidth4 = childAt4.getMeasuredWidth();
                int measuredHeight4 = childAt4.getMeasuredHeight();
                int i21 = i6 - (measuredHeight4 >> 1);
                childAt4.layout(i20, i21, i20 + measuredWidth4, measuredHeight4 + i21);
                paddingLeft = i20 + measuredWidth4 + c1ih3.rightMargin + max;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:120:0x01e3, code lost:
    
        if (r23 != 1) goto L107;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x00bc, code lost:
    
        if ((!android.text.TextUtils.isEmpty(((X.C1G4) r14).getText())) == false) goto L30;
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
    public final void onMeasure(int r28, int r29) {
        /*
            Method dump skipped, instructions count: 728
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionMenuView.onMeasure(int, int):void");
    }

    public void setExpandedActionViewsExclusive(boolean z) {
        this.A04.A0E = z;
    }

    public void setMenuCallbacks(C1J0 c1j0, C1HE c1he) {
        this.A0A = c1j0;
        this.A00 = c1he;
    }

    public void setOnMenuItemClickListener(C1JA c1ja) {
        this.A05 = c1ja;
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

    public void setPresenter(C1HU c1hu) {
        this.A04 = c1hu;
        c1hu.A08 = this;
        this.A03 = c1hu.A06;
    }

    public ActionMenuView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBaselineAligned = false;
        float f = C0S9.A0G(context).density;
        this.A02 = (int) (56.0f * f);
        this.A01 = (int) (f * 4.0f);
        this.A09 = context;
        this.A08 = 0;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ C15071Il generateLayoutParams(AttributeSet attributeSet) {
        return new C1IH(getContext(), attributeSet);
    }

    public Drawable getOverflowIcon() {
        getMenu();
        C1HU c1hu = this.A04;
        C1ID c1id = c1hu.A0C;
        if (c1id != null) {
            return c1id.getDrawable();
        }
        if (c1hu.A0F) {
            return c1hu.A03;
        }
        return null;
    }

    public int getPopupTheme() {
        return this.A08;
    }

    @Override // android.view.View
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        C1HU c1hu = this.A04;
        if (c1hu != null) {
            c1hu.A6e(false);
            C1IJ c1ij = this.A04.A0D;
            if (c1ij == null || !c1ij.A04()) {
                return;
            }
            this.A04.A01();
            this.A04.A02();
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C1HU c1hu = this.A04;
        if (c1hu != null) {
            c1hu.A01();
            C1I2 c1i2 = c1hu.A09;
            if (c1i2 != null) {
                c1i2.A02();
            }
        }
    }

    public void setOverflowIcon(Drawable drawable) {
        getMenu();
        C1HU c1hu = this.A04;
        C1ID c1id = c1hu.A0C;
        if (c1id != null) {
            c1id.setImageDrawable(drawable);
        } else {
            c1hu.A0F = true;
            c1hu.A03 = drawable;
        }
    }

    public ActionMenuView(Context context) {
        this(context, null);
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        C1IH c1ih = new C1IH();
        c1ih.gravity = 16;
        return c1ih;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new C1IH(getContext(), attributeSet);
    }
}
