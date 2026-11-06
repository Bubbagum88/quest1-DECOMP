package X;

import android.R;
import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.drawable.ShapeDrawable;
import android.graphics.drawable.shapes.OvalShape;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.ViewGroup;
import android.view.animation.Animation;
import android.view.animation.DecelerateInterpolator;
import android.view.animation.Transformation;
import android.widget.AbsListView;
import android.widget.ListView;
import androidx.swiperefreshlayout.widget.SwipeRefreshLayout$SavedState;

/* renamed from: X.2G4, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2G4 extends ViewGroup implements InterfaceC46712Mf, C2QA {
    public static final int[] A0b = {R.attr.enabled};
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public Animation.AnimationListener A0B;
    public Animation A0C;
    public Animation A0D;
    public Animation A0E;
    public Animation A0F;
    public C2JY A0G;
    public C2G3 A0H;
    public InterfaceC48042Sd A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public float A0M;
    public float A0N;
    public float A0O;
    public View A0P;
    public InterfaceC48032Sc A0Q;
    public boolean A0R;
    public boolean A0S;
    public final Animation A0T;
    public final Animation A0U;
    public final DecelerateInterpolator A0V;
    public final C45722Hn A0W;
    public final C2RO A0X;
    public final int[] A0Y;
    public final int[] A0Z;
    public final int[] A0a;

    public C2G4(Context context) {
        super(context, null);
        this.A0K = false;
        this.A00 = -1.0f;
        this.A0a = new int[2];
        this.A0Z = new int[2];
        this.A0Y = new int[2];
        this.A01 = -1;
        this.A03 = -1;
        this.A0B = new Animation.AnimationListener() { // from class: X.2Ho
            @Override // android.view.animation.Animation.AnimationListener
            public final void onAnimationEnd(Animation animation) {
                InterfaceC48042Sd interfaceC48042Sd;
                C2G4 c2g4 = this.A00;
                if (!c2g4.A0K) {
                    c2g4.A05();
                    return;
                }
                C2G3 c2g3 = c2g4.A0H;
                c2g3.setAlpha(255);
                c2g3.start();
                if (c2g4.A0J && (interfaceC48042Sd = c2g4.A0I) != null) {
                    C47032Nq c47032Nq = (C47032Nq) interfaceC48042Sd;
                    AnonymousClass208 anonymousClass208A04 = C1HA.A04(c47032Nq.A00);
                    C45522Gk c45522Gk = c47032Nq.A01;
                    anonymousClass208A04.A42(new C47042Nr(C1HA.A01(c45522Gk), c45522Gk.getId()));
                }
                c2g4.A04 = c2g4.A0G.getTop();
            }

            @Override // android.view.animation.Animation.AnimationListener
            public final void onAnimationRepeat(Animation animation) {
            }

            @Override // android.view.animation.Animation.AnimationListener
            public final void onAnimationStart(Animation animation) {
            }
        };
        this.A0T = new C52132fI(this, 2);
        this.A0U = new C52132fI(this, 3);
        this.A0A = ViewConfiguration.get(context).getScaledTouchSlop();
        Resources resources = getResources();
        this.A07 = resources.getInteger(R.integer.config_mediumAnimTime);
        setWillNotDraw(false);
        this.A0V = new DecelerateInterpolator(2.0f);
        DisplayMetrics displayMetrics = resources.getDisplayMetrics();
        this.A02 = (int) (displayMetrics.density * 40.0f);
        Context context2 = getContext();
        C2JY c2jy = new C2JY(context2);
        Context context3 = c2jy.getContext();
        float f = AnonymousClass002.A0Y(context3).density;
        TypedArray typedArrayObtainStyledAttributes = context3.obtainStyledAttributes(C2R3.A00);
        c2jy.A00 = typedArrayObtainStyledAttributes.getColor(0, -328966);
        typedArrayObtainStyledAttributes.recycle();
        ShapeDrawable shapeDrawable = new ShapeDrawable(new OvalShape());
        c2jy.setElevation(f * 4.0f);
        shapeDrawable.getPaint().setColor(c2jy.A00);
        c2jy.setBackground(shapeDrawable);
        this.A0G = c2jy;
        C2G3 c2g3 = new C2G3(context2);
        this.A0H = c2g3;
        c2g3.A00(1);
        this.A0G.setImageDrawable(this.A0H);
        this.A0G.setVisibility(8);
        addView(this.A0G);
        setChildrenDrawingOrderEnabled(true);
        int i = (int) (displayMetrics.density * 64.0f);
        this.A09 = i;
        this.A00 = i;
        this.A0X = new C2RO();
        this.A0W = new C45722Hn(this);
        setNestedScrollingEnabled(true);
        int i2 = -this.A02;
        this.A04 = i2;
        this.A08 = i2;
        AnonymousClass003.A0v(this, 1.0f, i2, this.A06);
        TypedArray typedArrayObtainStyledAttributes2 = context.obtainStyledAttributes((AttributeSet) null, A0b);
        setEnabled(typedArrayObtainStyledAttributes2.getBoolean(0, true));
        typedArrayObtainStyledAttributes2.recycle();
    }

    private void A00() {
        if (this.A0P == null) {
            for (int i = 0; i < getChildCount(); i++) {
                View childAt = getChildAt(i);
                if (!childAt.equals(this.A0G)) {
                    this.A0P = childAt;
                    return;
                }
            }
        }
    }

    private void A01(float f) {
        if (f > this.A00) {
            A04(true, true);
            return;
        }
        this.A0K = false;
        C2G3 c2g3 = this.A0H;
        C2H3 c2h3 = c2g3.A05;
        c2h3.A04 = 0.0f;
        c2h3.A01 = 0.0f;
        c2g3.invalidateSelf();
        Animation.AnimationListener animationListener = new Animation.AnimationListener() { // from class: X.2OM
            @Override // android.view.animation.Animation.AnimationListener
            public final void onAnimationEnd(Animation animation) {
                C2G4 c2g4 = this.A00;
                C52132fI c52132fI = new C52132fI(c2g4, 1);
                c2g4.A0F = c52132fI;
                c52132fI.setDuration(150L);
                C2JY c2jy = c2g4.A0G;
                c2jy.A01 = null;
                c2jy.clearAnimation();
                c2jy.startAnimation(c2g4.A0F);
            }

            @Override // android.view.animation.Animation.AnimationListener
            public final void onAnimationRepeat(Animation animation) {
            }

            @Override // android.view.animation.Animation.AnimationListener
            public final void onAnimationStart(Animation animation) {
            }
        };
        this.A06 = this.A04;
        Animation animation = this.A0U;
        animation.reset();
        animation.setDuration(200L);
        animation.setInterpolator(this.A0V);
        C2JY c2jy = this.A0G;
        c2jy.A01 = animationListener;
        c2jy.clearAnimation();
        c2jy.startAnimation(animation);
        if (c2h3.A0F) {
            c2h3.A0F = false;
        }
        c2g3.invalidateSelf();
    }

    private void A02(float f) {
        Animation animation;
        Animation animation2;
        C2G3 c2g3 = this.A0H;
        C2H3 c2h3 = c2g3.A05;
        if (!c2h3.A0F) {
            c2h3.A0F = true;
        }
        c2g3.invalidateSelf();
        float f2 = this.A00;
        float fMin = Math.min(1.0f, Math.abs(f / f2));
        float fMax = (((float) Math.max(fMin - 0.4d, 0.0d)) * 5.0f) / 3.0f;
        float fAbs = Math.abs(f) - f2;
        int i = this.A05;
        if (i <= 0) {
            boolean z = this.A0L;
            i = this.A09;
            if (z) {
                i -= this.A08;
            }
        }
        float f3 = i;
        double dMax = Math.max(0.0f, Math.min(fAbs, f3 * 2.0f) / f3) / 4.0f;
        float fPow = ((float) (dMax - Math.pow(dMax, 2.0d))) * 2.0f;
        int i2 = this.A08 + ((int) ((f3 * fMin) + (f3 * fPow * 2.0f)));
        C2JY c2jy = this.A0G;
        if (c2jy.getVisibility() != 0) {
            c2jy.setVisibility(0);
        }
        c2jy.setScaleX(1.0f);
        c2jy.setScaleY(1.0f);
        float f4 = this.A00;
        int i3 = c2h3.A09;
        if (f < f4) {
            final int i4 = 76;
            if (i3 > 76 && ((animation2 = this.A0D) == null || !animation2.hasStarted() || animation2.hasEnded())) {
                final int i5 = c2h3.A09;
                Animation animation3 = new Animation() { // from class: X.2Lu
                    @Override // android.view.animation.Animation
                    public final void applyTransformation(float f5, Transformation transformation) {
                        this.A02.A0H.setAlpha((int) (i5 + ((i4 - r2) * f5)));
                    }
                };
                animation3.setDuration(300L);
                c2jy.A01 = null;
                c2jy.clearAnimation();
                c2jy.startAnimation(animation3);
                this.A0D = animation3;
            }
        } else {
            final int i6 = 255;
            if (i3 < 255 && ((animation = this.A0C) == null || !animation.hasStarted() || animation.hasEnded())) {
                final int i7 = c2h3.A09;
                Animation animation4 = new Animation() { // from class: X.2Lu
                    @Override // android.view.animation.Animation
                    public final void applyTransformation(float f5, Transformation transformation) {
                        this.A02.A0H.setAlpha((int) (i7 + ((i6 - r2) * f5)));
                    }
                };
                animation4.setDuration(300L);
                c2jy.A01 = null;
                c2jy.clearAnimation();
                c2jy.startAnimation(animation4);
                this.A0C = animation4;
            }
        }
        float fMin2 = Math.min(0.8f, fMax * 0.8f);
        c2h3.A04 = 0.0f;
        c2h3.A01 = fMin2;
        c2g3.invalidateSelf();
        float fMin3 = Math.min(1.0f, fMax);
        if (fMin3 != c2h3.A00) {
            c2h3.A00 = fMin3;
        }
        c2g3.invalidateSelf();
        c2h3.A03 = (((fMax * 0.4f) - 0.25f) + (fPow * 2.0f)) * 0.5f;
        c2g3.invalidateSelf();
        setTargetOffsetTopAndBottom(i2 - this.A04);
    }

    private void A03(float f) {
        float f2 = this.A0M;
        float f3 = f - f2;
        float f4 = this.A0A;
        if (f3 <= f4 || this.A0R) {
            return;
        }
        this.A0N = f2 + f4;
        this.A0R = true;
        this.A0H.setAlpha(76);
    }

    private void A04(boolean z, boolean z2) {
        if (this.A0K != z) {
            this.A0J = z2;
            A00();
            this.A0K = z;
            if (!z) {
                Animation.AnimationListener animationListener = this.A0B;
                C52132fI c52132fI = new C52132fI(this, 1);
                this.A0F = c52132fI;
                c52132fI.setDuration(150L);
                C2JY c2jy = this.A0G;
                c2jy.A01 = animationListener;
                c2jy.clearAnimation();
                c2jy.startAnimation(this.A0F);
                return;
            }
            int i = this.A04;
            Animation.AnimationListener animationListener2 = this.A0B;
            this.A06 = i;
            Animation animation = this.A0T;
            animation.reset();
            animation.setDuration(200L);
            animation.setInterpolator(this.A0V);
            if (animationListener2 != null) {
                this.A0G.A01 = animationListener2;
            }
            C2JY c2jy2 = this.A0G;
            c2jy2.clearAnimation();
            c2jy2.startAnimation(animation);
        }
    }

    private void setColorViewAlpha(int i) {
        this.A0G.getBackground().setAlpha(i);
        this.A0H.setAlpha(i);
    }

    public final void A05() {
        C2JY c2jy = this.A0G;
        c2jy.clearAnimation();
        this.A0H.stop();
        c2jy.setVisibility(8);
        setColorViewAlpha(255);
        setTargetOffsetTopAndBottom(this.A08 - this.A04);
        this.A04 = c2jy.getTop();
    }

    public boolean A06() {
        View view = this.A0P;
        return view instanceof ListView ? ((AbsListView) view).canScrollList(-1) : view.canScrollVertically(-1);
    }

    @Override // X.InterfaceC46712Mf
    public final void AFP(View view, int[] iArr, int i, int i2, int i3) {
        if (i3 == 0) {
            onNestedPreScroll(view, i, i2, iArr);
        }
    }

    @Override // X.C2QA
    public final void AFQ(int[] iArr, int i, int i2, int i3, int i4, int i5) {
        if (i5 == 0) {
            int i6 = iArr[1];
            int[] iArr2 = this.A0Z;
            C45722Hn.A00(this.A0W, iArr2, iArr, i, i2, i3, i4, 0);
            int i7 = i4 - (iArr[1] - i6);
            if ((i7 == 0 ? i4 + iArr2[1] : i7) >= 0 || A06()) {
                return;
            }
            float fAbs = this.A0O + Math.abs(r10);
            this.A0O = fAbs;
            A02(fAbs);
            iArr[1] = iArr[1] + i7;
        }
    }

    @Override // X.InterfaceC46712Mf
    public final void AFR(int i, int i2, int i3, int i4, int i5) {
        AFQ(this.A0Y, i, i2, i3, i4, i5);
    }

    @Override // X.InterfaceC46712Mf
    public final void AFS(View view, View view2, int i, int i2) {
        if (i2 == 0) {
            onNestedScrollAccepted(view, view2, i);
        }
    }

    @Override // X.InterfaceC46712Mf
    public final boolean AHI(View view, View view2, int i, int i2) {
        if (i2 == 0) {
            return onStartNestedScroll(view, view2, i);
        }
        return false;
    }

    @Override // X.InterfaceC46712Mf
    public final void AHO(View view, int i) {
        if (i == 0) {
            onStopNestedScroll(view);
        }
    }

    @Override // android.view.View
    public final boolean dispatchNestedFling(float f, float f2, boolean z) {
        return this.A0W.A03(f, f2, z);
    }

    @Override // android.view.View
    public final boolean dispatchNestedPreFling(float f, float f2) {
        return this.A0W.A02(f, f2);
    }

    @Override // android.view.View
    public final boolean dispatchNestedPreScroll(int i, int i2, int[] iArr, int[] iArr2) {
        return this.A0W.A05(iArr, iArr2, i, i2, 0);
    }

    @Override // android.view.View
    public final boolean dispatchNestedScroll(int i, int i2, int i3, int i4, int[] iArr) {
        return C45722Hn.A00(this.A0W, iArr, null, i, i2, i3, i4, 0);
    }

    @Override // android.view.ViewGroup
    public final int getChildDrawingOrder(int i, int i2) {
        int i3 = this.A03;
        return i3 >= 0 ? i2 == i + (-1) ? i3 : i2 >= i3 ? i2 + 1 : i2 : i2;
    }

    @Override // android.view.ViewGroup
    public int getNestedScrollAxes() {
        C2RO c2ro = this.A0X;
        return c2ro.A01 | c2ro.A00;
    }

    public int getProgressCircleDiameter() {
        return this.A02;
    }

    public int getProgressViewEndOffset() {
        return this.A09;
    }

    public int getProgressViewStartOffset() {
        return this.A08;
    }

    @Override // android.view.View
    public final boolean hasNestedScrollingParent() {
        return AnonymousClass000.A1V(this.A0W.A01);
    }

    @Override // android.view.View
    public final boolean isNestedScrollingEnabled() {
        return this.A0W.A02;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        A05();
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x005e  */
    @Override // android.view.ViewGroup
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onInterceptTouchEvent(android.view.MotionEvent r5) {
        /*
            r4 = this;
            r4.A00()
            int r3 = r5.getActionMasked()
            r2 = 0
            boolean r0 = r4.isEnabled()
            if (r0 == 0) goto L82
            boolean r0 = r4.A06()
            if (r0 != 0) goto L82
            boolean r0 = r4.A0K
            if (r0 != 0) goto L82
            boolean r0 = r4.A0S
            if (r0 != 0) goto L82
            if (r3 == 0) goto L61
            r0 = 1
            r1 = -1
            if (r3 == r0) goto L5e
            r0 = 2
            if (r3 == r0) goto L44
            r0 = 3
            if (r3 == r0) goto L5e
            r0 = 6
            if (r3 != r0) goto L41
            int r2 = r5.getActionIndex()
            int r1 = r5.getPointerId(r2)
            int r0 = r4.A01
            if (r1 != r0) goto L41
            boolean r0 = X.AnonymousClass000.A1U(r2)
            int r1 = r5.getPointerId(r0)
        L3f:
            r4.A01 = r1
        L41:
            boolean r0 = r4.A0R
            return r0
        L44:
            int r0 = r4.A01
            if (r0 != r1) goto L50
            java.lang.String r1 = "SwipeRefreshLayout"
            java.lang.String r0 = "Got ACTION_MOVE event but don't have an active pointer id."
            android.util.Log.e(r1, r0)
            return r2
        L50:
            int r0 = r5.findPointerIndex(r0)
            if (r0 < 0) goto L82
            float r0 = r5.getY(r0)
            r4.A03(r0)
            goto L41
        L5e:
            r4.A0R = r2
            goto L3f
        L61:
            int r1 = r4.A08
            X.2JY r0 = r4.A0G
            int r0 = r0.getTop()
            int r1 = r1 - r0
            r4.setTargetOffsetTopAndBottom(r1)
            int r0 = r5.getPointerId(r2)
            r4.A01 = r0
            r4.A0R = r2
            int r0 = r5.findPointerIndex(r0)
            if (r0 < 0) goto L82
            float r0 = r5.getY(r0)
            r4.A0M = r0
            goto L41
        L82:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2G4.onInterceptTouchEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int measuredWidth = getMeasuredWidth();
        int measuredHeight = getMeasuredHeight();
        if (getChildCount() != 0) {
            if (this.A0P == null) {
                A00();
            }
            View view = this.A0P;
            if (view != null) {
                int paddingLeft = getPaddingLeft();
                int paddingTop = getPaddingTop();
                view.layout(paddingLeft, paddingTop, ((measuredWidth - getPaddingLeft()) - getPaddingRight()) + paddingLeft, AnonymousClass003.A04(this, measuredHeight) + paddingTop);
                C2JY c2jy = this.A0G;
                int measuredWidth2 = c2jy.getMeasuredWidth();
                int measuredHeight2 = c2jy.getMeasuredHeight();
                int i5 = measuredWidth / 2;
                int i6 = measuredWidth2 / 2;
                int i7 = this.A04;
                c2jy.layout(i5 - i6, i7, i5 + i6, measuredHeight2 + i7);
            }
        }
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        if (this.A0P == null) {
            A00();
        }
        View view = this.A0P;
        if (view != null) {
            AnonymousClass001.A14(view, AnonymousClass003.A04(this, getMeasuredHeight()), 1073741824, View.MeasureSpec.makeMeasureSpec((getMeasuredWidth() - getPaddingLeft()) - getPaddingRight(), 1073741824));
            C2JY c2jy = this.A0G;
            AnonymousClass001.A14(c2jy, this.A02, 1073741824, View.MeasureSpec.makeMeasureSpec(this.A02, 1073741824));
            this.A03 = -1;
            for (int i3 = 0; i3 < getChildCount(); i3++) {
                if (getChildAt(i3) == c2jy) {
                    this.A03 = i3;
                    return;
                }
            }
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onNestedFling(View view, float f, float f2, boolean z) {
        return dispatchNestedFling(f, f2, z);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onNestedPreFling(View view, float f, float f2) {
        return this.A0W.A02(f, f2);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedPreScroll(View view, int i, int i2, int[] iArr) {
        float f;
        if (i2 > 0) {
            float f2 = this.A0O;
            if (f2 > 0.0f) {
                float f3 = i2;
                if (f3 > f2) {
                    iArr[1] = (int) f2;
                    this.A0O = 0.0f;
                    f = 0.0f;
                } else {
                    f = f2 - f3;
                    this.A0O = f;
                    iArr[1] = i2;
                }
                A02(f);
            }
        }
        if (this.A0L && i2 > 0 && this.A0O == 0.0f && Math.abs(i2 - iArr[1]) > 0) {
            this.A0G.setVisibility(8);
        }
        int[] iArr2 = this.A0a;
        if (dispatchNestedPreScroll(i - iArr[0], i2 - iArr[1], iArr2, null)) {
            iArr[0] = iArr[0] + iArr2[0];
            iArr[1] = iArr[1] + iArr2[1];
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedScroll(View view, int i, int i2, int i3, int i4) {
        AFQ(this.A0Y, i, i2, i3, i4, 0);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedScrollAccepted(View view, View view2, int i) {
        this.A0X.A01 = i;
        startNestedScroll(i & 2);
        this.A0O = 0.0f;
        this.A0S = true;
    }

    @Override // android.view.View
    public final void onRestoreInstanceState(Parcelable parcelable) {
        SwipeRefreshLayout$SavedState swipeRefreshLayout$SavedState = (SwipeRefreshLayout$SavedState) parcelable;
        super.onRestoreInstanceState(swipeRefreshLayout$SavedState.getSuperState());
        setRefreshing(swipeRefreshLayout$SavedState.A00);
    }

    @Override // android.view.View
    public final Parcelable onSaveInstanceState() {
        return new SwipeRefreshLayout$SavedState(super.onSaveInstanceState(), this.A0K);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onStartNestedScroll(View view, View view2, int i) {
        return (!isEnabled() || this.A0K || (i & 2) == 0) ? false : true;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onStopNestedScroll(View view) {
        this.A0X.A01 = 0;
        this.A0S = false;
        float f = this.A0O;
        if (f > 0.0f) {
            A01(f);
            this.A0O = 0.0f;
        }
        stopNestedScroll();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        String str;
        String str2;
        int iA1U;
        int actionMasked = motionEvent.getActionMasked();
        if (isEnabled() && !A06() && !this.A0K && !this.A0S) {
            if (actionMasked == 0) {
                this.A01 = motionEvent.getPointerId(0);
                this.A0R = false;
                return true;
            }
            if (actionMasked == 1) {
                int iFindPointerIndex = motionEvent.findPointerIndex(this.A01);
                if (iFindPointerIndex < 0) {
                    str = "SwipeRefreshLayout";
                    str2 = "Got ACTION_UP event but don't have an active pointer id.";
                    Log.e(str, str2);
                    return false;
                }
                if (this.A0R) {
                    float y = (motionEvent.getY(iFindPointerIndex) - this.A0N) * 0.5f;
                    this.A0R = false;
                    A01(y);
                }
                this.A01 = -1;
            } else {
                if (actionMasked == 2) {
                    int iFindPointerIndex2 = motionEvent.findPointerIndex(this.A01);
                    if (iFindPointerIndex2 < 0) {
                        str = "SwipeRefreshLayout";
                        str2 = "Got ACTION_MOVE event but have an invalid active pointer id.";
                        Log.e(str, str2);
                        return false;
                    }
                    float y2 = motionEvent.getY(iFindPointerIndex2);
                    A03(y2);
                    if (this.A0R) {
                        float f = (y2 - this.A0N) * 0.5f;
                        if (f > 0.0f) {
                            getParent().requestDisallowInterceptTouchEvent(true);
                            A02(f);
                            return true;
                        }
                    }
                    return true;
                }
                if (actionMasked != 3) {
                    if (actionMasked != 5) {
                        if (actionMasked == 6) {
                            int actionIndex = motionEvent.getActionIndex();
                            if (motionEvent.getPointerId(actionIndex) == this.A01) {
                                iA1U = AnonymousClass000.A1U(actionIndex);
                            }
                        }
                        return true;
                    }
                    int actionIndex2 = motionEvent.getActionIndex();
                    iA1U = actionIndex2;
                    if (actionIndex2 < 0) {
                        str = "SwipeRefreshLayout";
                        str2 = "Got ACTION_POINTER_DOWN event but have an invalid action index.";
                        Log.e(str, str2);
                        return false;
                    }
                    this.A01 = motionEvent.getPointerId(iA1U);
                    return true;
                }
            }
        }
        return false;
    }

    public void setAnimationProgress(float f) {
        C2JY c2jy = this.A0G;
        c2jy.setScaleX(f);
        c2jy.setScaleY(f);
    }

    @Deprecated
    public void setColorScheme(int... iArr) {
        setColorSchemeResources(iArr);
    }

    public void setColorSchemeColors(int... iArr) {
        A00();
        C2G3 c2g3 = this.A0H;
        C2H3 c2h3 = c2g3.A05;
        c2h3.A0G = iArr;
        c2h3.A0C = 0;
        int i = iArr[0];
        c2h3.A0D = i;
        c2h3.A0C = 0;
        c2h3.A0D = i;
        c2g3.invalidateSelf();
    }

    public void setColorSchemeResources(int... iArr) {
        Context context = getContext();
        int length = iArr.length;
        int[] iArr2 = new int[length];
        for (int i = 0; i < length; i++) {
            iArr2[i] = context.getColor(iArr[i]);
        }
        setColorSchemeColors(iArr2);
    }

    public void setDistanceToTriggerSync(int i) {
        this.A00 = i;
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        if (z) {
            return;
        }
        A05();
    }

    @Deprecated
    public void setLegacyRequestDisallowInterceptTouchEventEnabled(boolean z) {
    }

    @Override // android.view.View
    public void setNestedScrollingEnabled(boolean z) {
        C45722Hn c45722Hn = this.A0W;
        if (c45722Hn.A02) {
            c45722Hn.A04.stopNestedScroll();
        }
        c45722Hn.A02 = z;
    }

    public void setOnChildScrollUpCallback(InterfaceC48032Sc interfaceC48032Sc) {
        this.A0Q = interfaceC48032Sc;
    }

    public void setOnRefreshListener(InterfaceC48042Sd interfaceC48042Sd) {
        this.A0I = interfaceC48042Sd;
    }

    @Deprecated
    public void setProgressBackgroundColor(int i) {
        setProgressBackgroundColorSchemeResource(i);
    }

    public void setProgressBackgroundColorSchemeColor(int i) {
        this.A0G.setBackgroundColor(i);
    }

    public void setProgressBackgroundColorSchemeResource(int i) {
        setProgressBackgroundColorSchemeColor(getContext().getColor(i));
    }

    public void setRefreshing(boolean z) {
        if (!z || this.A0K == z) {
            A04(z, false);
            return;
        }
        this.A0K = z;
        boolean z2 = this.A0L;
        int i = this.A09;
        if (!z2) {
            i += this.A08;
        }
        setTargetOffsetTopAndBottom(i - this.A04);
        this.A0J = false;
        Animation.AnimationListener animationListener = this.A0B;
        C2JY c2jy = this.A0G;
        c2jy.setVisibility(0);
        this.A0H.setAlpha(255);
        C52132fI c52132fI = new C52132fI(this, 0);
        this.A0E = c52132fI;
        c52132fI.setDuration(this.A07);
        if (animationListener != null) {
            c2jy.A01 = animationListener;
        }
        c2jy.clearAnimation();
        c2jy.startAnimation(this.A0E);
    }

    public void setSize(int i) {
        if (i == 0 || i == 1) {
            this.A02 = (int) (AnonymousClass002.A0Z(this).density * (i == 0 ? 56.0f : 40.0f));
            C2JY c2jy = this.A0G;
            c2jy.setImageDrawable(null);
            C2G3 c2g3 = this.A0H;
            c2g3.A00(i);
            c2jy.setImageDrawable(c2g3);
        }
    }

    public void setSlingshotDistance(int i) {
        this.A05 = i;
    }

    public void setTargetOffsetTopAndBottom(int i) {
        C2JY c2jy = this.A0G;
        c2jy.bringToFront();
        c2jy.offsetTopAndBottom(i);
        this.A04 = c2jy.getTop();
    }

    @Override // android.view.View
    public final boolean startNestedScroll(int i) {
        return this.A0W.A04(i, 0);
    }

    @Override // android.view.View
    public final void stopNestedScroll() {
        this.A0W.A01(0);
    }
}
