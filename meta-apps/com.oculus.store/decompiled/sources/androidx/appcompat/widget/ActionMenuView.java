package androidx.appcompat.widget;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C2FG;
import X.C2Ik;
import X.C2NN;
import X.C2RX;
import X.C2S8;
import X.C2S9;
import X.C2SH;
import X.C2SJ;
import X.C45902Il;
import android.content.Context;
import android.content.res.Configuration;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.ContextThemeWrapper;
import android.view.Menu;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.widget.LinearLayout;

/* loaded from: classes.dex */
public class ActionMenuView extends LinearLayoutCompat implements C2SH {
    public int A00;
    public int A01;
    public C2S9 A02;
    public C2Ik A03;
    public C2SJ A04;
    public int A05;
    public int A06;
    public Context A07;
    public C45902Il A08;
    public C2S8 A09;
    public boolean A0A;

    public ActionMenuView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A0B = false;
        float f = AnonymousClass002.A0Y(context).density;
        this.A01 = (int) (56.0f * f);
        this.A00 = (int) (f * 4.0f);
        this.A07 = context;
        this.A06 = 0;
    }

    private final boolean A00(int i) {
        boolean z = false;
        if (i != 0) {
            getChildAt(i - 1);
            getChildAt(i);
            if (i < getChildCount() && 0 != 0) {
                z = !TextUtils.isEmpty(((C2FG) null).getText());
            }
            if (i > 0 && 0 != 0 && (!TextUtils.isEmpty(((C2FG) null).getText()))) {
                throw AnonymousClass000.A0a("getIcon");
            }
        }
        return z;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    /* renamed from: A03, reason: merged with bridge method [inline-methods] */
    public final C2NN generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        C2NN c2nn;
        if (layoutParams != null) {
            if (layoutParams instanceof C2NN) {
                C2NN c2nn2 = (C2NN) layoutParams;
                c2nn = new C2NN(c2nn2);
                c2nn.A04 = c2nn2.A04;
            } else {
                c2nn = new C2NN(layoutParams);
            }
            if (((LinearLayout.LayoutParams) c2nn).gravity <= 0) {
            }
            return c2nn;
        }
        c2nn = new C2NN(-2, -2);
        c2nn.A04 = false;
        ((LinearLayout.LayoutParams) c2nn).gravity = 16;
        return c2nn;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C2NN;
    }

    @Override // android.view.View
    public final boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        return false;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        C2NN c2nn = new C2NN(-2, -2);
        c2nn.A04 = false;
        ((LinearLayout.LayoutParams) c2nn).gravity = 16;
        return c2nn;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new C2NN(getContext(), attributeSet);
    }

    public Menu getMenu() {
        C45902Il c45902Il = this.A08;
        if (c45902Il == null) {
            Context context = getContext();
            c45902Il = new C45902Il(context);
            this.A08 = c45902Il;
            C2Ik c2Ik = new C2Ik(context);
            this.A03 = c2Ik;
            C2S8 c2rx = this.A09;
            if (c2rx == null) {
                c2rx = new C2RX();
            }
            c2Ik.A02 = c2rx;
        }
        return c45902Il;
    }

    public Drawable getOverflowIcon() {
        getMenu();
        return null;
    }

    public int getPopupTheme() {
        return this.A06;
    }

    public int getWindowAnimations() {
        return 0;
    }

    @Override // android.view.View
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int width;
        int paddingLeft;
        if (!this.A0A) {
            super.onLayout(z, i, i2, i3, i4);
            return;
        }
        int childCount = getChildCount();
        int i5 = (i4 - i2) / 2;
        int i6 = super.A05;
        int i7 = i3 - i;
        int paddingRight = (i7 - getPaddingRight()) - getPaddingLeft();
        boolean zA1H = AnonymousClass002.A1H(getLayoutDirection());
        int i8 = 0;
        int i9 = 0;
        for (int i10 = 0; i10 < childCount; i10++) {
            View childAt = getChildAt(i10);
            if (childAt.getVisibility() != 8) {
                C2NN c2nn = (C2NN) childAt.getLayoutParams();
                if (c2nn.A04) {
                    int measuredWidth = childAt.getMeasuredWidth();
                    if (A00(i10)) {
                        measuredWidth += i6;
                    }
                    int measuredHeight = childAt.getMeasuredHeight();
                    if (zA1H) {
                        paddingLeft = getPaddingLeft() + ((ViewGroup.MarginLayoutParams) c2nn).leftMargin;
                        width = paddingLeft + measuredWidth;
                    } else {
                        width = (getWidth() - getPaddingRight()) - ((ViewGroup.MarginLayoutParams) c2nn).rightMargin;
                        paddingLeft = width - measuredWidth;
                    }
                    int i11 = i5 - (measuredHeight / 2);
                    childAt.layout(paddingLeft, i11, width, measuredHeight + i11);
                    paddingRight -= measuredWidth;
                    i8 = 1;
                } else {
                    paddingRight -= (childAt.getMeasuredWidth() + ((ViewGroup.MarginLayoutParams) c2nn).leftMargin) + ((ViewGroup.MarginLayoutParams) c2nn).rightMargin;
                    A00(i10);
                    i9++;
                }
            }
        }
        if (childCount == 1 && i8 == 0) {
            View childAt2 = getChildAt(0);
            int measuredWidth2 = childAt2.getMeasuredWidth();
            int measuredHeight2 = childAt2.getMeasuredHeight();
            int i12 = (i7 / 2) - (measuredWidth2 / 2);
            int i13 = i5 - (measuredHeight2 / 2);
            childAt2.layout(i12, i13, measuredWidth2 + i12, measuredHeight2 + i13);
            return;
        }
        int i14 = i9 - (i8 ^ 1);
        int iMax = Math.max(0, i14 > 0 ? paddingRight / i14 : 0);
        if (zA1H) {
            int width2 = getWidth() - getPaddingRight();
            for (int i15 = 0; i15 < childCount; i15++) {
                View childAt3 = getChildAt(i15);
                C2NN c2nn2 = (C2NN) childAt3.getLayoutParams();
                if (childAt3.getVisibility() != 8 && !c2nn2.A04) {
                    int i16 = width2 - ((ViewGroup.MarginLayoutParams) c2nn2).rightMargin;
                    int measuredWidth3 = childAt3.getMeasuredWidth();
                    int measuredHeight3 = childAt3.getMeasuredHeight();
                    int i17 = i5 - (measuredHeight3 / 2);
                    childAt3.layout(i16 - measuredWidth3, i17, i16, measuredHeight3 + i17);
                    width2 = i16 - ((measuredWidth3 + ((ViewGroup.MarginLayoutParams) c2nn2).leftMargin) + iMax);
                }
            }
            return;
        }
        int paddingLeft2 = getPaddingLeft();
        for (int i18 = 0; i18 < childCount; i18++) {
            View childAt4 = getChildAt(i18);
            C2NN c2nn3 = (C2NN) childAt4.getLayoutParams();
            if (childAt4.getVisibility() != 8 && !c2nn3.A04) {
                int i19 = paddingLeft2 + ((ViewGroup.MarginLayoutParams) c2nn3).leftMargin;
                int measuredWidth4 = childAt4.getMeasuredWidth();
                int measuredHeight4 = childAt4.getMeasuredHeight();
                int i20 = i5 - (measuredHeight4 / 2);
                childAt4.layout(i19, i20, i19 + measuredWidth4, measuredHeight4 + i20);
                paddingLeft2 = i19 + measuredWidth4 + ((ViewGroup.MarginLayoutParams) c2nn3).rightMargin + iMax;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:105:0x01cf  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x01d2  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00a9  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00de  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x0144  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x014f  */
    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r32, int r33) {
        /*
            Method dump skipped, instructions count: 695
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionMenuView.onMeasure(int, int):void");
    }

    public void setExpandedActionViewsExclusive(boolean z) {
    }

    public void setMenuCallbacks(C2S8 c2s8, C2S9 c2s9) {
        this.A09 = c2s8;
        this.A02 = c2s9;
    }

    public void setOnMenuItemClickListener(C2SJ c2sj) {
        this.A04 = c2sj;
    }

    public void setOverflowIcon(Drawable drawable) {
        getMenu();
    }

    public void setOverflowReserved(boolean z) {
    }

    public void setPopupTheme(int i) {
        if (this.A06 != i) {
            this.A06 = i;
            this.A07 = i == 0 ? getContext() : new ContextThemeWrapper(getContext(), i);
        }
    }

    public void setPresenter(C2Ik c2Ik) {
        this.A03 = c2Ik;
    }

    public ActionMenuView(Context context) {
        this(context, null);
    }
}
