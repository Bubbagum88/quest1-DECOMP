package androidx.appcompat.widget;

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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.StyleRes;
import androidx.appcompat.widget.ActionMenuView;
import kotlin.AbstractC16814Vi;
import kotlin.C02r;
import kotlin.C1Gc;
import kotlin.C4UY;
import kotlin.C4UZ;
import kotlin.C4Uj;
import kotlin.C4Ul;
import kotlin.C4VT;
import kotlin.C4W0;
import kotlin.C4WF;
import kotlin.C4WL;
import kotlin.C4WP;
import kotlin.C4Wt;
import kotlin.C4XD;
import kotlin.C4XE;
import kotlin.C4XF;
import kotlin.C4XV;

/* loaded from: classes2.dex */
public class ActionMenuView extends LinearLayoutCompat implements C4Ul, C4XE {
    public C4Uj A00;
    public int A01;
    public int A02;
    public C4UZ A03;
    public C4VT A04;
    public C4XV A05;
    public boolean A06;
    public int A07;
    public int A08;
    public Context A09;
    public C4XD A0A;
    public boolean A0B;

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    private final boolean A00(int i) {
        boolean z = false;
        if (i == 0) {
            return false;
        }
        KeyEvent.Callback childAt = getChildAt(i - 1);
        KeyEvent.Callback childAt2 = getChildAt(i);
        if (i < getChildCount() && (childAt instanceof C4XF)) {
            z = false | ((C4XF) childAt).A5b();
        }
        return (i <= 0 || !(childAt2 instanceof C4XF)) ? z : z | ((C4XF) childAt2).A5c();
    }

    @Override // android.view.View
    public final boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        return false;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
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
    public final kotlin.C4WF generateLayoutParams(android.view.ViewGroup.LayoutParams r3) {
        /*
            r2 = this;
            if (r3 == 0) goto L1c
            boolean r0 = r3 instanceof kotlin.C4WF
            if (r0 == 0) goto L16
            X.4WF r3 = (kotlin.C4WF) r3
            X.4WF r1 = new X.4WF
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
            X.4WF r1 = new X.4WF
            r1.<init>(r3)
            goto Ld
        L1c:
            X.4WF r1 = new X.4WF
            r1.<init>()
            goto L11
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionMenuView.generateLayoutParams(android.view.ViewGroup$LayoutParams):X.4WF");
    }

    @Override // kotlin.C4XE
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final void A51(C4UZ c4uz) {
        this.A03 = c4uz;
    }

    @Override // kotlin.C4Ul
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final boolean A57(C4UY c4uy) {
        return this.A03.A0J(c4uy, null, 0);
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C4WF;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ C4Wt generateDefaultLayoutParams() {
        C4WF c4wf = new C4WF();
        c4wf.gravity = 16;
        return c4wf;
    }

    public Menu getMenu() {
        C4UZ c4uz = this.A03;
        if (c4uz != null) {
            return c4uz;
        }
        Context context = getContext();
        C4UZ c4uz2 = new C4UZ(context);
        this.A03 = c4uz2;
        c4uz2.A0B(new C4Uj() { // from class: X.4WC
            @Override // kotlin.C4Uj
            public final boolean A6M(@NonNull MenuItem menuItem, @NonNull C4UZ c4uz3) {
                C4XW c4xw;
                C4XV c4xv = ActionMenuView.this.A05;
                return (c4xv == null || (c4xw = ((C4XN) c4xv).A00.A0C) == null || !((C4XM) c4xw).A00.A01.onMenuItemSelected(0, menuItem)) ? false : true;
            }

            @Override // kotlin.C4Uj
            public final void A6N(@NonNull C4UZ c4uz3) {
                C4Uj c4Uj = ActionMenuView.this.A00;
                if (c4Uj != null) {
                    c4Uj.A6N(c4uz3);
                }
            }
        });
        C4VT c4vt = new C4VT(context);
        this.A04 = c4vt;
        c4vt.A0A = true;
        c4vt.A0B = true;
        C4XD c4xd = this.A0A;
        if (c4xd == null) {
            c4xd = new C4XD() { // from class: X.4XG
                @Override // kotlin.C4XD
                public final void A5w(@NonNull C4UZ c4uz3, boolean z) {
                }

                @Override // kotlin.C4XD
                public final boolean A6X(@NonNull C4UZ c4uz3) {
                    return false;
                }
            };
        }
        ((AbstractC16814Vi) c4vt).A03 = c4xd;
        this.A03.A08(this.A09, c4vt);
        C4VT c4vt2 = this.A04;
        ((AbstractC16814Vi) c4vt2).A04 = this;
        C4UZ c4uz3 = ((AbstractC16814Vi) c4vt2).A02;
        this.A03 = c4uz3;
        return c4uz3;
    }

    public int getPopupTheme() {
        return this.A08;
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
        boolean A1W = C1Gc.A1W(getLayoutDirection());
        int i9 = 0;
        int i10 = 0;
        for (int i11 = 0; i11 < childCount; i11++) {
            View childAt = getChildAt(i11);
            if (childAt.getVisibility() != 8) {
                C4WF c4wf = (C4WF) childAt.getLayoutParams();
                if (c4wf.A04) {
                    int measuredWidth = childAt.getMeasuredWidth();
                    if (A00(i11)) {
                        measuredWidth += i7;
                    }
                    int measuredHeight = childAt.getMeasuredHeight();
                    if (A1W) {
                        i5 = getPaddingLeft() + c4wf.leftMargin;
                        width = i5 + measuredWidth;
                    } else {
                        width = (getWidth() - getPaddingRight()) - c4wf.rightMargin;
                        i5 = width - measuredWidth;
                    }
                    int i12 = i6 - (measuredHeight >> 1);
                    childAt.layout(i5, i12, width, measuredHeight + i12);
                    paddingRight -= measuredWidth;
                    i9 = 1;
                } else {
                    paddingRight -= (childAt.getMeasuredWidth() + c4wf.leftMargin) + c4wf.rightMargin;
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
        if (A1W) {
            int width2 = getWidth() - getPaddingRight();
            for (int i16 = 0; i16 < childCount; i16++) {
                View childAt3 = getChildAt(i16);
                C4WF c4wf2 = (C4WF) childAt3.getLayoutParams();
                if (childAt3.getVisibility() != 8 && !c4wf2.A04) {
                    int i17 = width2 - c4wf2.rightMargin;
                    int measuredWidth3 = childAt3.getMeasuredWidth();
                    int measuredHeight3 = childAt3.getMeasuredHeight();
                    int i18 = i6 - (measuredHeight3 >> 1);
                    childAt3.layout(i17 - measuredWidth3, i18, i17, measuredHeight3 + i18);
                    width2 = i17 - ((measuredWidth3 + c4wf2.leftMargin) + max);
                }
            }
            return;
        }
        int paddingLeft = getPaddingLeft();
        for (int i19 = 0; i19 < childCount; i19++) {
            View childAt4 = getChildAt(i19);
            C4WF c4wf3 = (C4WF) childAt4.getLayoutParams();
            if (childAt4.getVisibility() != 8 && !c4wf3.A04) {
                int i20 = paddingLeft + c4wf3.leftMargin;
                int measuredWidth4 = childAt4.getMeasuredWidth();
                int measuredHeight4 = childAt4.getMeasuredHeight();
                int i21 = i6 - (measuredHeight4 >> 1);
                childAt4.layout(i20, i21, i20 + measuredWidth4, measuredHeight4 + i21);
                paddingLeft = i20 + measuredWidth4 + c4wf3.rightMargin + max;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:120:0x01df, code lost:
    
        if (r23 != 1) goto L107;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x00ba, code lost:
    
        if (kotlin.C1Ge.A1Z(((kotlin.C47T) r14).getText()) == false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00ed, code lost:
    
        if (kotlin.C1Ge.A1Z(r0.getText()) == false) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x015b, code lost:
    
        if (r23 != 2) goto L72;
     */
    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r31, int r32) {
        /*
            Method dump skipped, instructions count: 724
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionMenuView.onMeasure(int, int):void");
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setExpandedActionViewsExclusive(boolean z) {
        this.A04.A08 = z;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setMenuCallbacks(C4XD c4xd, C4Uj c4Uj) {
        this.A0A = c4xd;
        this.A00 = c4Uj;
    }

    public void setOnMenuItemClickListener(C4XV c4xv) {
        this.A05 = c4xv;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setOverflowReserved(boolean z) {
        this.A06 = z;
    }

    public void setPopupTheme(@StyleRes int i) {
        if (this.A08 != i) {
            this.A08 = i;
            this.A09 = i == 0 ? getContext() : new ContextThemeWrapper(getContext(), i);
        }
    }

    @RestrictTo({C02r.LIBRARY})
    public void setPresenter(C4VT c4vt) {
        this.A04 = c4vt;
        ((AbstractC16814Vi) c4vt).A04 = this;
        this.A03 = ((AbstractC16814Vi) c4vt).A02;
    }

    public ActionMenuView(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBaselineAligned = false;
        float f = C1Gc.A0M(context).density;
        this.A02 = (int) (56.0f * f);
        this.A01 = (int) (f * 4.0f);
        this.A09 = context;
        this.A08 = 0;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new C4WF(getContext(), attributeSet);
    }

    @Nullable
    public Drawable getOverflowIcon() {
        getMenu();
        C4VT c4vt = this.A04;
        C4WL c4wl = c4vt.A06;
        if (c4wl != null) {
            return c4wl.getDrawable();
        }
        if (c4vt.A09) {
            return c4vt.A02;
        }
        return null;
    }

    @Override // android.view.View
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        C4VT c4vt = this.A04;
        if (c4vt != null) {
            c4vt.A9n(false);
            C4WP c4wp = this.A04.A07;
            if (c4wp == null || !c4wp.A04()) {
                return;
            }
            this.A04.A01();
            this.A04.A02();
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C4VT c4vt = this.A04;
        if (c4vt != null) {
            c4vt.A01();
            C4W0 c4w0 = c4vt.A03;
            if (c4w0 != null) {
                c4w0.A02();
            }
        }
    }

    public void setOverflowIcon(@Nullable Drawable drawable) {
        getMenu();
        C4VT c4vt = this.A04;
        C4WL c4wl = c4vt.A06;
        if (c4wl != null) {
            c4wl.setImageDrawable(drawable);
        } else {
            c4vt.A09 = true;
            c4vt.A02 = drawable;
        }
    }

    public ActionMenuView(@NonNull Context context) {
        this(context, null);
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        C4WF c4wf = new C4WF();
        c4wf.gravity = 16;
        return c4wf;
    }

    @Override // androidx.appcompat.widget.LinearLayoutCompat, android.view.ViewGroup
    public final /* bridge */ /* synthetic */ C4Wt generateLayoutParams(AttributeSet attributeSet) {
        return new C4WF(getContext(), attributeSet);
    }
}
