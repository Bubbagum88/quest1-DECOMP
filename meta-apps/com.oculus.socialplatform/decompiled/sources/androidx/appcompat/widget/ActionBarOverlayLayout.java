package androidx.appcompat.widget;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.annotation.SuppressLint;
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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.appcompat.widget.ActionBarOverlayLayout;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import kotlin.AbstractC16814Vi;
import kotlin.AnonymousClass001;
import kotlin.C004906a;
import kotlin.C02r;
import kotlin.C0A9;
import kotlin.C0B8;
import kotlin.C0B9;
import kotlin.C0BE;
import kotlin.C0Ox;
import kotlin.C0wF;
import kotlin.C165447g;
import kotlin.C16854Vo;
import kotlin.C17004Wi;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C4UZ;
import kotlin.C4VT;
import kotlin.C4VX;
import kotlin.C4Va;
import kotlin.C4WP;
import kotlin.C4XA;
import kotlin.C4XD;
import kotlin.C4XU;
import kotlin.InterfaceC17064Wo;

@SuppressLint({"UnknownNullness"})
@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* loaded from: classes2.dex */
public class ActionBarOverlayLayout extends ViewGroup implements InterfaceC17064Wo, C0wF, C0Ox {
    public static final int[] A0V = {R.attr.actionBarSize, android.R.attr.windowContentOverlay};
    public ViewPropertyAnimator A00;
    public boolean A01;
    public OverScroller A02;
    public ActionBarContainer A03;
    public C4XA A04;
    public boolean A05;
    public boolean A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public Drawable A0B;
    public C4XU A0C;
    public ContentFrameLayout A0D;

    @NonNull
    public C0BE A0E;

    @NonNull
    public C0BE A0F;

    @NonNull
    public C0BE A0G;

    @NonNull
    public C0BE A0H;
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
    public final C0A9 A0U;

    @Override // kotlin.C0Ox
    public final void A6S(View view, int[] iArr, int i, int i2, int i3, int i4, int i5) {
        A6R(view, i, i2, i3, i4, i5);
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        boolean z;
        int measuredHeight;
        C0BE A00;
        A01(this);
        measureChildWithMargins(this.A03, i, 0, i2, 0);
        C17004Wi c17004Wi = (C17004Wi) this.A03.getLayoutParams();
        int A002 = C1Ge.A00(this.A03.getMeasuredWidth() + c17004Wi.leftMargin, c17004Wi.rightMargin, 0);
        int A003 = C1Ge.A00(this.A03.getMeasuredHeight() + c17004Wi.topMargin, c17004Wi.bottomMargin, 0);
        int combineMeasuredStates = View.combineMeasuredStates(0, this.A03.getMeasuredState());
        if ((getWindowSystemUiVisibility() & 256) != 0) {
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
        C0BE c0be = this.A0E;
        this.A0F = c0be;
        if (this.A06 || z) {
            C004906a A004 = C004906a.A00(c0be.A00.A02().A01, this.A0F.A00.A02().A03 + measuredHeight, this.A0F.A00.A02().A02, this.A0F.A00.A02().A00);
            C0B9 c0b9 = new C0B8(this.A0F).A00;
            c0b9.A02(A004);
            A00 = c0b9.A00();
        } else {
            rect.top += measuredHeight;
            rect.bottom = rect.bottom;
            A00 = c0be.A00.A07(0, measuredHeight, 0, 0);
        }
        this.A0F = A00;
        C17004Wi c17004Wi2 = (C17004Wi) this.A0D.getLayoutParams();
        int i3 = c17004Wi2.leftMargin;
        int i4 = rect.left;
        if (i3 != i4) {
            c17004Wi2.leftMargin = i4;
        }
        int i5 = c17004Wi2.topMargin;
        int i6 = rect.top;
        if (i5 != i6) {
            c17004Wi2.topMargin = i6;
        }
        int i7 = c17004Wi2.rightMargin;
        int i8 = rect.right;
        if (i7 != i8) {
            c17004Wi2.rightMargin = i8;
        }
        int i9 = c17004Wi2.bottomMargin;
        int i10 = rect.bottom;
        if (i9 != i10) {
            c17004Wi2.bottomMargin = i10;
        }
        if (!this.A0H.equals(this.A0F)) {
            C0BE c0be2 = this.A0F;
            this.A0H = c0be2;
            ContentFrameLayout contentFrameLayout = this.A0D;
            WindowInsets A02 = c0be2.A02();
            if (A02 != null) {
                WindowInsets dispatchApplyWindowInsets = contentFrameLayout.dispatchApplyWindowInsets(A02);
                if (!dispatchApplyWindowInsets.equals(A02)) {
                    C0BE.A01(contentFrameLayout, dispatchApplyWindowInsets);
                }
            }
        }
        measureChildWithMargins(this.A0D, i, 0, i2, 0);
        C17004Wi c17004Wi3 = (C17004Wi) this.A0D.getLayoutParams();
        int A005 = C1Ge.A00(this.A0D.getMeasuredWidth() + c17004Wi3.leftMargin, c17004Wi3.rightMargin, A002);
        int A006 = C1Ge.A00(this.A0D.getMeasuredHeight() + c17004Wi3.topMargin, c17004Wi3.bottomMargin, A003);
        int combineMeasuredStates2 = View.combineMeasuredStates(combineMeasuredStates, this.A0D.getMeasuredState());
        setMeasuredDimension(View.resolveSizeAndState(Math.max(A005 + getPaddingLeft() + getPaddingRight(), getSuggestedMinimumWidth()), i, combineMeasuredStates2), View.resolveSizeAndState(Math.max(A006 + getPaddingTop() + getPaddingBottom(), getSuggestedMinimumHeight()), i2, combineMeasuredStates2 << 16));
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
        C4XA wrapper;
        if (actionBarOverlayLayout.A0D == null) {
            actionBarOverlayLayout.A0D = (ContentFrameLayout) actionBarOverlayLayout.findViewById(R.id.action_bar_activity_content);
            actionBarOverlayLayout.A03 = (ActionBarContainer) actionBarOverlayLayout.findViewById(R.id.action_bar_container);
            KeyEvent.Callback findViewById = actionBarOverlayLayout.findViewById(R.id.action_bar);
            if (findViewById instanceof C4XA) {
                wrapper = (C4XA) findViewById;
            } else {
                if (!(findViewById instanceof Toolbar)) {
                    throw C1Gc.A0m("Can't make a decor toolbar out of ", AnonymousClass001.A0T(findViewById));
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

    @Override // kotlin.C0wF
    public final void A6R(View view, int i, int i2, int i3, int i4, int i5) {
        if (i5 == 0) {
            onNestedScroll(view, i, i2, i3, i4);
        }
    }

    @Override // kotlin.C0wF
    public final void A6T(View view, View view2, int i, int i2) {
        if (i2 == 0) {
            onNestedScrollAccepted(view, view2, i);
        }
    }

    @Override // kotlin.C0wF
    public final boolean A78(View view, View view2, int i, int i2) {
        return i2 == 0 && onStartNestedScroll(view, view2, i);
    }

    @Override // kotlin.C0wF
    public final void A79(View view, int i) {
        if (i == 0) {
            onStopNestedScroll(view);
        }
    }

    @Override // android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C17004Wi;
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C17004Wi();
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
        C0A9 c0a9 = this.A0U;
        return c0a9.A01 | c0a9.A00;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onNestedFling(View view, float f, float f2, boolean z) {
        Runnable runnable;
        if (!this.A0I || !z) {
            return false;
        }
        this.A02.fling(0, 0, 0, (int) f2, 0, 0, Integer.MIN_VALUE, Integer.MAX_VALUE);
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
        C4VX c4vx;
        C16854Vo c16854Vo;
        this.A0U.A01 = i;
        this.A08 = getActionBarHideOffset();
        A02();
        C4XU c4xu = this.A0C;
        if (c4xu == null || (c16854Vo = (c4vx = (C4VX) c4xu).A07) == null) {
            return;
        }
        c16854Vo.A00();
        c4vx.A07 = null;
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

    public void setActionBarVisibilityCallback(C4XU c4xu) {
        this.A0C = c4xu;
        if (getWindowToken() != null) {
            ((C4VX) this.A0C).A00 = this.A0A;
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

    public ActionBarOverlayLayout(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A0A = 0;
        this.A0N = C1Ge.A0B();
        this.A0R = C1Ge.A0B();
        this.A0P = C1Ge.A0B();
        this.A0O = C1Ge.A0B();
        this.A0S = C1Ge.A0B();
        this.A0Q = C1Ge.A0B();
        this.A0T = C1Ge.A0B();
        C0BE c0be = C0BE.A01;
        this.A0E = c0be;
        this.A0G = c0be;
        this.A0F = c0be;
        this.A0H = c0be;
        this.A0K = new AnimatorListenerAdapter() { // from class: X.4X6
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
        this.A0M = new Runnable() { // from class: X.4WY
            public static final String __redex_internal_original_name = "ActionBarOverlayLayout$2";

            @Override // java.lang.Runnable
            public final void run() {
                ActionBarOverlayLayout actionBarOverlayLayout = ActionBarOverlayLayout.this;
                actionBarOverlayLayout.A02();
                actionBarOverlayLayout.A00 = actionBarOverlayLayout.A03.animate().translationY(Utils.MEMORY_PRESSURE_0).setListener(actionBarOverlayLayout.A0K);
            }
        };
        this.A0L = new Runnable() { // from class: X.4WX
            public static final String __redex_internal_original_name = "ActionBarOverlayLayout$3";

            @Override // java.lang.Runnable
            public final void run() {
                ActionBarOverlayLayout actionBarOverlayLayout = ActionBarOverlayLayout.this;
                actionBarOverlayLayout.A02();
                actionBarOverlayLayout.A00 = actionBarOverlayLayout.A03.animate().translationY(-actionBarOverlayLayout.A03.getHeight()).setListener(actionBarOverlayLayout.A0K);
            }
        };
        A00(context);
        this.A0U = new C0A9();
    }

    private void A00(Context context) {
        TypedArray obtainStyledAttributes = getContext().getTheme().obtainStyledAttributes(A0V);
        this.A07 = obtainStyledAttributes.getDimensionPixelSize(0, 0);
        Drawable drawable = obtainStyledAttributes.getDrawable(1);
        this.A0B = drawable;
        setWillNotDraw(AnonymousClass001.A1X(drawable));
        obtainStyledAttributes.recycle();
        this.A0J = context.getApplicationInfo().targetSdkVersion < 19;
        this.A02 = new OverScroller(context);
    }

    @Override // kotlin.InterfaceC17064Wo
    public final boolean A5M() {
        C4VT c4vt;
        C4WP c4wp;
        A01(this);
        ActionMenuView actionMenuView = ((C4Va) this.A04).A09.A09;
        return (actionMenuView == null || (c4vt = actionMenuView.A04) == null || (c4wp = c4vt.A07) == null || !c4wp.A04()) ? false : true;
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
        return new C17004Wi(getContext(), attributeSet);
    }

    public CharSequence getTitle() {
        A01(this);
        return ((C4Va) this.A04).A09.A0E;
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0096, code lost:
    
        if (r6 != false) goto L20;
     */
    @Override // android.view.View
    @androidx.annotation.RequiresApi(21)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.WindowInsets onApplyWindowInsets(@androidx.annotation.NonNull android.view.WindowInsets r9) {
        /*
            r8 = this;
            A01(r8)
            X.0BE r7 = kotlin.C0BE.A01(r8, r9)
            X.0BA r5 = r7.A00
            X.06a r0 = r5.A02()
            int r4 = r0.A01
            X.06a r0 = r5.A02()
            int r2 = r0.A03
            X.06a r0 = r5.A02()
            int r1 = r0.A02
            X.06a r0 = r5.A02()
            int r0 = r0.A00
            android.graphics.Rect r3 = new android.graphics.Rect
            r3.<init>(r4, r2, r1, r0)
            androidx.appcompat.widget.ActionBarContainer r0 = r8.A03
            android.view.ViewGroup$LayoutParams r2 = r0.getLayoutParams()
            X.4Wi r2 = (kotlin.C17004Wi) r2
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
            android.view.WindowInsets r0 = r7.A02()
            if (r0 == 0) goto L99
            android.view.WindowInsets r0 = r8.computeSystemWindowInsets(r0, r4)
            kotlin.C0BE.A01(r8, r0)
        L58:
            int r3 = r4.left
            int r2 = r4.top
            int r1 = r4.right
            int r0 = r4.bottom
            X.0BE r1 = r5.A07(r3, r2, r1, r0)
            r8.A0E = r1
            X.0BE r0 = r8.A0G
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L73
            X.0BE r0 = r8.A0E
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
            X.0BE r0 = r5.A04()
            X.0BA r0 = r0.A00
            X.0BE r0 = r0.A06()
            X.0BA r0 = r0.A00
            X.0BE r0 = r0.A05()
            android.view.WindowInsets r0 = r0.A02()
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
                C17004Wi c17004Wi = (C17004Wi) childAt.getLayoutParams();
                int measuredWidth = childAt.getMeasuredWidth();
                int measuredHeight = childAt.getMeasuredHeight();
                int i6 = c17004Wi.leftMargin + paddingLeft;
                int i7 = c17004Wi.topMargin + paddingTop;
                childAt.layout(i6, i7, measuredWidth + i6, measuredHeight + i7);
            }
        }
    }

    @Override // android.view.View
    @Deprecated
    public final void onWindowSystemUiVisibilityChanged(int i) {
        boolean z;
        super.onWindowSystemUiVisibilityChanged(i);
        A01(this);
        int i2 = this.A09 ^ i;
        this.A09 = i;
        boolean A1P = AnonymousClass001.A1P(i & 4);
        boolean z2 = (i & 256) != 0;
        C4XU c4xu = this.A0C;
        if (c4xu != null) {
            C4VX c4vx = (C4VX) c4xu;
            c4vx.A0D = !z2;
            if (A1P || !z2) {
                if (c4vx.A0F) {
                    c4vx.A0F = false;
                    z = true;
                    C4VX.A01(c4vx, z);
                }
            } else if (!c4vx.A0F) {
                z = true;
                c4vx.A0F = true;
                C4VX.A01(c4vx, z);
            }
        }
        if ((i2 & 256) == 0 || this.A0C == null) {
            return;
        }
        requestApplyInsets();
    }

    @Override // android.view.View
    public final void onWindowVisibilityChanged(int i) {
        super.onWindowVisibilityChanged(i);
        this.A0A = i;
        C4XU c4xu = this.A0C;
        if (c4xu != null) {
            ((C4VX) c4xu).A00 = i;
        }
    }

    public void setActionBarHideOffset(int i) {
        A02();
        this.A03.setTranslationY(-Math.max(0, Math.min(i, this.A03.getHeight())));
    }

    public void setIcon(int i) {
        A01(this);
        C4Va c4Va = (C4Va) this.A04;
        c4Va.A03 = i != 0 ? C165447g.A00(c4Va.A09.getContext(), i) : null;
        C4Va.A00(c4Va);
    }

    public void setLogo(int i) {
        A01(this);
        C4Va c4Va = (C4Va) this.A04;
        c4Va.A04 = i != 0 ? C165447g.A00(c4Va.A09.getContext(), i) : null;
        C4Va.A00(c4Va);
    }

    @Override // kotlin.InterfaceC17064Wo
    public void setMenu(Menu menu, C4XD c4xd) {
        A01(this);
        C4Va c4Va = (C4Va) this.A04;
        C4VT c4vt = c4Va.A08;
        if (c4vt == null) {
            c4vt = new C4VT(c4Va.A09.getContext());
            c4Va.A08 = c4vt;
        }
        ((AbstractC16814Vi) c4vt).A03 = c4xd;
        c4Va.A09.setMenu((C4UZ) menu, c4vt);
    }

    @Override // kotlin.InterfaceC17064Wo
    public void setWindowCallback(Window.Callback callback) {
        A01(this);
        ((C4Va) this.A04).A07 = callback;
    }

    @Override // kotlin.InterfaceC17064Wo
    public void setWindowTitle(CharSequence charSequence) {
        A01(this);
        this.A04.setWindowTitle(charSequence);
    }

    @Override // kotlin.C0wF
    public final void A6Q(View view, int[] iArr, int i, int i2, int i3) {
    }

    public ActionBarOverlayLayout(@NonNull Context context) {
        this(context, null);
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return new C17004Wi(layoutParams);
    }

    public void setIcon(Drawable drawable) {
        A01(this);
        C4Va c4Va = (C4Va) this.A04;
        c4Va.A03 = drawable;
        C4Va.A00(c4Va);
    }
}
