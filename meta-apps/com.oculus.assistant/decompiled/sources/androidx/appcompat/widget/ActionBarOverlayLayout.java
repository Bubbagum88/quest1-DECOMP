package androidx.appcompat.widget;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass078;
import X.C04L;
import X.C07V;
import X.C08K;
import X.C08L;
import X.C08O;
import X.C0Jq;
import X.C0S9;
import X.C0SA;
import X.C14791Hb;
import X.C14951Hz;
import X.C1GL;
import X.C1H8;
import X.C1HU;
import X.C1HZ;
import X.C1I2;
import X.C1IJ;
import X.C1IY;
import X.C1J0;
import X.C1J7;
import X.C1J9;
import X.C1L6;
import X.InterfaceC14971Ib;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.content.Context;
import android.content.res.Configuration;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.KeyEvent;
import android.view.Menu;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewPropertyAnimator;
import android.view.Window;
import android.view.WindowInsets;
import android.widget.OverScroller;
import androidx.appcompat.widget.ActionBarOverlayLayout;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.assistant.R;

/* loaded from: classes2.dex */
public class ActionBarOverlayLayout extends ViewGroup implements InterfaceC14971Ib, C0Jq, AnonymousClass078 {
    public static final int[] A0V = {R.attr.actionBarSize, android.R.attr.windowContentOverlay};
    public ViewPropertyAnimator A00;
    public boolean A01;
    public OverScroller A02;
    public ActionBarContainer A03;
    public C1J7 A04;
    public boolean A05;
    public boolean A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public Drawable A0B;
    public C1J9 A0C;
    public ContentFrameLayout A0D;
    public C08O A0E;
    public C08O A0F;
    public C08O A0G;
    public C08O A0H;
    public boolean A0I;
    public boolean A0J;
    public final AnimatorListenerAdapter A0K;
    public final Runnable A0L;
    public final Runnable A0M;
    public final Rect A0N;
    public final Rect A0O;
    public final Rect A0P;
    public final Rect A0Q;
    public final Rect A0R;
    public final Rect A0S;
    public final Rect A0T;
    public final C07V A0U;

    @Override // X.AnonymousClass078
    public final void A4f(View view, int[] iArr, int i, int i2, int i3, int i4, int i5) {
        A4e(view, i, i2, i3, i4, i5);
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        boolean z;
        int measuredHeight;
        C08O A00;
        A01(this);
        measureChildWithMargins(this.A03, i, 0, i2, 0);
        C1IY c1iy = (C1IY) this.A03.getLayoutParams();
        int A01 = C0SA.A01(this.A03.getMeasuredWidth() + c1iy.leftMargin, c1iy.rightMargin, 0);
        int A012 = C0SA.A01(this.A03.getMeasuredHeight() + c1iy.topMargin, c1iy.bottomMargin, 0);
        int combineMeasuredStates = View.combineMeasuredStates(0, this.A03.getMeasuredState());
        if ((getWindowSystemUiVisibility() & C1L6.FLAG_TMP_DETACHED) != 0) {
            z = true;
            measuredHeight = this.A07;
            if (this.A05 && this.A03.A05 != null) {
                measuredHeight += measuredHeight;
            }
        } else {
            z = false;
            measuredHeight = this.A03.getVisibility() != 8 ? this.A03.getMeasuredHeight() : 0;
        }
        Rect rect = this.A0P;
        rect.set(this.A0N);
        C08O c08o = this.A0E;
        this.A0F = c08o;
        if (this.A06 || z) {
            C04L A002 = C04L.A00(c08o.A00.A01().A01, this.A0F.A00.A01().A03 + measuredHeight, this.A0F.A00.A01().A02, this.A0F.A00.A01().A00);
            C08L c08l = new C08K(this.A0F).A00;
            c08l.A01(A002);
            A00 = c08l.A00();
        } else {
            rect.top += measuredHeight;
            rect.bottom = rect.bottom;
            A00 = c08o.A00.A06(0, measuredHeight, 0, 0);
        }
        this.A0F = A00;
        C1IY c1iy2 = (C1IY) this.A0D.getLayoutParams();
        int i3 = c1iy2.leftMargin;
        int i4 = rect.left;
        if (i3 != i4) {
            c1iy2.leftMargin = i4;
        }
        int i5 = c1iy2.topMargin;
        int i6 = rect.top;
        if (i5 != i6) {
            c1iy2.topMargin = i6;
        }
        int i7 = c1iy2.rightMargin;
        int i8 = rect.right;
        if (i7 != i8) {
            c1iy2.rightMargin = i8;
        }
        int i9 = c1iy2.bottomMargin;
        int i10 = rect.bottom;
        if (i9 != i10) {
            c1iy2.bottomMargin = i10;
        }
        if (!this.A0H.equals(this.A0F)) {
            C08O c08o2 = this.A0F;
            this.A0H = c08o2;
            ContentFrameLayout contentFrameLayout = this.A0D;
            WindowInsets A013 = c08o2.A01();
            if (A013 != null) {
                WindowInsets dispatchApplyWindowInsets = contentFrameLayout.dispatchApplyWindowInsets(A013);
                if (!dispatchApplyWindowInsets.equals(A013)) {
                    C08O.A00(contentFrameLayout, dispatchApplyWindowInsets);
                }
            }
        }
        measureChildWithMargins(this.A0D, i, 0, i2, 0);
        C1IY c1iy3 = (C1IY) this.A0D.getLayoutParams();
        int A014 = C0SA.A01(this.A0D.getMeasuredWidth() + c1iy3.leftMargin, c1iy3.rightMargin, A01);
        int A015 = C0SA.A01(this.A0D.getMeasuredHeight() + c1iy3.topMargin, c1iy3.bottomMargin, A012);
        int combineMeasuredStates2 = View.combineMeasuredStates(combineMeasuredStates, this.A0D.getMeasuredState());
        setMeasuredDimension(View.resolveSizeAndState(Math.max(A014 + getPaddingLeft() + getPaddingRight(), getSuggestedMinimumWidth()), i, combineMeasuredStates2), View.resolveSizeAndState(Math.max(A015 + getPaddingTop() + getPaddingBottom(), getSuggestedMinimumHeight()), i2, combineMeasuredStates2 << 16));
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onNestedPreFling(View view, float f, float f2) {
        return false;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedPreScroll(View view, int i, int i2, int[] iArr) {
    }

    public void setShowingForActionMode(boolean z) {
    }

    public void setUiOptions(int i) {
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }

    public static final void A01(ActionBarOverlayLayout actionBarOverlayLayout) {
        C1J7 wrapper;
        if (actionBarOverlayLayout.A0D == null) {
            actionBarOverlayLayout.A0D = (ContentFrameLayout) actionBarOverlayLayout.findViewById(R.id.action_bar_activity_content);
            actionBarOverlayLayout.A03 = (ActionBarContainer) actionBarOverlayLayout.findViewById(R.id.action_bar_container);
            KeyEvent.Callback findViewById = actionBarOverlayLayout.findViewById(R.id.action_bar);
            if (findViewById instanceof C1J7) {
                wrapper = (C1J7) findViewById;
            } else {
                if (!(findViewById instanceof Toolbar)) {
                    throw AnonymousClass000.A0A(AnonymousClass002.A02("Can't make a decor toolbar out of ", C0S9.A0f(findViewById)));
                }
                wrapper = ((Toolbar) findViewById).getWrapper();
            }
            actionBarOverlayLayout.A04 = wrapper;
        }
    }

    public final void A02() {
        removeCallbacks(this.A0M);
        removeCallbacks(this.A0L);
        ViewPropertyAnimator viewPropertyAnimator = this.A00;
        if (viewPropertyAnimator != null) {
            viewPropertyAnimator.cancel();
        }
    }

    @Override // X.C0Jq
    public final void A4e(View view, int i, int i2, int i3, int i4, int i5) {
        if (i5 == 0) {
            onNestedScroll(view, i, i2, i3, i4);
        }
    }

    @Override // X.C0Jq
    public final void A4g(View view, View view2, int i, int i2) {
        if (i2 == 0) {
            onNestedScrollAccepted(view, view2, i);
        }
    }

    @Override // X.C0Jq
    public final boolean A4o(View view, View view2, int i, int i2) {
        return i2 == 0 && onStartNestedScroll(view, view2, i);
    }

    @Override // X.C0Jq
    public final void A4s(View view, int i) {
        if (i == 0) {
            onStopNestedScroll(view);
        }
    }

    @Override // android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C1IY;
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C1IY();
    }

    public int getActionBarHideOffset() {
        ActionBarContainer actionBarContainer = this.A03;
        if (actionBarContainer != null) {
            return -((int) actionBarContainer.getTranslationY());
        }
        return 0;
    }

    @Override // android.view.ViewGroup
    public int getNestedScrollAxes() {
        C07V c07v = this.A0U;
        return c07v.A01 | c07v.A00;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onNestedFling(View view, float f, float f2, boolean z) {
        Runnable runnable;
        if (!this.A0I || !z) {
            return false;
        }
        this.A02.fling(0, 0, 0, (int) f2, 0, 0, RecyclerView.UNDEFINED_DURATION, Integer.MAX_VALUE);
        if (this.A02.getFinalY() > this.A03.getHeight()) {
            A02();
            runnable = this.A0L;
        } else {
            A02();
            runnable = this.A0M;
        }
        runnable.run();
        this.A01 = true;
        return true;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedScroll(View view, int i, int i2, int i3, int i4) {
        int i5 = this.A08 + i2;
        this.A08 = i5;
        setActionBarHideOffset(i5);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedScrollAccepted(View view, View view2, int i) {
        C1HZ c1hz;
        C14951Hz c14951Hz;
        this.A0U.A01 = i;
        this.A08 = getActionBarHideOffset();
        A02();
        C1J9 c1j9 = this.A0C;
        if (c1j9 == null || (c14951Hz = (c1hz = (C1HZ) c1j9).A07) == null) {
            return;
        }
        c14951Hz.A00();
        c1hz.A07 = null;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onStartNestedScroll(View view, View view2, int i) {
        if ((i & 2) == 0 || this.A03.getVisibility() != 0) {
            return false;
        }
        return this.A0I;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onStopNestedScroll(View view) {
        Runnable runnable;
        if (!this.A0I || this.A01) {
            return;
        }
        if (this.A08 <= this.A03.getHeight()) {
            A02();
            runnable = this.A0M;
        } else {
            A02();
            runnable = this.A0L;
        }
        postDelayed(runnable, 600L);
    }

    public void setActionBarVisibilityCallback(C1J9 c1j9) {
        this.A0C = c1j9;
        if (getWindowToken() != null) {
            ((C1HZ) this.A0C).A00 = this.A0A;
            int i = this.A09;
            if (i != 0) {
                onWindowSystemUiVisibilityChanged(i);
                requestApplyInsets();
            }
        }
    }

    public void setHasNonEmbeddedTabs(boolean z) {
        this.A05 = z;
    }

    public void setHideOnContentScrollEnabled(boolean z) {
        if (z != this.A0I) {
            this.A0I = z;
            if (z) {
                return;
            }
            A02();
            setActionBarHideOffset(0);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0011, code lost:
    
        if (getContext().getApplicationInfo().targetSdkVersion >= 19) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setOverlayMode(boolean r4) {
        /*
            r3 = this;
            r3.A06 = r4
            if (r4 == 0) goto L13
            android.content.Context r0 = r3.getContext()
            android.content.pm.ApplicationInfo r0 = r0.getApplicationInfo()
            int r2 = r0.targetSdkVersion
            r1 = 19
            r0 = 1
            if (r2 < r1) goto L14
        L13:
            r0 = 0
        L14:
            r3.A0J = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionBarOverlayLayout.setOverlayMode(boolean):void");
    }

    public ActionBarOverlayLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A0A = 0;
        this.A0N = C0SA.A08();
        this.A0R = C0SA.A08();
        this.A0P = C0SA.A08();
        this.A0O = C0SA.A08();
        this.A0S = C0SA.A08();
        this.A0Q = C0SA.A08();
        this.A0T = C0SA.A08();
        C08O c08o = C08O.A01;
        this.A0E = c08o;
        this.A0G = c08o;
        this.A0F = c08o;
        this.A0H = c08o;
        this.A0K = new AnimatorListenerAdapter() { // from class: X.1Iq
            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public final void onAnimationCancel(Animator animator) {
                ActionBarOverlayLayout actionBarOverlayLayout = ActionBarOverlayLayout.this;
                actionBarOverlayLayout.A00 = null;
                actionBarOverlayLayout.A01 = false;
            }

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public final void onAnimationEnd(Animator animator) {
                ActionBarOverlayLayout actionBarOverlayLayout = ActionBarOverlayLayout.this;
                actionBarOverlayLayout.A00 = null;
                actionBarOverlayLayout.A01 = false;
            }
        };
        this.A0M = new Runnable() { // from class: X.1IV
            public static final String __redex_internal_original_name = "ActionBarOverlayLayout$2";

            @Override // java.lang.Runnable
            public final void run() {
                ActionBarOverlayLayout actionBarOverlayLayout = ActionBarOverlayLayout.this;
                actionBarOverlayLayout.A02();
                actionBarOverlayLayout.A00 = actionBarOverlayLayout.A03.animate().translationY(RecyclerView.DECELERATION_RATE).setListener(actionBarOverlayLayout.A0K);
            }
        };
        this.A0L = new Runnable() { // from class: X.1IU
            public static final String __redex_internal_original_name = "ActionBarOverlayLayout$3";

            @Override // java.lang.Runnable
            public final void run() {
                ActionBarOverlayLayout actionBarOverlayLayout = ActionBarOverlayLayout.this;
                actionBarOverlayLayout.A02();
                actionBarOverlayLayout.A00 = actionBarOverlayLayout.A03.animate().translationY(-actionBarOverlayLayout.A03.getHeight()).setListener(actionBarOverlayLayout.A0K);
            }
        };
        A00(context);
        this.A0U = new C07V();
    }

    private void A00(Context context) {
        TypedArray obtainStyledAttributes = getContext().getTheme().obtainStyledAttributes(A0V);
        this.A07 = obtainStyledAttributes.getDimensionPixelSize(0, 0);
        Drawable drawable = obtainStyledAttributes.getDrawable(1);
        this.A0B = drawable;
        setWillNotDraw(AnonymousClass000.A0m(drawable));
        obtainStyledAttributes.recycle();
        this.A0J = context.getApplicationInfo().targetSdkVersion < 19;
        this.A02 = new OverScroller(context);
    }

    @Override // X.InterfaceC14971Ib
    public final void A1p() {
        C1HU c1hu;
        A01(this);
        ActionMenuView actionMenuView = ((C14791Hb) this.A04).A09.A0A;
        if (actionMenuView == null || (c1hu = actionMenuView.A04) == null) {
            return;
        }
        c1hu.A01();
        C1I2 c1i2 = c1hu.A09;
        if (c1i2 != null) {
            c1i2.A02();
        }
    }

    @Override // X.InterfaceC14971Ib
    public final boolean A3n() {
        C1HU c1hu;
        C1IJ c1ij;
        A01(this);
        ActionMenuView actionMenuView = ((C14791Hb) this.A04).A09.A0A;
        return (actionMenuView == null || (c1hu = actionMenuView.A04) == null || (c1ij = c1hu.A0D) == null || !c1ij.A04()) ? false : true;
    }

    @Override // android.view.View
    public final void draw(Canvas canvas) {
        super.draw(canvas);
        if (this.A0B == null || this.A0J) {
            return;
        }
        int bottom = this.A03.getVisibility() == 0 ? (int) (this.A03.getBottom() + this.A03.getTranslationY() + 0.5f) : 0;
        this.A0B.setBounds(0, bottom, getWidth(), this.A0B.getIntrinsicHeight() + bottom);
        this.A0B.draw(canvas);
    }

    @Override // android.view.View
    public final boolean fitSystemWindows(Rect rect) {
        return super.fitSystemWindows(rect);
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new C1IY(getContext(), attributeSet);
    }

    public CharSequence getTitle() {
        A01(this);
        return ((C14791Hb) this.A04).A09.A0E;
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0096, code lost:
    
        if (r6 != false) goto L20;
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.WindowInsets onApplyWindowInsets(android.view.WindowInsets r9) {
        /*
            r8 = this;
            A01(r8)
            X.08O r7 = X.C08O.A00(r8, r9)
            X.08M r5 = r7.A00
            X.04L r0 = r5.A01()
            int r4 = r0.A01
            X.04L r0 = r5.A01()
            int r2 = r0.A03
            X.04L r0 = r5.A01()
            int r1 = r0.A02
            X.04L r0 = r5.A01()
            int r0 = r0.A00
            android.graphics.Rect r3 = new android.graphics.Rect
            r3.<init>(r4, r2, r1, r0)
            androidx.appcompat.widget.ActionBarContainer r0 = r8.A03
            android.view.ViewGroup$LayoutParams r2 = r0.getLayoutParams()
            X.1IY r2 = (X.C1IY) r2
            int r1 = r2.leftMargin
            int r0 = r3.left
            if (r1 == r0) goto L9d
            r2.leftMargin = r0
            r6 = 1
        L37:
            int r1 = r2.topMargin
            int r0 = r3.top
            if (r1 == r0) goto L40
            r2.topMargin = r0
            r6 = 1
        L40:
            int r1 = r2.rightMargin
            int r0 = r3.right
            if (r1 == r0) goto L49
            r2.rightMargin = r0
            r6 = 1
        L49:
            android.graphics.Rect r4 = r8.A0N
            android.view.WindowInsets r0 = r7.A01()
            if (r0 == 0) goto L99
            android.view.WindowInsets r0 = r8.computeSystemWindowInsets(r0, r4)
            X.C08O.A00(r8, r0)
        L58:
            int r3 = r4.left
            int r2 = r4.top
            int r1 = r4.right
            int r0 = r4.bottom
            X.08O r1 = r5.A06(r3, r2, r1, r0)
            r8.A0E = r1
            X.08O r0 = r8.A0G
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L73
            X.08O r0 = r8.A0E
            r8.A0G = r0
            r6 = 1
        L73:
            android.graphics.Rect r1 = r8.A0R
            boolean r0 = r1.equals(r4)
            if (r0 != 0) goto L96
            r1.set(r4)
        L7e:
            r8.requestLayout()
        L81:
            X.08O r0 = r5.A03()
            X.08M r0 = r0.A00
            X.08O r0 = r0.A05()
            X.08M r0 = r0.A00
            X.08O r0 = r0.A04()
            android.view.WindowInsets r0 = r0.A01()
            return r0
        L96:
            if (r6 == 0) goto L81
            goto L7e
        L99:
            r4.setEmpty()
            goto L58
        L9d:
            r6 = 0
            goto L37
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionBarOverlayLayout.onApplyWindowInsets(android.view.WindowInsets):android.view.WindowInsets");
    }

    @Override // android.view.View
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        A00(getContext());
        requestApplyInsets();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        A02();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int childCount = getChildCount();
        int paddingLeft = getPaddingLeft();
        int paddingTop = getPaddingTop();
        for (int i5 = 0; i5 < childCount; i5++) {
            View childAt = getChildAt(i5);
            if (childAt.getVisibility() != 8) {
                C1IY c1iy = (C1IY) childAt.getLayoutParams();
                int measuredWidth = childAt.getMeasuredWidth();
                int measuredHeight = childAt.getMeasuredHeight();
                int i6 = c1iy.leftMargin + paddingLeft;
                int i7 = c1iy.topMargin + paddingTop;
                childAt.layout(i6, i7, measuredWidth + i6, measuredHeight + i7);
            }
        }
    }

    @Override // android.view.View
    public final void onWindowSystemUiVisibilityChanged(int i) {
        boolean z;
        super.onWindowSystemUiVisibilityChanged(i);
        A01(this);
        int i2 = this.A09 ^ i;
        this.A09 = i;
        boolean A0h = AnonymousClass000.A0h(i & 4);
        boolean z2 = (i & C1L6.FLAG_TMP_DETACHED) != 0;
        C1J9 c1j9 = this.A0C;
        if (c1j9 != null) {
            C1HZ c1hz = (C1HZ) c1j9;
            c1hz.A0D = !z2;
            if (A0h || !z2) {
                if (c1hz.A0F) {
                    c1hz.A0F = false;
                    z = true;
                    C1HZ.A01(c1hz, z);
                }
            } else if (!c1hz.A0F) {
                z = true;
                c1hz.A0F = true;
                C1HZ.A01(c1hz, z);
            }
        }
        if ((i2 & C1L6.FLAG_TMP_DETACHED) == 0 || this.A0C == null) {
            return;
        }
        requestApplyInsets();
    }

    @Override // android.view.View
    public final void onWindowVisibilityChanged(int i) {
        super.onWindowVisibilityChanged(i);
        this.A0A = i;
        C1J9 c1j9 = this.A0C;
        if (c1j9 != null) {
            ((C1HZ) c1j9).A00 = i;
        }
    }

    public void setActionBarHideOffset(int i) {
        A02();
        this.A03.setTranslationY(-Math.max(0, Math.min(i, this.A03.getHeight())));
    }

    public void setIcon(int i) {
        A01(this);
        C14791Hb c14791Hb = (C14791Hb) this.A04;
        c14791Hb.A03 = i != 0 ? C1GL.A00(c14791Hb.A09.getContext(), i) : null;
        C14791Hb.A00(c14791Hb);
    }

    public void setLogo(int i) {
        A01(this);
        C14791Hb c14791Hb = (C14791Hb) this.A04;
        c14791Hb.A04 = i != 0 ? C1GL.A00(c14791Hb.A09.getContext(), i) : null;
        C14791Hb.A00(c14791Hb);
    }

    @Override // X.InterfaceC14971Ib
    public void setMenu(Menu menu, C1J0 c1j0) {
        A01(this);
        C14791Hb c14791Hb = (C14791Hb) this.A04;
        C1HU c1hu = c14791Hb.A08;
        if (c1hu == null) {
            c1hu = new C1HU(c14791Hb.A09.getContext());
            c14791Hb.A08 = c1hu;
        }
        c1hu.A07 = c1j0;
        c14791Hb.A09.setMenu((C1H8) menu, c1hu);
    }

    @Override // X.InterfaceC14971Ib
    public void setWindowCallback(Window.Callback callback) {
        A01(this);
        ((C14791Hb) this.A04).A07 = callback;
    }

    @Override // X.InterfaceC14971Ib
    public void setWindowTitle(CharSequence charSequence) {
        A01(this);
        C14791Hb c14791Hb = (C14791Hb) this.A04;
        if (c14791Hb.A0E) {
            return;
        }
        c14791Hb.A0C = charSequence;
        if ((c14791Hb.A01 & 8) != 0) {
            c14791Hb.A09.setTitle(charSequence);
        }
    }

    @Override // X.C0Jq
    public final void A4d(View view, int[] iArr, int i, int i2, int i3) {
    }

    public ActionBarOverlayLayout(Context context) {
        this(context, null);
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return new C1IY(layoutParams);
    }

    public void setIcon(Drawable drawable) {
        A01(this);
        C14791Hb c14791Hb = (C14791Hb) this.A04;
        c14791Hb.A03 = drawable;
        C14791Hb.A00(c14791Hb);
    }
}
