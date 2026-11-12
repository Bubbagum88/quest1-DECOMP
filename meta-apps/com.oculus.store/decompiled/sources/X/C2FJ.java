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
import android.view.FocusFinder;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.HorizontalScrollView;
import android.widget.OverScroller;
import com.facebook.systrace.Systrace;
import com.oculus.store.R;
import java.lang.ref.Reference;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.2FJ, reason: invalid class name */
/* loaded from: classes.dex */
public class C2FJ extends HorizontalScrollView implements C25V, InterfaceC44662Bl, C25U, C23A, C25T, InterfaceC425322i, C2QS, C25X, View.OnLayoutChangeListener, ViewGroup.OnHierarchyChangeListener {
    public static Field A0g;
    public static boolean A0h;
    public static final C2JK A0i = new C2JK();
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public long A05;
    public AnonymousClass235 A06;
    public C22P A07;
    public C25Q A08;
    public Boolean A09;
    public Runnable A0A;
    public String A0B;
    public List<Integer> A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public int A0N;
    public int A0O;
    public int A0P;
    public int A0Q;
    public Rect A0R;
    public Rect A0S;
    public Drawable A0T;
    public View A0U;
    public C2AZ A0V;
    public AnonymousClass231<C2FJ> A0W;
    public AbstractC46142Jl A0X;
    public boolean A0Y;
    public boolean A0Z;
    public final Rect A0a;
    public final OverScroller A0b;
    public final InterfaceC47872Rl A0c;
    public final ValueAnimator A0d;
    public final C21500zB A0e;
    public final C2KH A0f;

    public C2FJ(Context context, InterfaceC47872Rl interfaceC47872Rl) {
        super(context);
        this.A0c = interfaceC47872Rl;
        this.A0Q = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A0e = new C21500zB();
        this.A0b = getOverScrollerFromParent();
        this.A0f = new C2KH();
        this.A0a = new Rect();
        ObjectAnimator objectAnimatorOfInt = ObjectAnimator.ofInt(this, "scrollX", 0, 0);
        C12060fs.A0L(objectAnimatorOfInt);
        this.A0d = objectAnimatorOfInt;
        this.A0R = new Rect();
        this.A08 = new C25Q(new Point(), new Point(-1, -1), 0.985f, 0, 0, false, true, false);
        this.A0V = C1FG.A00.enablePropsUpdateReconciliationAndroid() ? C2AZ.A04 : C2AZ.A03;
        this.A0M = true;
        this.A0L = true;
        this.A0O = -1;
        this.A0P = -1;
        this.A06 = AnonymousClass235.A02;
        this.A0J = true;
        this.A0I = true;
        AbstractC45422Fe.A05(this, new C2GT());
        setOnHierarchyChangeListener(this);
        setClipChildren(false);
        A05(this);
    }

    private final int A00(int i) {
        int iMax = Math.max(0, computeHorizontalScrollRange() - getWidth());
        if (getFlingAnimator() == this.A0d) {
            return C25P.A03(this, i, 0, iMax, 0).x;
        }
        return C25P.A00(this, getScrollX(), this.A08.A06.x, i) + (this instanceof C2Fp ? C2J8.A00(i) : C25P.A03(this, i, 0, Math.max(0, computeHorizontalScrollRange() - getWidth()), 0).x);
    }

    private final int A01(int i, int i2, int i3, int i4) {
        int i5;
        if (i == 1) {
            return i2;
        }
        if (i == 2) {
            i5 = (i4 - i3) / 2;
        } else {
            if (i != 3) {
                throw new IllegalStateException(AbstractC10410d4.A0C("Invalid SnapToAlignment value: ", this.A04));
            }
            i5 = i4 - i3;
        }
        return i2 - i5;
    }

    private final void A02(int i) {
        int width = getWidth();
        int scrollX = getScrollX();
        int i2 = scrollX / width;
        if (scrollX % width != 0) {
            i2++;
        }
        int i3 = i2 + 1;
        if (i == 17) {
            i3 = i2 - 1;
        }
        if (i3 < 0) {
            i3 = 0;
        }
        AJS(i3 * width, getScrollY());
        A07(this, 0, 0);
    }

    private final void A03(int i, int i2) {
        ValueAnimator flingAnimator = getFlingAnimator();
        if (flingAnimator.isRunning()) {
            flingAnimator.cancel();
        }
        OverScroller overScroller = this.A0b;
        if (overScroller == null || overScroller.isFinished()) {
            return;
        }
        int currX = overScroller.getCurrX();
        boolean zComputeScrollOffset = overScroller.computeScrollOffset();
        overScroller.forceFinished(true);
        if (!zComputeScrollOffset) {
            scrollTo((overScroller.getCurrX() - currX) + i, getScrollY());
            return;
        }
        overScroller.fling(i, getScrollY(), (int) (overScroller.getCurrVelocity() * Math.signum(overScroller.getFinalX() - overScroller.getStartX())), 0, 0, i2, 0, 0);
    }

    private final void A04(int i, int i2) {
        View childAt = getChildAt(0);
        if (childAt == null || childAt.getWidth() == 0 || childAt.getHeight() == 0) {
            this.A0O = i;
            this.A0P = i2;
        } else {
            this.A0O = -1;
            this.A0P = -1;
        }
    }

    public static final void A05(C2FJ c2fj) {
        c2fj.A0R = new Rect();
        c2fj.A0X = null;
        c2fj.A0D = false;
        c2fj.A0S = null;
        c2fj.A0V = C1FG.A00.enablePropsUpdateReconciliationAndroid() ? C2AZ.A04 : C2AZ.A03;
        c2fj.A0F = false;
        c2fj.A0H = false;
        c2fj.A0A = null;
        c2fj.A0Y = false;
        c2fj.A0I = true;
        c2fj.A0K = false;
        c2fj.A0B = null;
        c2fj.A0T = null;
        c2fj.A0N = 0;
        c2fj.A0E = false;
        c2fj.A03 = 0;
        c2fj.A0C = null;
        c2fj.A0M = true;
        c2fj.A0L = true;
        c2fj.A04 = 0;
        c2fj.A0Z = false;
        c2fj.A0O = -1;
        c2fj.A0P = -1;
        c2fj.A07 = null;
        c2fj.A08 = new C25Q(new Point(), new Point(-1, -1), 0.985f, 0, 0, false, true, false);
        c2fj.setPointerEvents(AnonymousClass235.A02);
        c2fj.A05 = 0L;
        c2fj.A02 = 0;
        c2fj.A0U = null;
        c2fj.A0W = null;
        c2fj.setFadingEdgeLengthStart(0);
        c2fj.setFadingEdgeLengthEnd(0);
        c2fj.A0G = false;
        c2fj.A0J = true;
    }

    public static final void A06(C2FJ c2fj, int i) {
        int iCeil;
        int iMin;
        int iIntValue;
        int iIntValue2;
        ViewGroup viewGroup;
        int iMin2;
        OverScroller overScroller;
        int scrollX = i;
        if (c2fj.getChildCount() != 0) {
            if (c2fj.A03 == 0 && c2fj.A0C == null && c2fj.A04 == 0) {
                double snapInterval = c2fj.getSnapInterval();
                double dA00 = C25P.A00(c2fj, c2fj.getScrollX(), c2fj.A08.A06.x, scrollX);
                double dA002 = c2fj.A00(scrollX);
                double d = dA00 / snapInterval;
                int iFloor = (int) Math.floor(d);
                int iCeil2 = (int) Math.ceil(d);
                int iRint = (int) Math.rint(d);
                int iRint2 = (int) Math.rint(dA002 / snapInterval);
                if (i > 0) {
                    if (iCeil2 == iFloor) {
                        iCeil2++;
                    }
                    if (iRint < iCeil2 && iRint2 > iFloor) {
                        iRint = iCeil2;
                    }
                } else if (i < 0) {
                    if (iFloor == iCeil2) {
                        iFloor--;
                    }
                    if (iRint > iFloor && iRint2 < iCeil2) {
                        iRint = iFloor;
                    }
                }
                double d2 = iRint * snapInterval;
                if (d2 == dA00) {
                    return;
                }
                c2fj.A0D = true;
                iMin2 = (int) d2;
            } else {
                int iFloor2 = 0;
                boolean z = c2fj.getFlingAnimator() != c2fj.A0d;
                int iMax = Math.max(0, c2fj.computeHorizontalScrollRange() - c2fj.getWidth());
                int iA00 = c2fj.A00(scrollX);
                if (c2fj.A0E) {
                    iA00 = c2fj.getScrollX();
                }
                int width = (c2fj.getWidth() - c2fj.getPaddingStart()) - c2fj.getPaddingEnd();
                if (c2fj.getLayoutDirection() == 1) {
                    iA00 = iMax - iA00;
                    scrollX = -scrollX;
                }
                List<Integer> list = c2fj.A0C;
                if (list == null || list.isEmpty()) {
                    int i2 = c2fj.A04;
                    if (i2 != 0) {
                        int i3 = c2fj.A03;
                        if (i3 > 0) {
                            double d3 = i3;
                            double d4 = iA00 / d3;
                            iFloor2 = Math.max(c2fj.A01(i2, (int) (Math.floor(d4) * d3), i3, width), 0);
                            iCeil = c2fj.A01(i2, (int) (Math.ceil(d4) * d3), i3, width);
                        } else {
                            View childAt = c2fj.getChildAt(0);
                            if (!(childAt instanceof ViewGroup) || (viewGroup = (ViewGroup) childAt) == null) {
                                return;
                            }
                            int childCount = viewGroup.getChildCount();
                            int iMin3 = iMax;
                            int i4 = iMax;
                            int i5 = 0;
                            int iMax2 = 0;
                            for (int i6 = 0; i6 < childCount; i6++) {
                                View childAt2 = viewGroup.getChildAt(i6);
                                int iA01 = c2fj.A01(c2fj.A04, childAt2.getLeft(), childAt2.getWidth(), width);
                                if (iA01 <= iA00 && iA00 - iA01 < iA00 - i5) {
                                    i5 = iA01;
                                }
                                if (iA01 >= iA00 && iA01 - iA00 < i4 - iA00) {
                                    i4 = iA01;
                                }
                                iMin3 = Math.min(iMin3, iA01);
                                iMax2 = Math.max(iMax2, iA01);
                            }
                            iFloor2 = Math.max(i5, iMin3);
                            iMin = Math.min(i4, iMax2);
                            iIntValue = iMax;
                            iIntValue2 = 0;
                        }
                    } else {
                        double snapInterval2 = c2fj.getSnapInterval();
                        double d5 = iA00 / snapInterval2;
                        iFloor2 = (int) (Math.floor(d5) * snapInterval2);
                        iCeil = (int) (Math.ceil(d5) * snapInterval2);
                    }
                    iMin = Math.min(iCeil, iMax);
                    iIntValue = iMax;
                    iIntValue2 = 0;
                } else {
                    iIntValue2 = list.get(0).intValue();
                    iIntValue = list.get(list.size() - 1).intValue();
                    int size = list.size();
                    iMin = iMax;
                    for (int i7 = 0; i7 < size; i7++) {
                        int iIntValue3 = list.get(i7).intValue();
                        if (iIntValue3 <= iA00 && iA00 - iIntValue3 < iA00 - iFloor2) {
                            iFloor2 = iIntValue3;
                        }
                        if (iIntValue3 >= iA00 && iIntValue3 - iA00 < iMin - iA00) {
                            iMin = iIntValue3;
                        }
                    }
                }
                int i8 = iA00 - iFloor2;
                int i9 = iMin - iA00;
                int i10 = iMin;
                if (Math.abs(i8) < Math.abs(i9)) {
                    i10 = iFloor2;
                }
                int scrollX2 = c2fj.getScrollX();
                if (c2fj.getLayoutDirection() == 1) {
                    scrollX2 = iMax - scrollX2;
                }
                if (c2fj.A0L || iA00 < iIntValue) {
                    if (c2fj.A0M || iA00 > iIntValue2) {
                        if (scrollX > 0) {
                            if (!z) {
                                scrollX += (int) (i9 * 10.0d);
                            }
                            iA00 = iMin;
                        } else if (scrollX < 0) {
                            if (!z) {
                                scrollX -= (int) (i8 * 10.0d);
                            }
                            iA00 = iFloor2;
                        } else {
                            iA00 = i10;
                        }
                    } else if (scrollX2 > iIntValue2) {
                        iA00 = iIntValue2;
                    }
                } else if (scrollX2 < iIntValue) {
                    iA00 = iIntValue;
                }
                iMin2 = Math.min(Math.max(0, iA00), iMax);
                if (c2fj.getLayoutDirection() == 1) {
                    iMin2 = iMax - iMin2;
                    scrollX = -scrollX;
                }
                if (!z && (overScroller = c2fj.A0b) != null) {
                    c2fj.A0D = true;
                    int scrollX3 = c2fj.getScrollX();
                    int scrollY = c2fj.getScrollY();
                    if (scrollX == 0) {
                        scrollX = iMin2 - c2fj.getScrollX();
                    }
                    overScroller.fling(scrollX3, scrollY, scrollX, 0, iMin2, iMin2, 0, 0, (iMin2 == 0 || iMin2 == iMax) ? width / 2 : 0, 0);
                    c2fj.postInvalidateOnAnimation();
                    return;
                }
            }
            c2fj.AJS(iMin2, c2fj.getScrollY());
        }
    }

    public static final void A07(final C2FJ c2fj, int i, int i2) {
        if (c2fj.A0A == null) {
            if (c2fj.A0K) {
                C25P.A08(c2fj, i, i2);
            }
            c2fj.A0D = false;
            Runnable runnable = new Runnable() { // from class: X.2IO
                public static final String __redex_internal_original_name = "ReactHorizontalScrollView$handlePostTouchScrolling$1";
                public int A00;
                public boolean A01;

                @Override // java.lang.Runnable
                public final void run() {
                    String str;
                    C2FJ c2fj2 = this.A02;
                    if (c2fj2.A0D) {
                        c2fj2.A0D = false;
                        this.A00 = 0;
                    } else {
                        C25P.A07(c2fj2);
                        int i3 = this.A00 + 1;
                        this.A00 = i3;
                        if (i3 >= 3) {
                            c2fj2.A0A = null;
                            if (c2fj2.A0K) {
                                C25P.A0C(c2fj2, C1VU.A0W, 0.0f, 0.0f, false);
                            }
                            C25P.A06(c2fj2);
                            InterfaceC47872Rl interfaceC47872Rl = c2fj2.A0c;
                            if (interfaceC47872Rl == null || (str = c2fj2.A0B) == null || str.length() == 0) {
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
                        if (c2fj2.A0H && !this.A01) {
                            this.A01 = true;
                            C2FJ.A06(c2fj2, 0);
                        }
                    }
                    c2fj2.postOnAnimationDelayed(this, 20L);
                }
            };
            c2fj.A0A = runnable;
            c2fj.postOnAnimationDelayed(runnable, 20L);
        }
    }

    private final View getContentView() {
        return getChildAt(0);
    }

    private final OverScroller getOverScrollerFromParent() throws IllegalAccessException, NoSuchFieldException, SecurityException, IllegalArgumentException {
        if (!A0h) {
            A0h = true;
            try {
                Field declaredField = HorizontalScrollView.class.getDeclaredField("mScroller");
                A0g = declaredField;
                if (declaredField != null) {
                    declaredField.setAccessible(true);
                }
            } catch (NoSuchFieldException unused) {
                AbstractC25841Lg.A06("ReactHorizontalScrollView", "Failed to get mScroller field for HorizontalScrollView! This app will exhibit the bounce-back scrolling bug :(");
            }
        }
        Field field = A0g;
        if (field == null) {
            return null;
        }
        try {
            Object obj = field.get(this);
            if (obj instanceof OverScroller) {
                return (OverScroller) obj;
            }
            AbstractC25841Lg.A06("ReactHorizontalScrollView", "Failed to cast mScroller field in HorizontalScrollView (probably due to OEM changes to AOSP)! This app will exhibit the bounce-back scrolling bug :(");
            return null;
        } catch (IllegalAccessException e) {
            throw new RuntimeException("Failed to get mScroller from HorizontalScrollView!", e);
        }
    }

    private final int getSnapInterval() {
        int i = this.A03;
        return i == 0 ? getWidth() : i;
    }

    public final void A08() {
        awakenScrollBars();
    }

    @Override // X.C2QS
    public final boolean ABp(View view) {
        C12060fs.A0P(view, 0);
        Rect rect = this.A0a;
        view.getDrawingRect(rect);
        offsetDescendantRectToMyCoords(view, rect);
        int iComputeScrollDeltaToGetChildRectOnScreen = computeScrollDeltaToGetChildRectOnScreen(rect);
        view.getDrawingRect(rect);
        return iComputeScrollDeltaToGetChildRectOnScreen != 0 && Math.abs(iComputeScrollDeltaToGetChildRectOnScreen) < rect.width();
    }

    @Override // X.C23A
    public final void AJS(int i, int i2) {
        C25P.A09(this, i, i2);
        A04(i, i2);
    }

    @Override // X.C23A
    public final void ALE(int i, int i2) {
        scrollTo(i, i2);
        A03(i, Integer.MAX_VALUE);
    }

    @Override // X.C25U
    public final void AN4(int i, int i2) {
        if (this instanceof C2Fp) {
            C2Fp c2Fp = (C2Fp) this;
            float fA01 = C2J8.A00.A01(c2Fp.A04, i, i2);
            if (c2Fp.A02) {
                C25P.A08(c2Fp, (int) fA01, 0);
                C25P.A05(c2Fp);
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
        if (this.A0K) {
            C25P.A08(this, i3 > 0 ? (i2 - i) / i3 : 0, 0);
            C25P.A05(this);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void addFocusables(ArrayList<View> arrayList, int i, int i2) {
        C12060fs.A0P(arrayList, 0);
        if (!this.A0H || this.A0Z) {
            super.addFocusables(arrayList, i, i2);
            return;
        }
        ArrayList<View> arrayList2 = new ArrayList<>();
        super.addFocusables(arrayList2, i, i2);
        Iterator<View> it = arrayList2.iterator();
        C12060fs.A0L(it);
        while (it.hasNext()) {
            View next = it.next();
            C12060fs.A0L(next);
            View view = next;
            Rect rect = this.A0a;
            view.getDrawingRect(rect);
            offsetDescendantRectToMyCoords(view, rect);
            if (computeScrollDeltaToGetChildRectOnScreen(rect) == 0 || ABp(view) || view.isFocused()) {
                arrayList.add(view);
            }
        }
    }

    @Override // android.widget.HorizontalScrollView
    public final boolean arrowScroll(int i) {
        if (!this.A0H) {
            return super.arrowScroll(i);
        }
        boolean z = true;
        this.A0Z = true;
        if (getChildCount() != 0) {
            View viewFindNextFocus = FocusFinder.getInstance().findNextFocus(this, findFocus(), i);
            View childAt = getChildAt(0);
            if (viewFindNextFocus == null || childAt == null) {
                A02(i);
            } else {
                for (ViewParent parent = viewFindNextFocus.getParent(); parent != null && parent.getParent() != null; parent = parent.getParent()) {
                    if (parent == childAt) {
                        Rect rect = this.A0a;
                        viewFindNextFocus.getDrawingRect(rect);
                        offsetDescendantRectToMyCoords(viewFindNextFocus, rect);
                        if (computeScrollDeltaToGetChildRectOnScreen(rect) != 0) {
                            viewFindNextFocus.getDrawingRect(rect);
                            offsetDescendantRectToMyCoords(viewFindNextFocus, rect);
                            int iComputeScrollDeltaToGetChildRectOnScreen = computeScrollDeltaToGetChildRectOnScreen(rect);
                            viewFindNextFocus.getDrawingRect(rect);
                            if (iComputeScrollDeltaToGetChildRectOnScreen == 0 || Math.abs(iComputeScrollDeltaToGetChildRectOnScreen) >= rect.width() / 2) {
                                A02(i);
                            }
                        }
                        viewFindNextFocus.requestFocus();
                    }
                }
                A02(i);
            }
        } else {
            z = false;
        }
        this.A0Z = false;
        return z;
    }

    @Override // android.view.View
    public final boolean canScrollHorizontally(int i) {
        return this.A0I && super.canScrollHorizontally(i);
    }

    @Override // android.view.View
    public final boolean dispatchGenericMotionEvent(MotionEvent motionEvent) {
        String str;
        C12060fs.A0P(motionEvent, 0);
        if (!this.A0I || !AbstractC428123n.A02(this.A06)) {
            return false;
        }
        if (motionEvent.getActionMasked() == 8) {
            final float axisValue = motionEvent.getAxisValue(10);
            if (axisValue != 0.0f) {
                InterfaceC47872Rl interfaceC47872Rl = this.A0c;
                if (interfaceC47872Rl != null && (str = this.A0B) != null && str.length() != 0) {
                    interfaceC47872Rl.A4K(str);
                }
                boolean zDispatchGenericMotionEvent = super.dispatchGenericMotionEvent(motionEvent);
                if (!zDispatchGenericMotionEvent || (!this.A0H && this.A03 == 0 && this.A0C == null && this.A04 == 0)) {
                    A07(this, 0, 0);
                    return zDispatchGenericMotionEvent;
                }
                Runnable runnable = this.A0A;
                if (runnable != null) {
                    removeCallbacks(runnable);
                    this.A0A = null;
                }
                Runnable runnable2 = new Runnable() { // from class: X.2LZ
                    public static final String __redex_internal_original_name = "ReactHorizontalScrollView$dispatchGenericMotionEvent$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C2FJ c2fj = this.A01;
                        c2fj.A0A = null;
                        int iSignum = (int) Math.signum(axisValue);
                        if (c2fj.A0E) {
                            iSignum = 0;
                        }
                        C2FJ.A06(c2fj, iSignum);
                        C2FJ.A07(c2fj, iSignum, 0);
                    }
                };
                this.A0A = runnable2;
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

    @Override // android.widget.HorizontalScrollView, android.view.View
    public final void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        if (this.A0N != 0) {
            View childAt = getChildAt(0);
            Drawable drawable = this.A0T;
            if (drawable != null && childAt != null && childAt.getRight() < getWidth()) {
                drawable.setBounds(childAt.getRight(), 0, getWidth(), getHeight());
                drawable.draw(canvas);
            }
        }
        super.draw(canvas);
    }

    @Override // android.widget.HorizontalScrollView
    public final boolean executeKeyEvent(KeyEvent keyEvent) {
        C12060fs.A0P(keyEvent, 0);
        int keyCode = keyEvent.getKeyCode();
        if (this.A0I || !(keyCode == 21 || keyCode == 22)) {
            return super.executeKeyEvent(keyEvent);
        }
        return false;
    }

    @Override // android.widget.HorizontalScrollView
    public final void fling(int i) {
        int iAbs = i;
        if (Build.VERSION.SDK_INT == 28) {
            iAbs = (int) (Math.abs(i) * Math.signum(this.A0e.A00));
        }
        if (this.A0H) {
            A06(this, iAbs);
        } else {
            OverScroller overScroller = this.A0b;
            if (overScroller != null) {
                overScroller.fling(getScrollX(), getScrollY(), iAbs, 0, 0, Integer.MAX_VALUE, 0, 0, ((getWidth() - getPaddingStart()) - getPaddingEnd()) / 2, 0);
                postInvalidateOnAnimation();
            } else {
                super.fling(iAbs);
            }
        }
        A07(this, iAbs, 0);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final View focusSearch(View view, int i) {
        View viewA04;
        C12060fs.A0P(view, 0);
        View viewFocusSearch = super.focusSearch(view, i);
        return (!C1FG.A00.enableCustomFocusSearchOnClippedElementsAndroid() || !(viewFocusSearch == null || findViewById(viewFocusSearch.getId()) == null) || (viewA04 = C25P.A04(this, view, i)) == null) ? viewFocusSearch : viewA04;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean getChildVisibleRect(View view, Rect rect, Point point) {
        C12060fs.A0P(view, 0);
        C12060fs.A0P(rect, 1);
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
        return this.A09;
    }

    @Override // X.C25T
    public long getLastScrollDispatchTime() {
        return this.A05;
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public float getLeftFadingEdgeStrength() {
        return (getLayoutDirection() == 1 ? this.A00 : this.A01) / Math.max(this.A01, this.A00);
    }

    @Override // X.C1IV
    public String getOverflow() {
        int iOrdinal = this.A0V.ordinal();
        if (iOrdinal == 1) {
            return "hidden";
        }
        if (iOrdinal == 2) {
            return "scroll";
        }
        if (iOrdinal == 0) {
            return "visible";
        }
        throw C03580Fe.A00();
    }

    @Override // X.InterfaceC425322i
    public Rect getOverflowInset() {
        return this.A0R;
    }

    public AnonymousClass235 getPointerEvents() {
        return this.A06;
    }

    @Override // X.C25V
    public C25Q getReactScrollViewScrollState() {
        return this.A08;
    }

    @Override // X.InterfaceC44662Bl
    public boolean getRemoveClippedSubviews() {
        return this.A0Y;
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public float getRightFadingEdgeStrength() {
        return (getLayoutDirection() == 1 ? this.A01 : this.A00) / Math.max(this.A01, this.A00);
    }

    @Override // X.C2QS
    public boolean getScrollEnabled() {
        return this.A0I;
    }

    @Override // X.C25T
    public int getScrollEventThrottle() {
        return this.A02;
    }

    @Override // X.C25X
    public C22P getStateWrapper() {
        return this.A07;
    }

    public AbstractC46142Jl getVirtualViewContainerState() {
        AbstractC46142Jl c2hk = this.A0X;
        if (c2hk == null) {
            c2hk = C1FG.A00.enableVirtualViewContainerStateExperimental() ? new C2HK(this) : new C2HO(this);
            this.A0X = c2hk;
        }
        return c2hk;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.A0Y) {
            updateClippingRect(null);
        }
        AnonymousClass231<C2FJ> anonymousClass231 = this.A0W;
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

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        AnonymousClass231<C2FJ> anonymousClass231 = this.A0W;
        if (anonymousClass231 != null) {
            anonymousClass231.A01();
        }
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        if (this.A0V != C2AZ.A04) {
            C45392Fa.A06(canvas, this, null);
        }
        super.onDraw(canvas);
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

    @Override // android.widget.HorizontalScrollView, android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        String str;
        C12060fs.A0P(motionEvent, 0);
        if (this.A0I && (motionEvent.getAction() != 0 || C2JK.A00(motionEvent, this, A0i, true) == null)) {
            if (!AbstractC428123n.A02(this.A06)) {
                return true;
            }
            try {
                if (super.onInterceptTouchEvent(motionEvent)) {
                    if (!C1FG.A00.shouldTriggerResponderTransferOnScrollAndroid()) {
                        C27T.A01(motionEvent, this);
                    }
                    C25P.A0C(this, C1VU.A00, 0.0f, 0.0f, false);
                    this.A0F = true;
                    this.A0G = false;
                    InterfaceC47872Rl interfaceC47872Rl = this.A0c;
                    if (interfaceC47872Rl != null && (str = this.A0B) != null && str.length() != 0) {
                        interfaceC47872Rl.A4K(str);
                    }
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

    @Override // android.widget.HorizontalScrollView, android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        OverScroller overScroller;
        int i5 = this.A0Q;
        if (i5 != Integer.MIN_VALUE && (overScroller = this.A0b) != null && i5 != overScroller.getFinalX() && !overScroller.isFinished()) {
            overScroller.startScroll(this.A0Q, overScroller.getFinalY(), 0, 0);
            overScroller.forceFinished(true);
            this.A0Q = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        }
        View childAt = getChildAt(0);
        if (childAt != null && childAt.getWidth() != 0 && childAt.getHeight() != 0) {
            int scrollX = this.A0O;
            if (scrollX == -1) {
                scrollX = getScrollX();
            }
            int scrollY = this.A0P;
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
        AbstractC46142Jl abstractC46142Jl = this.A0X;
        if (abstractC46142Jl != null) {
            abstractC46142Jl.A00();
        }
    }

    @Override // android.view.View.OnLayoutChangeListener
    public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        C12060fs.A0P(view, 0);
        if (this.A0U != null) {
            if (view.getLayoutDirection() == 1) {
                ValueAnimator flingAnimator = getFlingAnimator();
                if (flingAnimator.isRunning()) {
                    flingAnimator.end();
                }
                int i9 = i3 - i;
                int scrollX = i9 - (i7 - getScrollX());
                scrollTo(scrollX, getScrollY());
                A03(scrollX, i9 - getWidth());
            }
            Iterator it = C25P.A02.iterator();
            C12060fs.A0L(it);
            while (it.hasNext()) {
                ((Reference) it.next()).get();
            }
        }
    }

    @Override // android.widget.HorizontalScrollView, android.widget.FrameLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        OverScroller overScroller;
        C2CB.A00(i, i2);
        int size = View.MeasureSpec.getSize(i);
        int size2 = View.MeasureSpec.getSize(i2);
        boolean z = getMeasuredHeight() != size2;
        setMeasuredDimension(size, size2);
        if (!z || (overScroller = this.A0b) == null) {
            return;
        }
        this.A0Q = overScroller.getCurrX();
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public final void onOverScrolled(int i, int i2, boolean z, boolean z2) {
        int iMax;
        OverScroller overScroller = this.A0b;
        if (overScroller != null && !overScroller.isFinished() && overScroller.getCurrX() != overScroller.getFinalX() && i >= (iMax = Math.max(computeHorizontalScrollRange() - getWidth(), 0))) {
            overScroller.abortAnimation();
            i = iMax;
        }
        if (C1FG.A00.shouldTriggerResponderTransferOnScrollAndroid() && z && !this.A0G) {
            C25P.A0C(this, C1VU.A0C, 0.0f, 0.0f, false);
            this.A0G = true;
        }
        super.onOverScrolled(i, i2, z, z2);
    }

    @Override // android.view.View
    public final void onScrollChanged(int i, int i2, int i3, int i4) {
        Systrace.A02(8192L, "ReactHorizontalScrollView.onScrollChanged");
        try {
            super.onScrollChanged(i, i2, i3, i4);
            this.A0D = true;
            C21500zB c21500zB = this.A0e;
            if (c21500zB.A00(i, i2)) {
                if (this.A0Y) {
                    updateClippingRect(null);
                }
                float f = c21500zB.A00;
                float f2 = c21500zB.A01;
                boolean z = C25P.A01;
                C25P.A0A(this, getScrollX(), getScrollY());
                C25P.A0C(this, C1VU.A0C, f, f2, false);
                AbstractC46142Jl abstractC46142Jl = this.A0X;
                if (abstractC46142Jl != null) {
                    abstractC46142Jl.A00();
                }
            }
        } finally {
            Systrace.A01(8192L);
        }
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (this.A0Y) {
            updateClippingRect(null);
        }
        AbstractC46142Jl abstractC46142Jl = this.A0X;
        if (abstractC46142Jl != null) {
            abstractC46142Jl.A00();
        }
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        Runnable runnable;
        boolean zOnTouchEvent = false;
        C12060fs.A0P(motionEvent, 0);
        if (!this.A0I || !AbstractC428123n.A01(this.A06)) {
            return false;
        }
        C2KH c2kh = this.A0f;
        c2kh.A00(motionEvent);
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 1 || actionMasked == 3) {
            if (this.A0F) {
                C25P.A07(this);
                float f = c2kh.A00;
                float f2 = c2kh.A01;
                C25P.A0C(this, C1VU.A01, f, f2, false);
                if (!C1FG.A00.shouldTriggerResponderTransferOnScrollAndroid()) {
                    C27T.A00(motionEvent, this);
                }
                this.A0F = false;
                A07(this, Math.round(f), Math.round(f2));
            }
        } else if (actionMasked == 0 && (runnable = this.A0A) != null) {
            removeCallbacks(runnable);
            this.A0A = null;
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

    @Override // android.widget.HorizontalScrollView
    public final boolean pageScroll(int i) {
        boolean zPageScroll = super.pageScroll(i);
        if (this.A0H && zPageScroll) {
            A07(this, 0, 0);
        }
        return zPageScroll;
    }

    @Override // android.widget.HorizontalScrollView, android.view.ViewGroup, android.view.ViewParent
    public final void requestChildFocus(View view, View view2) {
        C12060fs.A0P(view, 0);
        if (view2 != null && !this.A0H && this.A0J) {
            Rect rect = this.A0a;
            view2.getDrawingRect(rect);
            offsetDescendantRectToMyCoords(view2, rect);
            int iComputeScrollDeltaToGetChildRectOnScreen = computeScrollDeltaToGetChildRectOnScreen(rect);
            if (iComputeScrollDeltaToGetChildRectOnScreen != 0) {
                scrollBy(iComputeScrollDeltaToGetChildRectOnScreen, 0);
            }
        }
        super.requestChildFocus(view, view2);
    }

    @Override // android.widget.HorizontalScrollView, android.view.ViewGroup, android.view.ViewParent
    public final boolean requestChildRectangleOnScreen(View view, Rect rect, boolean z) {
        return this.A0J ? super.requestChildRectangleOnScreen(view, rect, z) : C12060fs.A0c(view, rect);
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public final void scrollTo(int i, int i2) {
        super.scrollTo(i, i2);
        C25P.A07(this);
        A04(i, i2);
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

    public void setDecelerationRate(float f) {
        this.A08.A00 = f;
        OverScroller overScroller = this.A0b;
        if (overScroller != null) {
            overScroller.setFriction(1.0f - f);
        }
    }

    public void setDisableIntervalMomentum(boolean z) {
        this.A0E = z;
    }

    public void setEndFillColor(int i) {
        if (i != this.A0N) {
            this.A0N = i;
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
        this.A09 = bool;
    }

    @Override // X.C25T
    public void setLastScrollDispatchTime(long j) {
        this.A05 = j;
    }

    public void setMaintainVisibleContentPosition$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_scroll_scrollAndroid(C23R c23r) {
        AnonymousClass231<C2FJ> anonymousClass231 = this.A0W;
        if (c23r == null) {
            if (anonymousClass231 != null) {
                anonymousClass231.A01();
            }
            this.A0W = null;
        } else if (anonymousClass231 == null) {
            AnonymousClass231<C2FJ> anonymousClass2312 = new AnonymousClass231<>(this, true);
            this.A0W = anonymousClass2312;
            anonymousClass2312.A00();
        }
        AnonymousClass231<C2FJ> anonymousClass2313 = this.A0W;
        if (anonymousClass2313 != null) {
            anonymousClass2313.A01 = c23r;
        }
    }

    public void setOverflow(String str) {
        C2AZ c2azA00;
        if (str == null) {
            c2azA00 = C2AZ.A03;
        } else {
            c2azA00 = C2AY.A00(C1FG.A00.enablePropsUpdateReconciliationAndroid() ? C2AZ.A04 : C2AZ.A03, str);
        }
        this.A0V = c2azA00;
        C2A8.A00(this, this.A06, c2azA00);
        invalidate();
    }

    @Override // X.InterfaceC425322i
    public final void setOverflowInset(int i, int i2, int i3, int i4) {
        this.A0R.set(i, i2, i3, i4);
    }

    public void setPagingEnabled(boolean z) {
        this.A0H = z;
    }

    public void setPointerEvents(AnonymousClass235 anonymousClass235) {
        C12060fs.A0P(anonymousClass235, 0);
        this.A06 = anonymousClass235;
        C2A8.A00(this, anonymousClass235, this.A0V);
    }

    @Override // X.C25V
    public void setReactScrollViewScrollState(C25Q c25q) {
        C12060fs.A0P(c25q, 0);
        this.A08 = c25q;
        C50572bS c50572bS = C1FG.A00;
        if (c50572bS.enableViewCulling() || c50572bS.useTraitHiddenOnAndroid()) {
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
        this.A0Y = z;
        updateClippingRect(null);
    }

    public void setScrollEnabled(boolean z) {
        this.A0I = z;
    }

    public void setScrollEventThrottle(int i) {
        this.A02 = i;
    }

    public void setScrollPerfTag(String str) {
        this.A0B = str;
    }

    public void setScrollsChildToFocus(boolean z) {
        this.A0J = z;
    }

    public void setSendMomentumEvents(boolean z) {
        this.A0K = z;
    }

    public void setSnapInterval(int i) {
        this.A03 = i;
    }

    public void setSnapOffsets(List<Integer> list) {
        this.A0C = list;
    }

    public void setSnapToAlignment(int i) {
        this.A04 = i;
    }

    public void setSnapToEnd(boolean z) {
        this.A0L = z;
    }

    public void setSnapToStart(boolean z) {
        this.A0M = z;
    }

    public void setStateWrapper(C22P c22p) {
        this.A07 = c22p;
    }

    @Override // android.widget.HorizontalScrollView, android.widget.FrameLayout, android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        Boolean bool = this.A09;
        return bool != null ? bool.booleanValue() : super.shouldDelayChildPressedState();
    }

    @Override // X.InterfaceC44662Bl
    public final void updateClippingRect(Set<Integer> set) {
        if (this.A0Y) {
            Systrace.A02(8192L, "ReactHorizontalScrollView.updateClippingRect");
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
