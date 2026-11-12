package androidx.appcompat.widget;

import X.AbstractC431124w;
import X.AnonymousClass000;
import X.AnonymousClass255;
import X.C2QA;
import X.C2RO;
import X.C2RV;
import X.C2RW;
import X.C2S8;
import X.C2SC;
import X.C2SI;
import X.C430924u;
import X.C431324y;
import X.C436527f;
import X.InterfaceC46712Mf;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.content.Context;
import android.content.res.Configuration;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.Menu;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.view.WindowInsets;

/* loaded from: classes.dex */
public class ActionBarOverlayLayout extends ViewGroup implements InterfaceC46712Mf, C2QA, C2SI {
    public static final Rect A0M;
    public static final C431324y A0N;
    public boolean A00;
    public int A01;
    public int A02;
    public C2SC A03;
    public C431324y A04;
    public C431324y A05;
    public C431324y A06;
    public C431324y A07;
    public boolean A08;
    public final AnimatorListenerAdapter A09;
    public final Rect A0A;
    public final Rect A0B;
    public final Rect A0C;
    public final Rect A0D;
    public final Rect A0E;
    public final Rect A0F;
    public final Rect A0G;
    public final Rect A0H;
    public final C2RW A0I;
    public final C2RO A0J;
    public final Runnable A0K;
    public final Runnable A0L;

    static {
        C436527f c436527f = new C436527f();
        AnonymousClass255 anonymousClass255 = new AnonymousClass255(0, 1, 0, 1);
        AbstractC431124w abstractC431124w = c436527f.A00;
        abstractC431124w.A01(anonymousClass255);
        A0N = abstractC431124w.A00();
        A0M = AnonymousClass000.A0G();
    }

    public ActionBarOverlayLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A0A = AnonymousClass000.A0G();
        this.A0E = AnonymousClass000.A0G();
        this.A0C = AnonymousClass000.A0G();
        this.A0H = AnonymousClass000.A0G();
        this.A0B = AnonymousClass000.A0G();
        this.A0F = AnonymousClass000.A0G();
        this.A0D = AnonymousClass000.A0G();
        this.A0G = AnonymousClass000.A0G();
        C431324y c431324y = C431324y.A01;
        this.A04 = c431324y;
        this.A06 = c431324y;
        this.A05 = c431324y;
        this.A07 = c431324y;
        this.A09 = new AnimatorListenerAdapter() { // from class: X.2MN
            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public final void onAnimationCancel(Animator animator) {
                this.A00.A00 = false;
            }

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public final void onAnimationEnd(Animator animator) {
                this.A00.A00 = false;
            }
        };
        this.A0L = new Runnable() { // from class: X.2Mm
            public static final String __redex_internal_original_name = "ActionBarOverlayLayout$2";

            @Override // java.lang.Runnable
            public final void run() {
                throw AnonymousClass000.A0a("animate");
            }
        };
        this.A0K = new Runnable() { // from class: X.2Mn
            public static final String __redex_internal_original_name = "ActionBarOverlayLayout$3";

            @Override // java.lang.Runnable
            public final void run() {
                throw AnonymousClass000.A0a("animate");
            }
        };
        this.A0J = new C2RO();
        C2RW c2rw = new C2RW(context);
        c2rw.setWillNotDraw(true);
        this.A0I = c2rw;
        addView(c2rw);
    }

    @Override // X.InterfaceC46712Mf
    public final void AFP(View view, int[] iArr, int i, int i2, int i3) {
    }

    @Override // X.C2QA
    public final void AFQ(int[] iArr, int i, int i2, int i3, int i4, int i5) {
    }

    @Override // X.InterfaceC46712Mf
    public final void AFR(int i, int i2, int i3, int i4, int i5) {
    }

    @Override // X.InterfaceC46712Mf
    public final void AFS(View view, View view2, int i, int i2) {
    }

    @Override // X.InterfaceC46712Mf
    public final boolean AHI(View view, View view2, int i, int i2) {
        return i2 == 0 && onStartNestedScroll(view, view2, i);
    }

    @Override // X.InterfaceC46712Mf
    public final void AHO(View view, int i) {
    }

    @Override // android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C2RV;
    }

    @Override // android.view.View
    public final void draw(Canvas canvas) {
        super.draw(canvas);
    }

    @Override // android.view.View
    public final boolean fitSystemWindows(Rect rect) {
        return super.fitSystemWindows(rect);
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C2RV(-1, -1);
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new C2RV(getContext(), attributeSet);
    }

    public int getActionBarHideOffset() {
        return 0;
    }

    @Override // android.view.ViewGroup
    public int getNestedScrollAxes() {
        C2RO c2ro = this.A0J;
        return c2ro.A01 | c2ro.A00;
    }

    public CharSequence getTitle() {
        throw AnonymousClass000.A0a("getTitle");
    }

    @Override // android.view.View
    public final WindowInsets onApplyWindowInsets(WindowInsets windowInsets) {
        C430924u c430924u = C431324y.A00(this, windowInsets).A00;
        new Rect(c430924u.A08().A01, c430924u.A08().A03, c430924u.A08().A02, c430924u.A08().A00);
        throw AnonymousClass000.A0a("getLayoutParams");
    }

    @Override // android.view.View
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        requestApplyInsets();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int childCount = getChildCount();
        int paddingLeft = getPaddingLeft();
        int paddingTop = getPaddingTop();
        for (int i5 = 0; i5 < childCount; i5++) {
            View childAt = getChildAt(i5);
            if (childAt.getVisibility() != 8) {
                ViewGroup.MarginLayoutParams marginLayoutParamsA0L = AnonymousClass000.A0L(childAt);
                int measuredWidth = childAt.getMeasuredWidth();
                int measuredHeight = childAt.getMeasuredHeight();
                int i6 = marginLayoutParamsA0L.leftMargin + paddingLeft;
                int i7 = marginLayoutParamsA0L.topMargin + paddingTop;
                childAt.layout(i6, i7, measuredWidth + i6, measuredHeight + i7);
            }
        }
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        measureChildWithMargins(null, i, 0, i2, 0);
        throw AnonymousClass000.A0a("getLayoutParams");
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onNestedFling(View view, float f, float f2, boolean z) {
        if (!this.A08 || !z) {
            return false;
        }
        this.A00 = true;
        return true;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onNestedPreFling(View view, float f, float f2) {
        return false;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedPreScroll(View view, int i, int i2, int[] iArr) {
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedScroll(View view, int i, int i2, int i3, int i4) {
        this.A01 += i2;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedScrollAccepted(View view, View view2, int i) {
        this.A0J.A01 = i;
        this.A01 = 0;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onStartNestedScroll(View view, View view2, int i) {
        if ((i & 2) != 0) {
            throw AnonymousClass000.A0a("getVisibility");
        }
        return false;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onStopNestedScroll(View view) {
        if (this.A08 && !this.A00) {
            throw AnonymousClass000.A0a("getHeight");
        }
    }

    @Override // android.view.View
    @Deprecated
    public final void onWindowSystemUiVisibilityChanged(int i) {
        super.onWindowSystemUiVisibilityChanged(i);
        int i2 = this.A02 ^ i;
        this.A02 = i;
        C2SC c2sc = this.A03;
        if ((i2 & 256) == 0 || c2sc == null) {
            return;
        }
        requestApplyInsets();
    }

    @Override // android.view.View
    public final void onWindowVisibilityChanged(int i) {
        super.onWindowVisibilityChanged(i);
    }

    public void setActionBarHideOffset(int i) {
        throw AnonymousClass000.A0a("getHeight");
    }

    public void setActionBarVisibilityCallback(C2SC c2sc) {
        this.A03 = c2sc;
        if (getWindowToken() == null || this.A02 == 0) {
            return;
        }
        requestApplyInsets();
    }

    public void setHasNonEmbeddedTabs(boolean z) {
    }

    public void setHideOnContentScrollEnabled(boolean z) {
        if (z != this.A08) {
            this.A08 = z;
        }
    }

    public void setIcon(int i) {
    }

    public void setLogo(int i) {
    }

    public void setMenu(Menu menu, C2S8 c2s8) {
    }

    public void setOverlayMode(boolean z) {
    }

    public void setShowingForActionMode(boolean z) {
    }

    public void setUiOptions(int i) {
    }

    public void setWindowCallback(Window.Callback callback) {
    }

    public void setWindowTitle(CharSequence charSequence) {
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }

    public ActionBarOverlayLayout(Context context) {
        this(context, null);
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return new C2RV(layoutParams);
    }

    public void setIcon(Drawable drawable) {
    }
}
