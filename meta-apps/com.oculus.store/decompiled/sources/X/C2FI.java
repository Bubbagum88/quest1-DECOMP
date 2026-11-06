package X;

import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Point;
import android.graphics.Rect;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.OverScroller;
import android.widget.ScrollView;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.systrace.Systrace;
import com.oculus.store.R;
import java.lang.ref.Reference;
import java.lang.reflect.Field;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.2FI, reason: invalid class name */
/* loaded from: classes.dex */
public class C2FI extends ScrollView implements C25V, InterfaceC44662Bl, C25U, C23A, C25T, InterfaceC425322i, C2QS, C25X, View.OnLayoutChangeListener, ViewGroup.OnHierarchyChangeListener {
    public static Field A0f;
    public static boolean A0g;
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public long A07;
    public AnonymousClass235 A08;
    public C22P A09;
    public C25Q A0A;
    public Boolean A0B;
    public Runnable A0C;
    public String A0D;
    public List<Integer> A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;
    public int A0Q;
    public Rect A0R;
    public Rect A0S;
    public Drawable A0T;
    public View A0U;
    public ReadableMap A0V;
    public C2AZ A0W;
    public AnonymousClass231<C2FI> A0X;
    public AbstractC46142Jl A0Y;
    public final Rect A0Z;
    public final OverScroller A0a;
    public final InterfaceC47872Rl A0b;
    public final C21500zB A0c;
    public final ValueAnimator A0d;
    public final C2KH A0e;

    public C2FI(Context context, InterfaceC47872Rl interfaceC47872Rl) {
        super(context);
        this.A0b = interfaceC47872Rl;
        this.A0L = true;
        this.A08 = AnonymousClass235.A02;
        this.A0c = new C21500zB();
        this.A0a = getOverScrollerFromParent();
        this.A0e = new C2KH();
        this.A0Z = new Rect();
        ObjectAnimator objectAnimatorOfInt = ObjectAnimator.ofInt(this, "scrollY", 0, 0);
        C12060fs.A0L(objectAnimatorOfInt);
        this.A0d = objectAnimatorOfInt;
        this.A0R = new Rect();
        this.A0A = new C25Q(new Point(), new Point(-1, -1), 0.985f, 0, 0, false, true, false);
        this.A0W = C1FG.A00.enablePropsUpdateReconciliationAndroid() ? C2AZ.A04 : C2AZ.A03;
        this.A0P = true;
        this.A0O = true;
        this.A02 = -1;
        this.A03 = -1;
        this.A0M = true;
        setOnHierarchyChangeListener(this);
        setScrollBarStyle(33554432);
        setClipChildren(false);
        AbstractC45422Fe.A05(this, new C2GT());
        A02(this);
    }

    private final int A00(int i) {
        if (getFlingAnimator() == this.A0d) {
            return C25P.A03(this, 0, i, 0, getMaxScrollY()).y;
        }
        return C25P.A00(this, getScrollY(), this.A0A.A06.y, i) + (this instanceof C2Fo ? C2J8.A00(i) : C25P.A03(this, 0, i, 0, getMaxScrollY()).y);
    }

    private final void A01() {
        String str;
        InterfaceC47872Rl interfaceC47872Rl = this.A0b;
        if (interfaceC47872Rl == null || (str = this.A0D) == null || str.length() == 0) {
            return;
        }
        interfaceC47872Rl.A4K(str);
    }

    public static final void A02(C2FI c2fi) {
        c2fi.A0R = new Rect();
        c2fi.A0Y = null;
        c2fi.A0G = false;
        c2fi.A0S = null;
        c2fi.A0W = C1FG.A00.enablePropsUpdateReconciliationAndroid() ? C2AZ.A04 : C2AZ.A03;
        c2fi.A0I = false;
        c2fi.A0K = false;
        c2fi.A0C = null;
        c2fi.A0F = false;
        c2fi.A0L = true;
        c2fi.A0N = false;
        c2fi.A0D = null;
        c2fi.A0T = null;
        c2fi.A0Q = 0;
        c2fi.A0H = false;
        c2fi.A05 = 0;
        c2fi.A0E = null;
        c2fi.A0P = true;
        c2fi.A0O = true;
        c2fi.A06 = 0;
        c2fi.A0U = null;
        c2fi.A0V = null;
        c2fi.A02 = -1;
        c2fi.A03 = -1;
        c2fi.A09 = null;
        c2fi.A0A = new C25Q(new Point(), new Point(-1, -1), 0.985f, 0, 0, false, true, false);
        c2fi.setPointerEvents(AnonymousClass235.A02);
        c2fi.A07 = 0L;
        c2fi.A04 = 0;
        c2fi.A0X = null;
        c2fi.setFadingEdgeLengthStart(0);
        c2fi.setFadingEdgeLengthEnd(0);
        c2fi.A0J = false;
        c2fi.A0M = true;
    }

    public static final void A03(C2FI c2fi, int i) {
        int iFloor;
        int iCeil;
        int iMin;
        int iIntValue;
        int iIntValue2;
        int top;
        int top2;
        int height;
        int i2;
        OverScroller overScroller;
        int scrollY = i;
        if (c2fi.getChildCount() > 0) {
            if (c2fi.A05 == 0 && c2fi.A0E == null && c2fi.A06 == 0) {
                double snapInterval = c2fi.getSnapInterval();
                double dA00 = C25P.A00(c2fi, c2fi.getScrollY(), c2fi.A0A.A06.y, scrollY);
                double dA002 = c2fi.A00(scrollY);
                double d = dA00 / snapInterval;
                int iFloor2 = (int) Math.floor(d);
                int iCeil2 = (int) Math.ceil(d);
                int iRint = (int) Math.rint(d);
                int iRint2 = (int) Math.rint(dA002 / snapInterval);
                if (i > 0) {
                    if (iCeil2 == iFloor2) {
                        iCeil2++;
                    }
                    if (iRint < iCeil2 && iRint2 > iFloor2) {
                        iRint = iCeil2;
                    }
                } else if (i < 0) {
                    if (iFloor2 == iCeil2) {
                        iFloor2--;
                    }
                    if (iRint > iFloor2 && iRint2 < iCeil2) {
                        iRint = iFloor2;
                    }
                }
                double d2 = iRint * snapInterval;
                if (d2 != dA00) {
                    c2fi.A0G = true;
                    c2fi.AJS(c2fi.getScrollX(), (int) d2);
                    return;
                }
                return;
            }
            boolean z = c2fi.getFlingAnimator() != c2fi.A0d;
            int maxScrollY = c2fi.getMaxScrollY();
            int iA00 = c2fi.A00(scrollY);
            if (c2fi.A0H) {
                iA00 = c2fi.getScrollY();
            }
            int height2 = (c2fi.getHeight() - c2fi.getPaddingBottom()) - c2fi.getPaddingTop();
            List<Integer> list = c2fi.A0E;
            if (list != null) {
                iIntValue2 = list.get(0).intValue();
                iIntValue = list.get(list.size() - 1).intValue();
                int size = list.size();
                iMin = maxScrollY;
                iFloor = 0;
                for (int i3 = 0; i3 < size; i3++) {
                    int iIntValue3 = list.get(i3).intValue();
                    if (iIntValue3 <= iA00 && iA00 - iIntValue3 < iA00 - iFloor) {
                        iFloor = iIntValue3;
                    }
                    if (iIntValue3 >= iA00 && iIntValue3 - iA00 < iMin - iA00) {
                        iMin = iIntValue3;
                    }
                }
            } else {
                int i4 = c2fi.A06;
                if (i4 != 0) {
                    int i5 = c2fi.A05;
                    if (i5 > 0) {
                        double d3 = i5;
                        double d4 = iA00 / d3;
                        int iFloor3 = (int) (Math.floor(d4) * d3);
                        if (i4 != 1) {
                            if (i4 == 2) {
                                i2 = (height2 - i5) / 2;
                            } else {
                                if (i4 != 3) {
                                    throw new IllegalStateException(AbstractC10410d4.A0C("Invalid SnapToAlignment value: ", i4));
                                }
                                i2 = height2 - i5;
                            }
                            iFloor3 -= i2;
                        }
                        iFloor = Math.max(iFloor3, 0);
                        iCeil = (int) (Math.ceil(d4) * d3);
                        if (i4 != 1) {
                            int i6 = height2 - i5;
                            if (i4 == 2) {
                                i6 /= 2;
                            }
                            iCeil -= i6;
                        }
                    } else {
                        View childAt = c2fi.getChildAt(0);
                        C12060fs.A0Y(childAt, "null cannot be cast to non-null type android.view.ViewGroup");
                        ViewGroup viewGroup = (ViewGroup) childAt;
                        int childCount = viewGroup.getChildCount();
                        int iMin2 = maxScrollY;
                        int i7 = maxScrollY;
                        int i8 = 0;
                        int iMax = 0;
                        for (int i9 = 0; i9 < childCount; i9++) {
                            View childAt2 = viewGroup.getChildAt(i9);
                            int i10 = c2fi.A06;
                            if (i10 != 1) {
                                if (i10 == 2) {
                                    top2 = childAt2.getTop();
                                    height = (height2 - childAt2.getHeight()) / 2;
                                } else {
                                    if (i10 != 3) {
                                        throw new IllegalStateException(AbstractC10410d4.A0C("Invalid SnapToAlignment value: ", i10));
                                    }
                                    top2 = childAt2.getTop();
                                    height = height2 - childAt2.getHeight();
                                }
                                top = top2 - height;
                            } else {
                                top = childAt2.getTop();
                            }
                            if (top <= iA00 && iA00 - top < iA00 - i8) {
                                i8 = top;
                            }
                            if (top >= iA00 && top - iA00 < i7 - iA00) {
                                i7 = top;
                            }
                            iMin2 = Math.min(iMin2, top);
                            iMax = Math.max(iMax, top);
                        }
                        iFloor = Math.max(i8, iMin2);
                        iMin = Math.min(i7, iMax);
                        iIntValue = maxScrollY;
                        iIntValue2 = 0;
                    }
                } else {
                    double snapInterval2 = c2fi.getSnapInterval();
                    double d5 = iA00 / snapInterval2;
                    iFloor = (int) (Math.floor(d5) * snapInterval2);
                    iCeil = (int) (Math.ceil(d5) * snapInterval2);
                }
                iMin = Math.min(iCeil, maxScrollY);
                iIntValue = maxScrollY;
                iIntValue2 = 0;
            }
            int i11 = iA00 - iFloor;
            int i12 = iMin - iA00;
            int i13 = iMin;
            if (Math.abs(i11) < Math.abs(i12)) {
                i13 = iFloor;
            }
            if (c2fi.A0O || iA00 < iIntValue) {
                if (c2fi.A0P || iA00 > iIntValue2) {
                    if (i > 0) {
                        if (!z) {
                            scrollY = i + ((int) (i12 * 10.0d));
                        }
                        iA00 = iMin;
                    } else if (i < 0) {
                        if (!z) {
                            scrollY = i - ((int) (i11 * 10.0d));
                        }
                        iA00 = iFloor;
                    } else {
                        scrollY = 0;
                        iA00 = i13;
                    }
                } else if (c2fi.getScrollY() > iIntValue2) {
                    iA00 = iIntValue2;
                }
            } else if (c2fi.getScrollY() < iIntValue) {
                iA00 = iIntValue;
            }
            int iMin3 = Math.min(Math.max(0, iA00), maxScrollY);
            if (z || (overScroller = c2fi.A0a) == null) {
                c2fi.AJS(c2fi.getScrollX(), iMin3);
                return;
            }
            c2fi.A0G = true;
            int scrollX = c2fi.getScrollX();
            int scrollY2 = c2fi.getScrollY();
            if (scrollY == 0) {
                scrollY = iMin3 - c2fi.getScrollY();
            }
            overScroller.fling(scrollX, scrollY2, 0, scrollY, 0, 0, iMin3, iMin3, 0, (iMin3 == 0 || iMin3 == maxScrollY) ? height2 / 2 : 0);
            c2fi.postInvalidateOnAnimation();
        }
    }

    public static final void A04(final C2FI c2fi, int i, int i2) {
        if (c2fi.A0C == null) {
            if (c2fi.A0N) {
                c2fi.A01();
                C25P.A08(c2fi, i, i2);
            }
            c2fi.A0G = false;
            Runnable runnable = new Runnable() { // from class: X.2IN
                public static final String __redex_internal_original_name = "ReactScrollView$handlePostTouchScrolling$1";
                public int A00;
                public boolean A01;

                @Override // java.lang.Runnable
                public final void run() {
                    String str;
                    C2FI c2fi2 = this.A02;
                    if (c2fi2.A0G) {
                        c2fi2.A0G = false;
                        this.A00 = 0;
                    } else {
                        C25P.A07(c2fi2);
                        int i3 = this.A00 + 1;
                        this.A00 = i3;
                        if (i3 >= 3) {
                            c2fi2.A0C = null;
                            if (c2fi2.A0N) {
                                C25P.A0C(c2fi2, C1VU.A0W, 0.0f, 0.0f, false);
                            }
                            C25P.A06(c2fi2);
                            InterfaceC47872Rl interfaceC47872Rl = c2fi2.A0b;
                            if (interfaceC47872Rl == null || (str = c2fi2.A0D) == null || str.length() == 0) {
                                return;
                            }
                            C1RE c1re = (C1RE) interfaceC47872Rl;
                            c1re.A02 = false;
                            C1RF c1rf = c1re.A00;
                            if (c1rf != null) {
                                c1rf.A00();
                                return;
                            }
                            return;
                        }
                        if (c2fi2.A0K && !this.A01) {
                            this.A01 = true;
                            C2FI.A03(c2fi2, 0);
                        }
                    }
                    c2fi2.postOnAnimationDelayed(this, 20L);
                }
            };
            c2fi.A0C = runnable;
            c2fi.postOnAnimationDelayed(runnable, 20L);
        }
    }

    private final boolean A05() {
        View childAt = getChildAt(0);
        return (childAt == null || childAt.getWidth() == 0 || childAt.getHeight() == 0) ? false : true;
    }

    private final View getContentView() {
        return getChildAt(0);
    }

    private final int getMaxScrollY() {
        View view = this.A0U;
        return Math.max(0, (view != null ? view.getHeight() : 0) - ((getHeight() - getPaddingBottom()) - getPaddingTop()));
    }

    private final int getSnapInterval() {
        int i = this.A05;
        return i == 0 ? getHeight() : i;
    }

    public final void A06() {
        awakenScrollBars();
    }

    @Override // X.C2QS
    public final boolean ABp(View view) {
        C12060fs.A0P(view, 0);
        Rect rect = this.A0Z;
        view.getDrawingRect(rect);
        offsetDescendantRectToMyCoords(view, rect);
        int iComputeScrollDeltaToGetChildRectOnScreen = computeScrollDeltaToGetChildRectOnScreen(rect);
        view.getDrawingRect(rect);
        return iComputeScrollDeltaToGetChildRectOnScreen != 0 && Math.abs(iComputeScrollDeltaToGetChildRectOnScreen) < rect.width();
    }

    @Override // X.C23A
    public final void AJS(int i, int i2) {
        C25P.A09(this, i, i2);
        if (A05()) {
            this.A02 = -1;
            this.A03 = -1;
        } else {
            this.A02 = i;
            this.A03 = i2;
        }
    }

    @Override // X.C23A
    public final void ALE(int i, int i2) {
        scrollTo(i, i2);
        ValueAnimator flingAnimator = getFlingAnimator();
        if (flingAnimator.isRunning()) {
            flingAnimator.cancel();
        }
        OverScroller overScroller = this.A0a;
        if (overScroller == null || overScroller.isFinished()) {
            return;
        }
        int currY = overScroller.getCurrY();
        boolean zComputeScrollOffset = overScroller.computeScrollOffset();
        overScroller.forceFinished(true);
        if (!zComputeScrollOffset) {
            scrollTo(getScrollX(), i2 + (overScroller.getCurrY() - currY));
            return;
        }
        overScroller.fling(getScrollX(), i2, 0, (int) (overScroller.getCurrVelocity() * Math.signum(overScroller.getFinalY() - overScroller.getStartY())), 0, 0, 0, Integer.MAX_VALUE);
    }

    @Override // X.C25U
    public final void AN4(int i, int i2) {
        if (this instanceof C2Fo) {
            C2Fo c2Fo = (C2Fo) this;
            float fA01 = C2J8.A00.A01(c2Fo.A04, i, i2);
            if (c2Fo.A02) {
                C25P.A08(c2Fo, 0, (int) fA01);
                C25P.A05(c2Fo);
                return;
            }
            return;
        }
        ValueAnimator valueAnimator = this.A0d;
        valueAnimator.cancel();
        Context context = getContext();
        if (!C25P.A01) {
            C25P.A01 = true;
            try {
                C25W c25w = new C25W(context);
                c25w.A00 = 250;
                C25P.A00 = c25w.A00();
            } catch (Throwable unused) {
            }
        }
        int i3 = C25P.A00;
        valueAnimator.setDuration(i3).setIntValues(i, i2);
        valueAnimator.start();
        if (this.A0N) {
            C25P.A08(this, 0, i3 > 0 ? (i2 - i) / i3 : 0);
            C25P.A05(this);
        }
    }

    @Override // android.view.View
    public final boolean dispatchGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (!this.A0L || !AbstractC428123n.A02(this.A08)) {
            return false;
        }
        if (motionEvent.getActionMasked() == 8) {
            final float axisValue = motionEvent.getAxisValue(9);
            if (axisValue != 0.0f) {
                A01();
                boolean zDispatchGenericMotionEvent = super.dispatchGenericMotionEvent(motionEvent);
                if (!zDispatchGenericMotionEvent || (!this.A0K && this.A05 == 0 && this.A0E == null && this.A06 == 0)) {
                    A04(this, 0, 0);
                    return zDispatchGenericMotionEvent;
                }
                Runnable runnable = this.A0C;
                if (runnable != null) {
                    removeCallbacks(runnable);
                    this.A0C = null;
                }
                Runnable runnable2 = new Runnable() { // from class: X.2Jp
                    public static final String __redex_internal_original_name = "ReactScrollView$dispatchGenericMotionEvent$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C2FI c2fi = this.A01;
                        c2fi.A0C = null;
                        boolean zA00 = AbstractC46752Mj.A00(c2fi);
                        float fSignum = Math.signum(axisValue);
                        if (!zA00) {
                            fSignum = -fSignum;
                        }
                        int i = (int) fSignum;
                        if (c2fi.A0H) {
                            i = 0;
                        }
                        C2FI.A03(c2fi, i);
                        C2FI.A04(c2fi, 0, i);
                    }
                };
                this.A0C = runnable2;
                postOnAnimationDelayed(runnable2, 20L);
                return zDispatchGenericMotionEvent;
            }
        }
        return super.dispatchGenericMotionEvent(motionEvent);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final boolean dispatchTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (motionEvent.getActionMasked() == 0) {
            stopNestedScroll();
        }
        return super.dispatchTouchEvent(motionEvent);
    }

    @Override // android.widget.ScrollView, android.view.View
    public final void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        if (this.A0Q != 0) {
            View childAt = getChildAt(0);
            Drawable drawable = this.A0T;
            if (drawable != null && childAt != null && childAt.getBottom() < getHeight()) {
                drawable.setBounds(0, childAt.getBottom(), getWidth(), getHeight());
                drawable.draw(canvas);
            }
        }
        super.draw(canvas);
    }

    @Override // android.widget.ScrollView
    public final boolean executeKeyEvent(KeyEvent keyEvent) {
        C12060fs.A0P(keyEvent, 0);
        int keyCode = keyEvent.getKeyCode();
        if (this.A0L || !(keyCode == 19 || keyCode == 20)) {
            return super.executeKeyEvent(keyEvent);
        }
        return false;
    }

    @Override // android.widget.ScrollView
    public final void fling(int i) {
        int iAbs = i;
        if (Build.VERSION.SDK_INT == 28) {
            float fSignum = Math.signum(this.A0c.A01);
            if (fSignum == 0.0f) {
                fSignum = Math.signum(i);
            }
            iAbs = (int) (Math.abs(i) * fSignum);
        }
        if (this.A0K) {
            A03(this, iAbs);
        } else {
            OverScroller overScroller = this.A0a;
            if (overScroller != null) {
                overScroller.fling(getScrollX(), getScrollY(), 0, iAbs, 0, 0, 0, Integer.MAX_VALUE, 0, ((getHeight() - getPaddingBottom()) - getPaddingTop()) / 2);
                postInvalidateOnAnimation();
            } else {
                super.fling(iAbs);
            }
        }
        A04(this, 0, iAbs);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final View focusSearch(View view, int i) {
        View viewA04;
        C12060fs.A0P(view, 0);
        View viewFocusSearch = super.focusSearch(view, i);
        return (!C1FG.A00.enableCustomFocusSearchOnClippedElementsAndroid() || !(viewFocusSearch == null || findViewById(viewFocusSearch.getId()) == null) || (viewA04 = C25P.A04(this, view, i)) == null) ? viewFocusSearch : viewA04;
    }

    @Override // android.widget.ScrollView, android.view.View
    public float getBottomFadingEdgeStrength() {
        float f = this.A01;
        float f2 = this.A00;
        return f2 / Math.max(f, f2);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean getChildVisibleRect(View view, Rect rect, Point point) {
        C12060fs.A0T(view, rect);
        return super.getChildVisibleRect(view, rect, point);
    }

    @Override // X.InterfaceC44662Bl
    public final void getClippingRect(Rect rect) {
        C12060fs.A0P(rect, 0);
        Rect rect2 = this.A0S;
        if (rect2 == null) {
            throw new IllegalStateException("Required value was null.");
        }
        rect.set(rect2);
    }

    public int getFadingEdgeLengthEnd() {
        return this.A00;
    }

    public int getFadingEdgeLengthStart() {
        return this.A01;
    }

    @Override // X.C25U
    public ValueAnimator getFlingAnimator() {
        return this.A0d;
    }

    public Boolean getHasChildPressedStateDelay() {
        return this.A0B;
    }

    @Override // X.C25T
    public long getLastScrollDispatchTime() {
        return this.A07;
    }

    public OverScroller getOverScrollerFromParent() throws IllegalAccessException, NoSuchFieldException, SecurityException, IllegalArgumentException {
        if (!A0g) {
            A0g = true;
            try {
                Field declaredField = ScrollView.class.getDeclaredField("mScroller");
                A0f = declaredField;
                if (declaredField != null) {
                    declaredField.setAccessible(true);
                }
            } catch (NoSuchFieldException unused) {
                AbstractC25841Lg.A06("ReactNative", "Failed to get mScroller field for ScrollView! This app will exhibit the bounce-back scrolling bug :(");
            }
        }
        Field field = A0f;
        if (field == null) {
            return null;
        }
        try {
            Object obj = field.get(this);
            if (obj instanceof OverScroller) {
                return (OverScroller) obj;
            }
            AbstractC25841Lg.A06("ReactNative", "Failed to cast mScroller field in ScrollView (probably due to OEM changes to AOSP)! This app will exhibit the bounce-back scrolling bug :(");
            return null;
        } catch (IllegalAccessException e) {
            throw new RuntimeException("Failed to get mScroller from ScrollView!", e);
        }
    }

    @Override // X.C1IV
    public String getOverflow() {
        int iOrdinal = this.A0W.ordinal();
        if (iOrdinal == 1) {
            return "hidden";
        }
        if (iOrdinal == 2) {
            return "scroll";
        }
        if (iOrdinal == 0) {
            return "visible";
        }
        throw new C03580Fe();
    }

    @Override // X.InterfaceC425322i
    public Rect getOverflowInset() {
        return this.A0R;
    }

    public AnonymousClass235 getPointerEvents() {
        return this.A08;
    }

    @Override // X.C25V
    public C25Q getReactScrollViewScrollState() {
        return this.A0A;
    }

    @Override // X.InterfaceC44662Bl
    public boolean getRemoveClippedSubviews() {
        return this.A0F;
    }

    @Override // X.C2QS
    public boolean getScrollEnabled() {
        return this.A0L;
    }

    @Override // X.C25T
    public int getScrollEventThrottle() {
        return this.A04;
    }

    @Override // X.C25X
    public C22P getStateWrapper() {
        return this.A09;
    }

    @Override // android.widget.ScrollView, android.view.View
    public float getTopFadingEdgeStrength() {
        float f = this.A01;
        return f / Math.max(f, this.A00);
    }

    public AbstractC46142Jl getVirtualViewContainerState() {
        AbstractC46142Jl c2hk = this.A0Y;
        if (c2hk == null) {
            c2hk = C1FG.A00.enableVirtualViewContainerStateExperimental() ? new C2HK(this) : new C2HO(this);
            this.A0Y = c2hk;
        }
        return c2hk;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.A0F) {
            updateClippingRect(null);
        }
        AnonymousClass231<C2FI> anonymousClass231 = this.A0X;
        if (anonymousClass231 != null) {
            anonymousClass231.A00();
        }
    }

    @Override // android.view.ViewGroup.OnHierarchyChangeListener
    public final void onChildViewAdded(View view, View view2) {
        C12060fs.A0P(view2, 1);
        this.A0U = view2;
        view2.addOnLayoutChangeListener(this);
    }

    @Override // android.view.ViewGroup.OnHierarchyChangeListener
    public final void onChildViewRemoved(View view, View view2) {
        View view3 = this.A0U;
        if (view3 != null) {
            view3.removeOnLayoutChangeListener(this);
        }
        this.A0U = null;
    }

    @Override // android.widget.ScrollView, android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        AnonymousClass231<C2FI> anonymousClass231 = this.A0X;
        if (anonymousClass231 != null) {
            anonymousClass231.A01();
        }
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        if (this.A0W != C2AZ.A04) {
            C45392Fa.A06(canvas, this, null);
        }
        super.onDraw(canvas);
    }

    @Override // android.widget.ScrollView, android.view.View
    public boolean onGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (motionEvent.getActionMasked() != 8 || !AbstractC46752Mj.A00(this)) {
            return super.onGenericMotionEvent(motionEvent);
        }
        int pointerCount = motionEvent.getPointerCount();
        MotionEvent.PointerProperties[] pointerPropertiesArr = new MotionEvent.PointerProperties[pointerCount];
        for (int i = 0; i < pointerCount; i++) {
            MotionEvent.PointerProperties pointerProperties = new MotionEvent.PointerProperties();
            motionEvent.getPointerProperties(i, pointerProperties);
            pointerPropertiesArr[i] = pointerProperties;
        }
        int pointerCount2 = motionEvent.getPointerCount();
        MotionEvent.PointerCoords[] pointerCoordsArr = new MotionEvent.PointerCoords[pointerCount2];
        for (int i2 = 0; i2 < pointerCount2; i2++) {
            MotionEvent.PointerCoords pointerCoords = new MotionEvent.PointerCoords();
            motionEvent.getPointerCoords(i2, pointerCoords);
            pointerCoords.setAxisValue(9, -pointerCoords.getAxisValue(9));
            pointerCoordsArr[i2] = pointerCoords;
        }
        MotionEvent motionEventObtain = MotionEvent.obtain(motionEvent.getDownTime(), motionEvent.getEventTime(), motionEvent.getAction(), motionEvent.getPointerCount(), pointerPropertiesArr, pointerCoordsArr, motionEvent.getMetaState(), motionEvent.getButtonState(), motionEvent.getXPrecision(), motionEvent.getYPrecision(), motionEvent.getDeviceId(), motionEvent.getEdgeFlags(), motionEvent.getSource(), motionEvent.getFlags());
        C12060fs.A0L(motionEventObtain);
        try {
            return super.onGenericMotionEvent(motionEventObtain);
        } finally {
            motionEventObtain.recycle();
        }
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfo accessibilityNodeInfo) {
        String str;
        C12060fs.A0P(accessibilityNodeInfo, 0);
        super.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        Object tag = getTag(R.id.react_test_id);
        if (!(tag instanceof String) || (str = (String) tag) == null) {
            return;
        }
        accessibilityNodeInfo.setViewIdResourceName(str);
    }

    @Override // android.widget.ScrollView, android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (this.A0L) {
            if (!AbstractC428123n.A02(this.A08)) {
                return true;
            }
            try {
                if (super.onInterceptTouchEvent(motionEvent)) {
                    if (!C1FG.A00.shouldTriggerResponderTransferOnScrollAndroid()) {
                        C27T.A01(motionEvent, this);
                    }
                    C25P.A0C(this, C1VU.A00, 0.0f, 0.0f, false);
                    this.A0I = true;
                    this.A0J = false;
                    A01();
                    getFlingAnimator().cancel();
                    return true;
                }
            } catch (IllegalArgumentException e) {
                AbstractC25841Lg.A08("ReactNative", "Error intercepting touch event.", e);
                return false;
            }
        }
        return false;
    }

    @Override // android.widget.ScrollView, android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        if (A05()) {
            int scrollX = this.A02;
            if (scrollX == -1) {
                scrollX = getScrollX();
            }
            int scrollY = this.A03;
            if (scrollY == -1) {
                scrollY = getScrollY();
            }
            scrollTo(scrollX, scrollY);
        }
        Iterator it = C25P.A03.iterator();
        C12060fs.A0L(it);
        while (it.hasNext()) {
            ((Reference) it.next()).get();
        }
        AbstractC46142Jl abstractC46142Jl = this.A0Y;
        if (abstractC46142Jl != null) {
            abstractC46142Jl.A00();
        }
    }

    @Override // android.view.View.OnLayoutChangeListener
    public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        if (this.A0U != null) {
            if (isShown() && A05()) {
                int scrollY = getScrollY();
                int maxScrollY = getMaxScrollY();
                if (scrollY > maxScrollY) {
                    scrollTo(getScrollX(), maxScrollY);
                }
            }
            Iterator it = C25P.A02.iterator();
            C12060fs.A0L(it);
            while (it.hasNext()) {
                ((Reference) it.next()).get();
            }
        }
    }

    @Override // android.widget.ScrollView, android.widget.FrameLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        C2CB.A00(i, i2);
        setMeasuredDimension(View.MeasureSpec.getSize(i), View.MeasureSpec.getSize(i2));
    }

    @Override // android.widget.ScrollView, android.view.View
    public final void onOverScrolled(int i, int i2, boolean z, boolean z2) {
        int maxScrollY;
        OverScroller overScroller = this.A0a;
        if (overScroller != null && this.A0U != null && !overScroller.isFinished() && overScroller.getCurrY() != overScroller.getFinalY() && i2 >= (maxScrollY = getMaxScrollY())) {
            overScroller.abortAnimation();
            i2 = maxScrollY;
        }
        if (C1FG.A00.shouldTriggerResponderTransferOnScrollAndroid() && z2 && !this.A0J) {
            C25P.A0C(this, C1VU.A0C, 0.0f, 0.0f, false);
            this.A0J = true;
        }
        super.onOverScrolled(i, i2, z, z2);
    }

    @Override // android.view.View
    public final void onScrollChanged(int i, int i2, int i3, int i4) {
        Systrace.A02(8192L, "ReactScrollView.onScrollChanged");
        try {
            super.onScrollChanged(i, i2, i3, i4);
            this.A0G = true;
            C21500zB c21500zB = this.A0c;
            if (c21500zB.A00(i, i2)) {
                if (this.A0F) {
                    updateClippingRect(null);
                }
                float f = c21500zB.A00;
                float f2 = c21500zB.A01;
                boolean z = C25P.A01;
                C25P.A0A(this, getScrollX(), getScrollY());
                C25P.A0C(this, C1VU.A0C, f, f2, false);
                AbstractC46142Jl abstractC46142Jl = this.A0Y;
                if (abstractC46142Jl != null) {
                    abstractC46142Jl.A00();
                }
            }
        } finally {
            Systrace.A01(8192L);
        }
    }

    @Override // android.widget.ScrollView, android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (this.A0F) {
            updateClippingRect(null);
        }
        AbstractC46142Jl abstractC46142Jl = this.A0Y;
        if (abstractC46142Jl != null) {
            abstractC46142Jl.A00();
        }
    }

    @Override // android.widget.ScrollView, android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        Runnable runnable;
        boolean zOnTouchEvent = false;
        C12060fs.A0P(motionEvent, 0);
        if (!this.A0L || !AbstractC428123n.A01(this.A08)) {
            return false;
        }
        C2KH c2kh = this.A0e;
        c2kh.A00(motionEvent);
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 1 || actionMasked == 3) {
            if (this.A0I) {
                C25P.A07(this);
                float f = c2kh.A00;
                float f2 = c2kh.A01;
                C25P.A0C(this, C1VU.A01, f, f2, false);
                if (!C1FG.A00.shouldTriggerResponderTransferOnScrollAndroid()) {
                    C27T.A00(motionEvent, this);
                }
                this.A0I = false;
                A04(this, Math.round(f), Math.round(f2));
            }
        } else if (actionMasked == 0 && (runnable = this.A0C) != null) {
            removeCallbacks(runnable);
            this.A0C = null;
            getFlingAnimator().cancel();
        }
        try {
            zOnTouchEvent = super.onTouchEvent(motionEvent);
            return zOnTouchEvent;
        } catch (IllegalArgumentException e) {
            AbstractC25841Lg.A08("ReactNative", "Error handling touch event.", e);
            return zOnTouchEvent;
        }
    }

    @Override // android.widget.ScrollView, android.view.ViewGroup, android.view.ViewParent
    public final void requestChildFocus(View view, View view2) {
        C12060fs.A0P(view, 0);
        if (view2 != null && this.A0M) {
            View view3 = view2;
            View view4 = null;
            View view5 = view2;
            while (view5 != this) {
                if (view5 instanceof C2FI) {
                    view4 = view5;
                }
                Object parent = view5.getParent();
                if (!(parent instanceof View) || (view5 = (View) parent) == null) {
                    break;
                }
            }
            if (view4 != null) {
                view3 = view4;
            }
            Rect rect = new Rect();
            view3.getDrawingRect(rect);
            offsetDescendantRectToMyCoords(view3, rect);
            int iComputeScrollDeltaToGetChildRectOnScreen = computeScrollDeltaToGetChildRectOnScreen(rect);
            if (iComputeScrollDeltaToGetChildRectOnScreen != 0) {
                scrollBy(0, iComputeScrollDeltaToGetChildRectOnScreen);
            }
        }
        super.requestChildFocus(view, view2);
    }

    @Override // android.widget.ScrollView, android.view.ViewGroup, android.view.ViewParent
    public final boolean requestChildRectangleOnScreen(View view, Rect rect, boolean z) {
        return this.A0M ? super.requestChildRectangleOnScreen(view, rect, z) : C12060fs.A0c(view, rect);
    }

    @Override // android.widget.ScrollView, android.view.View
    public final void scrollTo(int i, int i2) {
        super.scrollTo(i, i2);
        C25P.A07(this);
        if (A05()) {
            this.A02 = -1;
            this.A03 = -1;
        } else {
            this.A02 = i;
            this.A03 = i2;
        }
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        C45392Fa.A0F(this, Integer.valueOf(i));
    }

    public void setBorderRadius(float f) {
        AnonymousClass002.A14(this, AnonymousClass003.A0N(f), 0);
    }

    public void setBorderStyle(String str) {
        C45392Fa.A0C(this, AnonymousClass002.A0c(str));
    }

    public void setContentOffset(ReadableMap readableMap) {
        ReadableMap readableMap2 = this.A0V;
        if (readableMap2 == null || !readableMap2.equals(readableMap)) {
            this.A0V = readableMap;
            if (readableMap != null) {
                scrollTo((int) AbstractC46112Ji.A01((float) (readableMap.hasKey("x") ? readableMap.getDouble("x") : 0.0d)), (int) AbstractC46112Ji.A01((float) (readableMap.hasKey("y") ? readableMap.getDouble("y") : 0.0d)));
            } else {
                scrollTo(0, 0);
            }
        }
    }

    public void setDecelerationRate(float f) {
        this.A0A.A00 = f;
        OverScroller overScroller = this.A0a;
        if (overScroller != null) {
            overScroller.setFriction(1.0f - f);
        }
    }

    public void setDisableIntervalMomentum(boolean z) {
        this.A0H = z;
    }

    public void setEndFillColor(int i) {
        if (i != this.A0Q) {
            this.A0Q = i;
            this.A0T = new ColorDrawable(i);
        }
    }

    public void setFadingEdgeLengthEnd(int i) {
        this.A00 = i;
        invalidate();
    }

    public void setFadingEdgeLengthStart(int i) {
        this.A01 = i;
        invalidate();
    }

    public void setHasChildPressedStateDelay(Boolean bool) {
        this.A0B = bool;
    }

    @Override // X.C25T
    public void setLastScrollDispatchTime(long j) {
        this.A07 = j;
    }

    public void setMaintainVisibleContentPosition$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_scroll_scrollAndroid(C23R c23r) {
        AnonymousClass231<C2FI> anonymousClass231 = this.A0X;
        if (c23r != null) {
            if (anonymousClass231 == null) {
                anonymousClass231 = new AnonymousClass231<>(this, false);
                anonymousClass231.A00();
            }
            anonymousClass231.A01 = c23r;
        }
        if (anonymousClass231 == null) {
            return;
        }
        anonymousClass231.A01();
        anonymousClass231 = null;
        this.A0X = anonymousClass231;
        if (anonymousClass231 == null) {
            return;
        }
        anonymousClass231.A01 = c23r;
    }

    public void setOverflow(String str) {
        C2AZ c2azA00;
        if (str == null) {
            c2azA00 = C2AZ.A03;
        } else {
            c2azA00 = C2AY.A00(C1FG.A00.enablePropsUpdateReconciliationAndroid() ? C2AZ.A04 : C2AZ.A03, str);
        }
        this.A0W = c2azA00;
        C2A8.A00(this, this.A08, c2azA00);
        invalidate();
    }

    @Override // X.InterfaceC425322i
    public final void setOverflowInset(int i, int i2, int i3, int i4) {
        this.A0R.set(i, i2, i3, i4);
    }

    public void setPagingEnabled(boolean z) {
        this.A0K = z;
    }

    public void setPointerEvents(AnonymousClass235 anonymousClass235) {
        C12060fs.A0P(anonymousClass235, 0);
        this.A08 = anonymousClass235;
        C2A8.A00(this, anonymousClass235, this.A0W);
    }

    @Override // X.C25V
    public void setReactScrollViewScrollState(C25Q c25q) {
        C12060fs.A0P(c25q, 0);
        this.A0A = c25q;
        C50572bS c50572bS = C1FG.A00;
        if (c50572bS.enableViewCulling() || c50572bS.useTraitHiddenOnAndroid()) {
            int i = c25q.A02;
            int i2 = c25q.A01;
            int childCount = getChildCount();
            if (childCount > 1) {
                throw AnonymousClass000.A0Y("React Native ScrollView should not have more than one child, it should have exactly 1 child; a content View");
            }
            if (childCount > 0) {
                getChildAt(0).setTranslationY(i);
                setPadding(0, 0, 0, i + i2);
            }
            setRemoveClippedSubviews(this.A0F);
            Point point = c25q.A07;
            scrollTo(point.x, point.y);
        }
    }

    public void setRemoveClippedSubviews(boolean z) {
        if (C1FG.A00.disableSubviewClippingAndroid()) {
            return;
        }
        if (z && this.A0S == null) {
            this.A0S = new Rect();
        }
        this.A0F = z;
        updateClippingRect(null);
    }

    public void setScrollEnabled(boolean z) {
        this.A0L = z;
    }

    public void setScrollEventThrottle(int i) {
        this.A04 = i;
    }

    public void setScrollPerfTag(String str) {
        this.A0D = str;
    }

    public void setScrollsChildToFocus(boolean z) {
        this.A0M = z;
    }

    public void setSendMomentumEvents(boolean z) {
        this.A0N = z;
    }

    public void setSnapInterval(int i) {
        this.A05 = i;
    }

    public void setSnapOffsets(List<Integer> list) {
        this.A0E = list;
    }

    public void setSnapToAlignment(int i) {
        this.A06 = i;
    }

    public void setSnapToEnd(boolean z) {
        this.A0O = z;
    }

    public void setSnapToStart(boolean z) {
        this.A0P = z;
    }

    public void setStateWrapper(C22P c22p) {
        this.A09 = c22p;
    }

    @Override // android.widget.ScrollView, android.widget.FrameLayout, android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        Boolean bool = this.A0B;
        return bool != null ? bool.booleanValue() : super.shouldDelayChildPressedState();
    }

    @Override // X.InterfaceC44662Bl
    public final void updateClippingRect(Set<Integer> set) {
        if (this.A0F) {
            Systrace.A02(8192L, "ReactScrollView.updateClippingRect");
            try {
                Rect rect = this.A0S;
                if (rect == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                AbstractC44672Bm.A00(this, rect);
                KeyEvent.Callback childAt = getChildAt(0);
                if (childAt instanceof InterfaceC44662Bl) {
                    ((InterfaceC44662Bl) childAt).updateClippingRect(set);
                }
            } finally {
                Systrace.A01(8192L);
            }
        }
    }
}
