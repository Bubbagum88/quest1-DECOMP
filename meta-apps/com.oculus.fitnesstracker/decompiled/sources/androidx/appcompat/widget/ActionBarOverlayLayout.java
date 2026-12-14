package androidx.appcompat.widget;

import X.AbstractC06960gs;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass085;
import X.AnonymousClass094;
import X.AnonymousClass095;
import X.AnonymousClass098;
import X.C000200j;
import X.C002504p;
import X.C06910gm;
import X.C08710nS;
import X.C09460on;
import X.C09490oq;
import X.C09500ov;
import X.C09560p1;
import X.C09580p5;
import X.C09650pE;
import X.C09950pl;
import X.C0F6;
import X.C0T5;
import X.C0iE;
import X.InterfaceC10150q6;
import X.InterfaceC10450qb;
import X.InterfaceC10510qh;
import X.InterfaceC10530qj;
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
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class ActionBarOverlayLayout extends ViewGroup implements InterfaceC10150q6, C0T5, C0F6 {
    public static final int[] A0V = {R.attr.actionBarSize, android.R.attr.windowContentOverlay};
    public ViewPropertyAnimator A00;
    public boolean A01;
    public OverScroller A02;
    public ActionBarContainer A03;
    public InterfaceC10510qh A04;
    public boolean A05;
    public boolean A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public Drawable A0B;
    public InterfaceC10530qj A0C;
    public ContentFrameLayout A0D;
    public AnonymousClass098 A0E;
    public AnonymousClass098 A0F;
    public AnonymousClass098 A0G;
    public AnonymousClass098 A0H;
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
    public final AnonymousClass085 A0U;

    public ActionBarOverlayLayout(Context context) {
        this(context, null);
    }

    @Override // X.C0F6
    public final void A5k(View view, int[] iArr, int i, int i2, int i3, int i4, int i5) {
        A5j(view, i, i2, i3, i4, i5);
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        boolean z;
        int measuredHeight;
        AnonymousClass098 A00;
        A01(this);
        measureChildWithMargins(this.A03, i, 0, i2, 0);
        C0iE c0iE = (C0iE) this.A03.getLayoutParams();
        int A01 = C06910gm.A01(this.A03.getMeasuredWidth() + c0iE.leftMargin, c0iE.rightMargin, 0);
        int A012 = C06910gm.A01(this.A03.getMeasuredHeight() + c0iE.topMargin, c0iE.bottomMargin, 0);
        int combineMeasuredStates = View.combineMeasuredStates(0, this.A03.getMeasuredState());
        if ((getWindowSystemUiVisibility() & AbstractC06960gs.FLAG_TMP_DETACHED) != 0) {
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
        AnonymousClass098 anonymousClass098 = this.A0E;
        this.A0F = anonymousClass098;
        if (this.A06 || z) {
            C002504p A002 = C002504p.A00(anonymousClass098.A00.A0C().A01, this.A0F.A00.A0C().A03 + measuredHeight, this.A0F.A00.A0C().A02, this.A0F.A00.A0C().A00);
            AnonymousClass095 anonymousClass095 = new AnonymousClass094(this.A0F).A00;
            anonymousClass095.A02(A002);
            A00 = anonymousClass095.A00();
        } else {
            rect.top += measuredHeight;
            rect.bottom = rect.bottom;
            A00 = anonymousClass098.A00.A0E(0, measuredHeight, 0, 0);
        }
        this.A0F = A00;
        C0iE c0iE2 = (C0iE) this.A0D.getLayoutParams();
        int i3 = c0iE2.leftMargin;
        int i4 = rect.left;
        if (i3 != i4) {
            c0iE2.leftMargin = i4;
        }
        int i5 = c0iE2.topMargin;
        int i6 = rect.top;
        if (i5 != i6) {
            c0iE2.topMargin = i6;
        }
        int i7 = c0iE2.rightMargin;
        int i8 = rect.right;
        if (i7 != i8) {
            c0iE2.rightMargin = i8;
        }
        int i9 = c0iE2.bottomMargin;
        int i10 = rect.bottom;
        if (i9 != i10) {
            c0iE2.bottomMargin = i10;
        }
        if (!this.A0H.equals(this.A0F)) {
            AnonymousClass098 anonymousClass0982 = this.A0F;
            this.A0H = anonymousClass0982;
            ContentFrameLayout contentFrameLayout = this.A0D;
            WindowInsets A02 = anonymousClass0982.A02();
            if (A02 != null) {
                WindowInsets dispatchApplyWindowInsets = contentFrameLayout.dispatchApplyWindowInsets(A02);
                if (!dispatchApplyWindowInsets.equals(A02)) {
                    AnonymousClass098.A01(contentFrameLayout, dispatchApplyWindowInsets);
                }
            }
        }
        measureChildWithMargins(this.A0D, i, 0, i2, 0);
        C0iE c0iE3 = (C0iE) this.A0D.getLayoutParams();
        int A013 = C06910gm.A01(this.A0D.getMeasuredWidth() + c0iE3.leftMargin, c0iE3.rightMargin, A01);
        int A014 = C06910gm.A01(this.A0D.getMeasuredHeight() + c0iE3.topMargin, c0iE3.bottomMargin, A012);
        int combineMeasuredStates2 = View.combineMeasuredStates(combineMeasuredStates, this.A0D.getMeasuredState());
        setMeasuredDimension(View.resolveSizeAndState(Math.max(A013 + getPaddingLeft() + getPaddingRight(), getSuggestedMinimumWidth()), i, combineMeasuredStates2), View.resolveSizeAndState(Math.max(A014 + getPaddingTop() + getPaddingBottom(), getSuggestedMinimumHeight()), i2, combineMeasuredStates2 << 16));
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
        InterfaceC10510qh wrapper;
        if (actionBarOverlayLayout.A0D == null) {
            actionBarOverlayLayout.A0D = (ContentFrameLayout) actionBarOverlayLayout.findViewById(R.id.action_bar_activity_content);
            actionBarOverlayLayout.A03 = (ActionBarContainer) actionBarOverlayLayout.findViewById(R.id.action_bar_container);
            KeyEvent.Callback findViewById = actionBarOverlayLayout.findViewById(R.id.action_bar);
            if (findViewById instanceof InterfaceC10510qh) {
                wrapper = (InterfaceC10510qh) findViewById;
            } else {
                if (!(findViewById instanceof Toolbar)) {
                    throw AnonymousClass000.A0G(C000200j.A0E("Can't make a decor toolbar out of ", AnonymousClass000.A0J(findViewById)));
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

    @Override // X.C0T5
    public final void A5j(View view, int i, int i2, int i3, int i4, int i5) {
        if (i5 == 0) {
            onNestedScroll(view, i, i2, i3, i4);
        }
    }

    @Override // X.C0T5
    public final void A5l(View view, View view2, int i, int i2) {
        if (i2 == 0) {
            onNestedScrollAccepted(view, view2, i);
        }
    }

    @Override // X.C0T5
    public final boolean A6I(View view, View view2, int i, int i2) {
        return i2 == 0 && onStartNestedScroll(view, view2, i);
    }

    @Override // X.C0T5
    public final void A6J(View view, int i) {
        if (i == 0) {
            onStopNestedScroll(view);
        }
    }

    @Override // android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C0iE;
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C0iE();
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
        AnonymousClass085 anonymousClass085 = this.A0U;
        return anonymousClass085.A01 | anonymousClass085.A00;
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
        C09580p5 c09580p5;
        C09650pE c09650pE;
        this.A0U.A01 = i;
        this.A08 = getActionBarHideOffset();
        A02();
        InterfaceC10530qj interfaceC10530qj = this.A0C;
        if (interfaceC10530qj == null || (c09650pE = (c09580p5 = (C09580p5) interfaceC10530qj).A07) == null) {
            return;
        }
        c09650pE.A00();
        c09580p5.A07 = null;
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

    public void setActionBarVisibilityCallback(InterfaceC10530qj interfaceC10530qj) {
        this.A0C = interfaceC10530qj;
        if (getWindowToken() != null) {
            ((C09580p5) this.A0C).A00 = this.A0A;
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

    private void A00(Context context) {
        TypedArray obtainStyledAttributes = getContext().getTheme().obtainStyledAttributes(A0V);
        this.A07 = obtainStyledAttributes.getDimensionPixelSize(0, 0);
        Drawable drawable = obtainStyledAttributes.getDrawable(1);
        this.A0B = drawable;
        setWillNotDraw(AnonymousClass000.A1U(drawable));
        obtainStyledAttributes.recycle();
        this.A0J = context.getApplicationInfo().targetSdkVersion < 19;
        this.A02 = new OverScroller(context);
    }

    @Override // X.InterfaceC10150q6
    public final void A29() {
        C09490oq c09490oq;
        A01(this);
        ActionMenuView actionMenuView = ((C09500ov) this.A04).A09.A0A;
        if (actionMenuView == null || (c09490oq = actionMenuView.A04) == null) {
            return;
        }
        c09490oq.A01();
        C09560p1 c09560p1 = c09490oq.A09;
        if (c09560p1 != null) {
            c09560p1.A02();
        }
    }

    @Override // X.InterfaceC10150q6
    public final boolean A4l() {
        C09490oq c09490oq;
        C09950pl c09950pl;
        A01(this);
        ActionMenuView actionMenuView = ((C09500ov) this.A04).A09.A0A;
        return (actionMenuView == null || (c09490oq = actionMenuView.A04) == null || (c09950pl = c09490oq.A0D) == null || !c09950pl.A04()) ? false : true;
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
        return new C0iE(getContext(), attributeSet);
    }

    public CharSequence getTitle() {
        A01(this);
        return ((C09500ov) this.A04).A09.A0E;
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
            X.098 r7 = X.AnonymousClass098.A01(r8, r9)
            X.096 r5 = r7.A00
            X.04p r0 = r5.A0C()
            int r4 = r0.A01
            X.04p r0 = r5.A0C()
            int r2 = r0.A03
            X.04p r0 = r5.A0C()
            int r1 = r0.A02
            X.04p r0 = r5.A0C()
            int r0 = r0.A00
            android.graphics.Rect r3 = new android.graphics.Rect
            r3.<init>(r4, r2, r1, r0)
            androidx.appcompat.widget.ActionBarContainer r0 = r8.A03
            android.view.ViewGroup$LayoutParams r2 = r0.getLayoutParams()
            X.0iE r2 = (X.C0iE) r2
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
            X.AnonymousClass098.A01(r8, r0)
        L58:
            int r3 = r4.left
            int r2 = r4.top
            int r1 = r4.right
            int r0 = r4.bottom
            X.098 r1 = r5.A0E(r3, r2, r1, r0)
            r8.A0E = r1
            X.098 r0 = r8.A0G
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L73
            X.098 r0 = r8.A0E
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
            X.098 r0 = r5.A07()
            X.096 r0 = r0.A00
            X.098 r0 = r0.A09()
            X.096 r0 = r0.A00
            X.098 r0 = r0.A08()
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
                C0iE c0iE = (C0iE) childAt.getLayoutParams();
                int measuredWidth = childAt.getMeasuredWidth();
                int measuredHeight = childAt.getMeasuredHeight();
                int i6 = c0iE.leftMargin + paddingLeft;
                int i7 = c0iE.topMargin + paddingTop;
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
        boolean A1Q = AnonymousClass000.A1Q(i & 4);
        boolean z2 = (i & AbstractC06960gs.FLAG_TMP_DETACHED) != 0;
        InterfaceC10530qj interfaceC10530qj = this.A0C;
        if (interfaceC10530qj != null) {
            C09580p5 c09580p5 = (C09580p5) interfaceC10530qj;
            c09580p5.A0D = !z2;
            if (A1Q || !z2) {
                if (c09580p5.A0F) {
                    c09580p5.A0F = false;
                    z = true;
                    C09580p5.A01(c09580p5, z);
                }
            } else if (!c09580p5.A0F) {
                z = true;
                c09580p5.A0F = true;
                C09580p5.A01(c09580p5, z);
            }
        }
        if ((i2 & AbstractC06960gs.FLAG_TMP_DETACHED) == 0 || this.A0C == null) {
            return;
        }
        requestApplyInsets();
    }

    @Override // android.view.View
    public final void onWindowVisibilityChanged(int i) {
        super.onWindowVisibilityChanged(i);
        this.A0A = i;
        InterfaceC10530qj interfaceC10530qj = this.A0C;
        if (interfaceC10530qj != null) {
            ((C09580p5) interfaceC10530qj).A00 = i;
        }
    }

    public void setActionBarHideOffset(int i) {
        A02();
        this.A03.setTranslationY(-Math.max(0, Math.min(i, this.A03.getHeight())));
    }

    public void setIcon(int i) {
        A01(this);
        C09500ov c09500ov = (C09500ov) this.A04;
        c09500ov.A03 = i != 0 ? C08710nS.A00(c09500ov.A09.getContext(), i) : null;
        C09500ov.A00(c09500ov);
    }

    public void setLogo(int i) {
        A01(this);
        C09500ov c09500ov = (C09500ov) this.A04;
        c09500ov.A04 = i != 0 ? C08710nS.A00(c09500ov.A09.getContext(), i) : null;
        C09500ov.A00(c09500ov);
    }

    @Override // X.InterfaceC10150q6
    public void setMenu(Menu menu, InterfaceC10450qb interfaceC10450qb) {
        A01(this);
        C09500ov c09500ov = (C09500ov) this.A04;
        C09490oq c09490oq = c09500ov.A08;
        if (c09490oq == null) {
            c09490oq = new C09490oq(c09500ov.A09.getContext());
            c09500ov.A08 = c09490oq;
        }
        c09490oq.A07 = interfaceC10450qb;
        c09500ov.A09.setMenu((C09460on) menu, c09490oq);
    }

    @Override // X.InterfaceC10150q6
    public void setWindowCallback(Window.Callback callback) {
        A01(this);
        ((C09500ov) this.A04).A07 = callback;
    }

    @Override // X.InterfaceC10150q6
    public void setWindowTitle(CharSequence charSequence) {
        A01(this);
        C09500ov c09500ov = (C09500ov) this.A04;
        if (c09500ov.A0E) {
            return;
        }
        c09500ov.A0C = charSequence;
        if ((c09500ov.A01 & 8) != 0) {
            c09500ov.A09.setTitle(charSequence);
        }
    }

    @Override // X.C0T5
    public final void A5i(View view, int[] iArr, int i, int i2, int i3) {
    }

    public ActionBarOverlayLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A0A = 0;
        this.A0N = AnonymousClass001.A04();
        this.A0R = AnonymousClass001.A04();
        this.A0P = AnonymousClass001.A04();
        this.A0O = AnonymousClass001.A04();
        this.A0S = AnonymousClass001.A04();
        this.A0Q = AnonymousClass001.A04();
        this.A0T = AnonymousClass001.A04();
        AnonymousClass098 anonymousClass098 = AnonymousClass098.A01;
        this.A0E = anonymousClass098;
        this.A0G = anonymousClass098;
        this.A0F = anonymousClass098;
        this.A0H = anonymousClass098;
        this.A0K = new AnimatorListenerAdapter() { // from class: X.0j6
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
        this.A0M = new Runnable() { // from class: X.0j7
            public static final String __redex_internal_original_name = "ActionBarOverlayLayout$2";

            @Override // java.lang.Runnable
            public final void run() {
                ActionBarOverlayLayout actionBarOverlayLayout = ActionBarOverlayLayout.this;
                actionBarOverlayLayout.A02();
                actionBarOverlayLayout.A00 = actionBarOverlayLayout.A03.animate().translationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER).setListener(actionBarOverlayLayout.A0K);
            }
        };
        this.A0L = new Runnable() { // from class: X.0j8
            public static final String __redex_internal_original_name = "ActionBarOverlayLayout$3";

            @Override // java.lang.Runnable
            public final void run() {
                ActionBarOverlayLayout actionBarOverlayLayout = ActionBarOverlayLayout.this;
                actionBarOverlayLayout.A02();
                actionBarOverlayLayout.A00 = actionBarOverlayLayout.A03.animate().translationY(-actionBarOverlayLayout.A03.getHeight()).setListener(actionBarOverlayLayout.A0K);
            }
        };
        A00(context);
        this.A0U = new AnonymousClass085();
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return new C0iE(layoutParams);
    }

    public void setIcon(Drawable drawable) {
        A01(this);
        C09500ov c09500ov = (C09500ov) this.A04;
        c09500ov.A03 = drawable;
        C09500ov.A00(c09500ov);
    }
}
