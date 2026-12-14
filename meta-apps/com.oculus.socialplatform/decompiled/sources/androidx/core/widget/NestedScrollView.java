package androidx.core.widget;

import android.R;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.FocusFinder;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.VelocityTracker;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.animation.AnimationUtils;
import android.widget.EdgeEffect;
import android.widget.FrameLayout;
import android.widget.OverScroller;
import android.widget.ScrollView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import androidx.core.widget.NestedScrollView;
import com.oculus.qplclient.Utils;
import kotlin.AnonymousClass001;
import kotlin.C00890Ai;
import kotlin.C02r;
import kotlin.C03K;
import kotlin.C06470vt;
import kotlin.C07t;
import kotlin.C09U;
import kotlin.C0A8;
import kotlin.C0A9;
import kotlin.C0C1;
import kotlin.C0C2;
import kotlin.C0C6;
import kotlin.C0Ox;

/* loaded from: classes.dex */
public class NestedScrollView extends FrameLayout implements C0Ox {
    public static final C06470vt A0Q = new C09U() { // from class: X.0vt
        @Override // kotlin.C09U
        public final void A03(View view, AccessibilityEvent accessibilityEvent) {
            super.A03(view, accessibilityEvent);
            NestedScrollView nestedScrollView = (NestedScrollView) view;
            accessibilityEvent.setClassName(ScrollView.class.getName());
            accessibilityEvent.setScrollable(AnonymousClass001.A1R(nestedScrollView.getScrollRange()));
            accessibilityEvent.setScrollX(nestedScrollView.getScrollX());
            accessibilityEvent.setScrollY(nestedScrollView.getScrollY());
            accessibilityEvent.setMaxScrollX(nestedScrollView.getScrollX());
            accessibilityEvent.setMaxScrollY(nestedScrollView.getScrollRange());
        }

        @Override // kotlin.C09U
        public final void A06(View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
            int scrollRange;
            super.A06(view, accessibilityNodeInfoCompat);
            NestedScrollView nestedScrollView = (NestedScrollView) view;
            String name = ScrollView.class.getName();
            AccessibilityNodeInfo accessibilityNodeInfo = accessibilityNodeInfoCompat.A00;
            accessibilityNodeInfo.setClassName(name);
            if (!nestedScrollView.isEnabled() || (scrollRange = nestedScrollView.getScrollRange()) <= 0) {
                return;
            }
            accessibilityNodeInfo.setScrollable(true);
            if (nestedScrollView.getScrollY() > 0) {
                accessibilityNodeInfo.addAction((AccessibilityNodeInfo.AccessibilityAction) C0BS.A0U.A03);
                accessibilityNodeInfo.addAction((AccessibilityNodeInfo.AccessibilityAction) C0BS.A0a.A03);
            }
            if (nestedScrollView.getScrollY() < scrollRange) {
                accessibilityNodeInfo.addAction((AccessibilityNodeInfo.AccessibilityAction) C0BS.A0W.A03);
                accessibilityNodeInfo.addAction((AccessibilityNodeInfo.AccessibilityAction) C0BS.A0V.A03);
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:12:0x0020, code lost:
        
            if (r7 != 16908346) goto L14;
         */
        /* JADX WARN: Removed duplicated region for block: B:16:0x005c  */
        @Override // kotlin.C09U
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean A07(android.view.View r6, int r7, android.os.Bundle r8) {
            /*
                r5 = this;
                boolean r0 = super.A07(r6, r7, r8)
                r3 = 1
                if (r0 != 0) goto L69
                androidx.core.widget.NestedScrollView r6 = (androidx.core.widget.NestedScrollView) r6
                boolean r0 = r6.isEnabled()
                r4 = 0
                if (r0 == 0) goto L22
                r0 = 4096(0x1000, float:5.74E-42)
                if (r7 == r0) goto L23
                r0 = 8192(0x2000, float:1.148E-41)
                if (r7 == r0) goto L3f
                r0 = 16908344(0x1020038, float:2.3877386E-38)
                if (r7 == r0) goto L3f
                r0 = 16908346(0x102003a, float:2.3877392E-38)
                if (r7 == r0) goto L23
            L22:
                return r4
            L23:
                int r2 = r6.getHeight()
                int r0 = r6.getPaddingBottom()
                int r2 = r2 - r0
                int r0 = r6.getPaddingTop()
                int r2 = r2 - r0
                int r1 = r6.getScrollY()
                int r1 = r1 + r2
                int r0 = r6.getScrollRange()
                int r2 = java.lang.Math.min(r1, r0)
                goto L56
            L3f:
                int r1 = r6.getHeight()
                int r0 = r6.getPaddingBottom()
                int r1 = r1 - r0
                int r0 = r6.getPaddingTop()
                int r1 = r1 - r0
                int r0 = r6.getScrollY()
                int r0 = r0 - r1
                int r2 = java.lang.Math.max(r0, r4)
            L56:
                int r0 = r6.getScrollY()
                if (r2 == r0) goto L22
                int r0 = r6.getScrollX()
                int r1 = -r0
                int r0 = r6.getScrollY()
                int r2 = r2 - r0
                androidx.core.widget.NestedScrollView.A05(r6, r1, r2, r3)
            L69:
                return r3
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.C06470vt.A07(android.view.View, int, android.os.Bundle):boolean");
        }
    };
    public static final int[] A0R = {R.attr.fillViewport};
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public VelocityTracker A04;

    @NonNull
    @RestrictTo({C02r.LIBRARY})
    @VisibleForTesting
    public EdgeEffect A05;

    @NonNull
    @RestrictTo({C02r.LIBRARY})
    @VisibleForTesting
    public EdgeEffect A06;
    public OverScroller A07;
    public boolean A08;
    public float A09;
    public int A0A;
    public int A0B;
    public int A0C;
    public long A0D;
    public View A0E;
    public C0C6 A0F;
    public SavedState A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public final Rect A0L;
    public final C0A8 A0M;
    public final C0A9 A0N;
    public final int[] A0O;
    public final int[] A0P;

    public static class SavedState extends View.BaseSavedState {
        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.Creator<SavedState>() { // from class: X.0C7
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ NestedScrollView.SavedState createFromParcel(Parcel parcel) {
                return new NestedScrollView.SavedState(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ NestedScrollView.SavedState[] newArray(int i) {
                return new NestedScrollView.SavedState[i];
            }
        };
        public int A00;

        @NonNull
        public final String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("HorizontalScrollView.SavedState{");
            A0j.append(Integer.toHexString(System.identityHashCode(this)));
            A0j.append(" scrollPosition=");
            A0j.append(this.A00);
            return AnonymousClass001.A0Z("}", A0j);
        }

        public SavedState(Parcel parcel) {
            super(parcel);
            this.A00 = parcel.readInt();
        }

        @Override // android.view.View.BaseSavedState, android.view.AbsSavedState, android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            super.writeToParcel(parcel, i);
            parcel.writeInt(this.A00);
        }

        public SavedState(Parcelable parcelable) {
            super(parcelable);
        }
    }

    public NestedScrollView(@NonNull Context context) {
        this(context, null);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0033 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x001b  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A08(int r11, int r12, int r13, int r14) {
        /*
            r10 = this;
            r4 = r12
            int r1 = r10.getOverScrollMode()
            r10.computeHorizontalScrollRange()
            r10.computeHorizontalScrollExtent()
            r6 = 0
            r10.computeVerticalScrollRange()
            r10.computeVerticalScrollExtent()
            int r5 = r13 + r11
            int r0 = -r6
            if (r12 <= r6) goto L3d
            r4 = 0
        L18:
            r2 = 1
        L19:
            if (r5 <= r14) goto L37
            r5 = r14
        L1c:
            r1 = 1
            X.0A8 r0 = r10.A0M
            android.view.ViewParent r0 = r0.A00
            if (r0 != 0) goto L2e
            android.widget.OverScroller r3 = r10.A07
            int r9 = r10.getScrollRange()
            r7 = r6
            r8 = r6
            r3.springBack(r4, r5, r6, r7, r8, r9)
        L2e:
            r10.onOverScrolled(r4, r5, r2, r1)
            if (r2 != 0) goto L35
            if (r1 == 0) goto L36
        L35:
            r6 = 1
        L36:
            return r6
        L37:
            if (r5 >= r0) goto L3b
            r5 = r0
            goto L1c
        L3b:
            r1 = 0
            goto L2e
        L3d:
            if (r12 >= r0) goto L41
            r4 = r0
            goto L18
        L41:
            r2 = 0
            goto L19
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.widget.NestedScrollView.A08(int, int, int, int):boolean");
    }

    public static boolean A0B(View view, View view2) {
        if (view != view2) {
            Object parent = view.getParent();
            if (!(parent instanceof ViewGroup) || !A0B((View) parent, view2)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.C0wF
    public final void A6Q(@NonNull View view, int[] iArr, int i, @NonNull int i2, int i3) {
        this.A0M.A05(i, i2, iArr, null, i3);
    }

    @Override // kotlin.C0wF
    public final void A6R(@NonNull View view, int i, int i2, int i3, int i4, int i5) {
        A03(i4, i5, null);
    }

    @Override // android.view.View
    public final boolean dispatchNestedPreScroll(int i, int i2, int[] iArr, int[] iArr2) {
        return this.A0M.A05(i, i2, iArr, iArr2, 0);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onNestedFling(@NonNull View view, float f, float f2, boolean z) {
        if (z) {
            return false;
        }
        dispatchNestedFling(Utils.MEMORY_PRESSURE_0, f2, true);
        A02((int) f2);
        return true;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedPreScroll(@NonNull View view, int i, int i2, @NonNull int[] iArr) {
        A6Q(view, iArr, i, i2, 0);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedScroll(@NonNull View view, int i, int i2, int i3, int i4) {
        A03(i4, 0, null);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onNestedScrollAccepted(@NonNull View view, @NonNull View view2, int i) {
        A6T(view, view2, i, 0);
    }

    @Override // android.view.ViewGroup
    public final boolean onRequestFocusInDescendants(int i, Rect rect) {
        if (i == 2) {
            i = 130;
        } else if (i == 1) {
            i = 33;
        }
        FocusFinder focusFinder = FocusFinder.getInstance();
        View findNextFocus = rect == null ? focusFinder.findNextFocus(this, null, i) : focusFinder.findNextFocusFromRect(this, rect, i);
        if (findNextFocus == null || (!A0A(findNextFocus, 0, getHeight()))) {
            return false;
        }
        return findNextFocus.requestFocus(i, rect);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void onStopNestedScroll(@NonNull View view) {
        A79(view, 0);
    }

    @Override // android.view.View, android.view.ViewParent
    public final void requestLayout() {
        this.A0J = true;
        super.requestLayout();
    }

    @Override // android.widget.FrameLayout, android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return true;
    }

    @Override // android.view.View
    public final boolean startNestedScroll(int i) {
        return this.A0M.A04(i, 0);
    }

    @Override // android.view.View
    public final void stopNestedScroll() {
        this.A0M.A01(0);
    }

    private void A01(int i) {
        if (i != 0) {
            if (this.A0K) {
                A05(this, 0, i, false);
            } else {
                scrollBy(0, i);
            }
        }
    }

    public static void A05(NestedScrollView nestedScrollView, int i, int i2, boolean z) {
        if (nestedScrollView.getChildCount() != 0) {
            if (AnimationUtils.currentAnimationTimeMillis() - nestedScrollView.A0D > 250) {
                View childAt = nestedScrollView.getChildAt(0);
                FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) childAt.getLayoutParams();
                int height = childAt.getHeight() + layoutParams.topMargin + layoutParams.bottomMargin;
                int height2 = (nestedScrollView.getHeight() - nestedScrollView.getPaddingTop()) - nestedScrollView.getPaddingBottom();
                int scrollY = nestedScrollView.getScrollY();
                nestedScrollView.A07.startScroll(nestedScrollView.getScrollX(), scrollY, 0, Math.max(0, Math.min(i2 + scrollY, Math.max(0, height - height2))) - scrollY, 250);
                if (z) {
                    nestedScrollView.A0M.A04(2, 1);
                } else {
                    nestedScrollView.A0M.A01(1);
                }
                nestedScrollView.A00 = nestedScrollView.getScrollY();
                nestedScrollView.postInvalidateOnAnimation();
            } else {
                OverScroller overScroller = nestedScrollView.A07;
                if (!overScroller.isFinished()) {
                    overScroller.abortAnimation();
                    nestedScrollView.A0M.A01(1);
                }
                nestedScrollView.scrollBy(i, i2);
            }
            nestedScrollView.A0D = AnimationUtils.currentAnimationTimeMillis();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x003c, code lost:
    
        if (r2 >= r20) goto L11;
     */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0055  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0043 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A07(int r18, int r19, int r20) {
        /*
            r17 = this;
            r11 = r20
            r13 = r17
            int r10 = r13.getHeight()
            int r9 = r13.getScrollY()
            int r10 = r10 + r9
            r16 = 0
            r0 = 33
            r12 = r18
            boolean r15 = kotlin.AnonymousClass001.A1S(r12, r0)
            r0 = 2
            java.util.ArrayList r8 = r13.getFocusables(r0)
            int r7 = r8.size()
            r6 = 0
            r5 = 0
            r14 = 0
        L23:
            r0 = r19
            if (r5 >= r7) goto L64
            java.lang.Object r4 = r8.get(r5)
            android.view.View r4 = (android.view.View) r4
            int r3 = r4.getTop()
            int r2 = r4.getBottom()
            if (r0 >= r2) goto L43
            if (r3 >= r11) goto L43
            if (r0 >= r3) goto L3e
            r1 = 1
            if (r2 < r11) goto L3f
        L3e:
            r1 = 0
        L3f:
            if (r6 != 0) goto L46
            r6 = r4
            r14 = r1
        L43:
            int r5 = r5 + 1
            goto L23
        L46:
            if (r15 == 0) goto L5c
            int r0 = r6.getTop()
            if (r3 < r0) goto L62
        L4e:
            r0 = 0
        L4f:
            if (r14 == 0) goto L57
            if (r1 == 0) goto L43
        L53:
            if (r0 == 0) goto L43
            r6 = r4
            goto L43
        L57:
            if (r1 == 0) goto L53
            r6 = r4
            r14 = 1
            goto L43
        L5c:
            int r0 = r6.getBottom()
            if (r2 <= r0) goto L4e
        L62:
            r0 = 1
            goto L4f
        L64:
            if (r6 != 0) goto L67
            r6 = r13
        L67:
            if (r0 < r9) goto L75
            if (r11 > r10) goto L75
        L6b:
            android.view.View r0 = r13.findFocus()
            if (r6 == r0) goto L74
            r6.requestFocus(r12)
        L74:
            return r16
        L75:
            int r11 = r20 - r10
            if (r15 == 0) goto L7b
            int r11 = r19 - r9
        L7b:
            r13.A01(r11)
            r16 = 1
            goto L6b
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.widget.NestedScrollView.A07(int, int, int):boolean");
    }

    private boolean A09(MotionEvent motionEvent) {
        boolean z;
        EdgeEffect edgeEffect = this.A06;
        if (C0C2.A00(edgeEffect) != Utils.MEMORY_PRESSURE_0) {
            C0C2.A01(edgeEffect, Utils.MEMORY_PRESSURE_0, motionEvent.getY() / getHeight());
            z = true;
        } else {
            z = false;
        }
        EdgeEffect edgeEffect2 = this.A05;
        if (C0C2.A00(edgeEffect2) == Utils.MEMORY_PRESSURE_0) {
            return z;
        }
        C0C2.A01(edgeEffect2, Utils.MEMORY_PRESSURE_0, 1.0f - (motionEvent.getY() / getHeight()));
        return true;
    }

    private boolean A0A(View view, int i, int i2) {
        Rect rect = this.A0L;
        view.getDrawingRect(rect);
        offsetDescendantRectToMyCoords(view, rect);
        return rect.bottom + i >= getScrollY() && rect.top - i <= getScrollY() + i2;
    }

    private float getVerticalScrollFactorCompat() {
        float f = this.A09;
        if (f != Utils.MEMORY_PRESSURE_0) {
            return f;
        }
        TypedValue typedValue = new TypedValue();
        Context context = getContext();
        if (!context.getTheme().resolveAttribute(R.attr.listPreferredItemHeight, typedValue, true)) {
            throw AnonymousClass001.A0N("Expected theme to define listPreferredItemHeight.");
        }
        float dimension = typedValue.getDimension(context.getResources().getDisplayMetrics());
        this.A09 = dimension;
        return dimension;
    }

    public final boolean A0C(@NonNull KeyEvent keyEvent) {
        Rect rect = this.A0L;
        rect.setEmpty();
        boolean z = false;
        if (getChildCount() > 0) {
            View childAt = getChildAt(0);
            FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) childAt.getLayoutParams();
            if (childAt.getHeight() + layoutParams.topMargin + layoutParams.bottomMargin > (getHeight() - getPaddingTop()) - getPaddingBottom()) {
                z = true;
            }
        }
        if (!z) {
            if (!isFocused() || keyEvent.getKeyCode() == 4) {
                return false;
            }
            View findFocus = findFocus();
            if (findFocus == this) {
                findFocus = null;
            }
            View findNextFocus = FocusFinder.getInstance().findNextFocus(this, findFocus, 130);
            return (findNextFocus == null || findNextFocus == this || !findNextFocus.requestFocus(130)) ? false : true;
        }
        if (keyEvent.getAction() != 0) {
            return false;
        }
        int keyCode = keyEvent.getKeyCode();
        if (keyCode == 19) {
            if (!keyEvent.isAltPressed()) {
                return A06(33);
            }
            int height = getHeight();
            rect.top = 0;
            rect.bottom = height;
            return A07(33, 0, height);
        }
        if (keyCode == 20) {
            if (!keyEvent.isAltPressed()) {
                return A06(130);
            }
            int height2 = getHeight();
            rect.top = 0;
            rect.bottom = height2;
            int childCount = getChildCount();
            if (childCount > 0) {
                View childAt2 = getChildAt(childCount - 1);
                int bottom = childAt2.getBottom() + ((FrameLayout.LayoutParams) childAt2.getLayoutParams()).bottomMargin + getPaddingBottom();
                rect.bottom = bottom;
                rect.top = bottom - height2;
            }
            return A07(130, rect.top, rect.bottom);
        }
        if (keyCode != 62) {
            return false;
        }
        int i = keyEvent.isShiftPressed() ? 33 : 130;
        boolean A1S = AnonymousClass001.A1S(i, 130);
        int height3 = getHeight();
        if (A1S) {
            rect.top = getScrollY() + height3;
            int childCount2 = getChildCount();
            if (childCount2 > 0) {
                View childAt3 = getChildAt(childCount2 - 1);
                int bottom2 = childAt3.getBottom() + ((FrameLayout.LayoutParams) childAt3.getLayoutParams()).bottomMargin + getPaddingBottom();
                if (rect.top + height3 > bottom2) {
                    rect.top = bottom2 - height3;
                }
            }
        } else {
            int scrollY = getScrollY() - height3;
            rect.top = scrollY;
            if (scrollY < 0) {
                rect.top = 0;
            }
        }
        int i2 = rect.top;
        int i3 = i2 + height3;
        rect.bottom = i3;
        A07(i, i2, i3);
        return false;
    }

    @Override // kotlin.C0wF
    public final void A6T(@NonNull View view, @NonNull View view2, int i, int i2) {
        C0A9 c0a9 = this.A0N;
        if (i2 == 1) {
            c0a9.A00 = i;
        } else {
            c0a9.A01 = i;
        }
        this.A0M.A04(2, i2);
    }

    @Override // kotlin.C0wF
    public final boolean A78(@NonNull View view, @NonNull View view2, int i, int i2) {
        return AnonymousClass001.A1O(i & 2);
    }

    @Override // kotlin.C0wF
    public final void A79(@NonNull View view, int i) {
        C0A9 c0a9 = this.A0N;
        if (i == 1) {
            c0a9.A00 = 0;
        } else {
            c0a9.A01 = 0;
        }
        this.A0M.A01(i);
    }

    @Override // android.view.View
    public final void computeScroll() {
        OverScroller overScroller = this.A07;
        if (overScroller.isFinished()) {
            return;
        }
        overScroller.computeScrollOffset();
        int currY = overScroller.getCurrY();
        int i = currY - this.A00;
        this.A00 = currY;
        int[] iArr = this.A0O;
        iArr[1] = 0;
        C0A8 c0a8 = this.A0M;
        c0a8.A05(0, i, iArr, null, 1);
        int i2 = i - iArr[1];
        int scrollRange = getScrollRange();
        if (i2 != 0) {
            int scrollY = getScrollY();
            A08(i2, getScrollX(), scrollY, scrollRange);
            int scrollY2 = getScrollY() - scrollY;
            int i3 = i2 - scrollY2;
            iArr[1] = 0;
            C0A8.A00(c0a8, this.A0P, iArr, 0, scrollY2, 0, i3, 1);
            int i4 = i3 - iArr[1];
            if (i4 != 0) {
                int overScrollMode = getOverScrollMode();
                if (overScrollMode == 0 || (overScrollMode == 1 && scrollRange > 0)) {
                    EdgeEffect edgeEffect = i4 < 0 ? this.A06 : this.A05;
                    if (edgeEffect.isFinished()) {
                        edgeEffect.onAbsorb((int) overScroller.getCurrVelocity());
                    }
                }
                overScroller.abortAnimation();
                c0a8.A01(1);
            }
        }
        if (overScroller.isFinished()) {
            c0a8.A01(1);
        } else {
            postInvalidateOnAnimation();
        }
    }

    @Override // android.view.View
    public final boolean dispatchNestedFling(float f, float f2, boolean z) {
        return this.A0M.A03(f, f2, z);
    }

    @Override // android.view.View
    public final boolean dispatchNestedPreFling(float f, float f2) {
        return this.A0M.A02(f, f2);
    }

    @Override // android.view.View
    public final boolean dispatchNestedScroll(int i, int i2, int i3, int i4, int[] iArr) {
        return C0A8.A00(this.A0M, iArr, null, i, i2, i3, i4, 0);
    }

    @Override // android.view.ViewGroup
    public int getNestedScrollAxes() {
        C0A9 c0a9 = this.A0N;
        return c0a9.A01 | c0a9.A00;
    }

    @Override // android.view.View
    public final boolean hasNestedScrollingParent() {
        return AnonymousClass001.A1W(this.A0M.A01);
    }

    @Override // android.view.View
    public final boolean isNestedScrollingEnabled() {
        return this.A0M.A02;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onNestedPreFling(@NonNull View view, float f, float f2) {
        return this.A0M.A02(f, f2);
    }

    @Override // android.view.View
    public final void onRestoreInstanceState(Parcelable parcelable) {
        if (!(parcelable instanceof SavedState)) {
            super.onRestoreInstanceState(parcelable);
            return;
        }
        SavedState savedState = (SavedState) parcelable;
        super.onRestoreInstanceState(savedState.getSuperState());
        this.A0G = savedState;
        requestLayout();
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean onStartNestedScroll(@NonNull View view, @NonNull View view2, int i) {
        return AnonymousClass001.A1O(i & 2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x0227, code lost:
    
        if (getChildCount() > 0) goto L102;
     */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0204  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00bb  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00c3  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00dc  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onTouchEvent(android.view.MotionEvent r23) {
        /*
            Method dump skipped, instructions count: 636
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.widget.NestedScrollView.onTouchEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void requestChildFocus(View view, View view2) {
        if (this.A0J) {
            this.A0E = view2;
        } else {
            Rect rect = this.A0L;
            view2.getDrawingRect(rect);
            offsetDescendantRectToMyCoords(view2, rect);
            int A00 = A00(rect);
            if (A00 != 0) {
                scrollBy(0, A00);
            }
        }
        super.requestChildFocus(view, view2);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void requestDisallowInterceptTouchEvent(boolean z) {
        VelocityTracker velocityTracker;
        if (z && (velocityTracker = this.A04) != null) {
            velocityTracker.recycle();
            this.A04 = null;
        }
        super.requestDisallowInterceptTouchEvent(z);
    }

    public void setFillViewport(boolean z) {
        if (z != this.A0H) {
            this.A0H = z;
            requestLayout();
        }
    }

    @Override // android.view.View
    public void setNestedScrollingEnabled(boolean z) {
        C0A8 c0a8 = this.A0M;
        if (c0a8.A02) {
            c0a8.A04.stopNestedScroll();
        }
        c0a8.A02 = z;
    }

    private final int A00(Rect rect) {
        if (getChildCount() == 0) {
            return 0;
        }
        int height = getHeight();
        int scrollY = getScrollY();
        int i = scrollY + height;
        int verticalFadingEdgeLength = getVerticalFadingEdgeLength();
        if (rect.top > 0) {
            scrollY += verticalFadingEdgeLength;
        }
        View childAt = getChildAt(0);
        FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) childAt.getLayoutParams();
        int i2 = i;
        if (rect.bottom < childAt.getHeight() + layoutParams.topMargin + layoutParams.bottomMargin) {
            i2 = i - verticalFadingEdgeLength;
        }
        int i3 = rect.bottom;
        if (i3 > i2 && rect.top > scrollY) {
            return Math.min(rect.height() > height ? rect.top - scrollY : rect.bottom - i2, (childAt.getBottom() + layoutParams.bottomMargin) - i);
        }
        if (rect.top >= scrollY || i3 >= i2) {
            return 0;
        }
        return Math.max(-(rect.height() > height ? i2 - rect.bottom : scrollY - rect.top), -getScrollY());
    }

    private final void A02(int i) {
        if (getChildCount() > 0) {
            this.A07.fling(getScrollX(), getScrollY(), 0, i, 0, 0, Integer.MIN_VALUE, Integer.MAX_VALUE, 0, 0);
            this.A0M.A04(2, 1);
            this.A00 = getScrollY();
            postInvalidateOnAnimation();
        }
    }

    private void A03(int i, int i2, @Nullable int[] iArr) {
        int scrollY = getScrollY();
        scrollBy(0, i);
        int scrollY2 = getScrollY() - scrollY;
        if (iArr != null) {
            iArr[1] = iArr[1] + scrollY2;
        }
        C0A8.A00(this.A0M, null, iArr, 0, scrollY2, 0, i - scrollY2, i2);
    }

    private void A04(MotionEvent motionEvent) {
        int actionIndex = motionEvent.getActionIndex();
        if (motionEvent.getPointerId(actionIndex) == this.A0A) {
            boolean A1P = AnonymousClass001.A1P(actionIndex);
            this.A0B = (int) motionEvent.getY(A1P ? 1 : 0);
            this.A0A = motionEvent.getPointerId(A1P ? 1 : 0);
            VelocityTracker velocityTracker = this.A04;
            if (velocityTracker != null) {
                velocityTracker.clear();
            }
        }
    }

    private final boolean A06(int i) {
        View findFocus = findFocus();
        if (findFocus == this) {
            findFocus = null;
        }
        View findNextFocus = FocusFinder.getInstance().findNextFocus(this, findFocus, i);
        int maxScrollAmount = getMaxScrollAmount();
        if (findNextFocus == null || !A0A(findNextFocus, maxScrollAmount, getHeight())) {
            if (i == 33) {
                if (getScrollY() < maxScrollAmount) {
                    maxScrollAmount = getScrollY();
                }
            } else if (i == 130 && getChildCount() > 0) {
                View childAt = getChildAt(0);
                maxScrollAmount = Math.min((childAt.getBottom() + ((FrameLayout.LayoutParams) childAt.getLayoutParams()).bottomMargin) - ((getScrollY() + getHeight()) - getPaddingBottom()), maxScrollAmount);
            }
            if (maxScrollAmount == 0) {
                return false;
            }
            if (i != 130) {
                maxScrollAmount = -maxScrollAmount;
            }
            A01(maxScrollAmount);
        } else {
            Rect rect = this.A0L;
            findNextFocus.getDrawingRect(rect);
            offsetDescendantRectToMyCoords(findNextFocus, rect);
            A01(A00(rect));
            findNextFocus.requestFocus(i);
        }
        if (findFocus != null && findFocus.isFocused() && (!A0A(findFocus, 0, getHeight()))) {
            int descendantFocusability = getDescendantFocusability();
            setDescendantFocusability(131072);
            requestFocus();
            setDescendantFocusability(descendantFocusability);
        }
        return true;
    }

    @Override // android.view.ViewGroup
    public final void addView(View view) {
        if (getChildCount() > 0) {
            throw AnonymousClass001.A0N("ScrollView can host only one direct child");
        }
        super.addView(view);
    }

    @Override // android.view.View
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final int computeHorizontalScrollExtent() {
        return super.computeHorizontalScrollExtent();
    }

    @Override // android.view.View
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final int computeHorizontalScrollOffset() {
        return super.computeHorizontalScrollOffset();
    }

    @Override // android.view.View
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final int computeHorizontalScrollRange() {
        return super.computeHorizontalScrollRange();
    }

    @Override // android.view.View
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final int computeVerticalScrollExtent() {
        return super.computeVerticalScrollExtent();
    }

    @Override // android.view.View
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final int computeVerticalScrollOffset() {
        return Math.max(0, super.computeVerticalScrollOffset());
    }

    @Override // android.view.View
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final int computeVerticalScrollRange() {
        int childCount = getChildCount();
        int height = (getHeight() - getPaddingBottom()) - getPaddingTop();
        if (childCount == 0) {
            return height;
        }
        View childAt = getChildAt(0);
        int bottom = childAt.getBottom() + ((FrameLayout.LayoutParams) childAt.getLayoutParams()).bottomMargin;
        int scrollY = getScrollY();
        int max = Math.max(0, bottom - height);
        return scrollY < 0 ? bottom - scrollY : scrollY > max ? bottom + (scrollY - max) : bottom;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent) || A0C(keyEvent);
    }

    @Override // android.view.View
    public final void draw(Canvas canvas) {
        int i;
        super.draw(canvas);
        int scrollY = getScrollY();
        EdgeEffect edgeEffect = this.A06;
        int i2 = 0;
        if (!edgeEffect.isFinished()) {
            int save = canvas.save();
            int width = getWidth();
            int height = getHeight();
            int min = Math.min(0, scrollY);
            if (getClipToPadding()) {
                width -= getPaddingLeft() + getPaddingRight();
                i = getPaddingLeft();
            } else {
                i = 0;
            }
            if (getClipToPadding()) {
                height -= getPaddingTop() + getPaddingBottom();
                min += getPaddingTop();
            }
            canvas.translate(i, min);
            edgeEffect.setSize(width, height);
            if (edgeEffect.draw(canvas)) {
                postInvalidateOnAnimation();
            }
            canvas.restoreToCount(save);
        }
        EdgeEffect edgeEffect2 = this.A05;
        if (edgeEffect2.isFinished()) {
            return;
        }
        int save2 = canvas.save();
        int width2 = getWidth();
        int height2 = getHeight();
        int max = Math.max(getScrollRange(), scrollY) + height2;
        if (getClipToPadding()) {
            width2 -= getPaddingLeft() + getPaddingRight();
            i2 = 0 + getPaddingLeft();
        }
        if (getClipToPadding()) {
            height2 -= getPaddingTop() + getPaddingBottom();
            max -= getPaddingBottom();
        }
        canvas.translate(i2 - width2, max);
        canvas.rotate(180.0f, width2, Utils.MEMORY_PRESSURE_0);
        edgeEffect2.setSize(width2, height2);
        if (edgeEffect2.draw(canvas)) {
            postInvalidateOnAnimation();
        }
        canvas.restoreToCount(save2);
    }

    @Override // android.view.View
    public float getBottomFadingEdgeStrength() {
        if (getChildCount() == 0) {
            return Utils.MEMORY_PRESSURE_0;
        }
        View childAt = getChildAt(0);
        FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) childAt.getLayoutParams();
        int verticalFadingEdgeLength = getVerticalFadingEdgeLength();
        int bottom = ((childAt.getBottom() + layoutParams.bottomMargin) - getScrollY()) - (getHeight() - getPaddingBottom());
        if (bottom < verticalFadingEdgeLength) {
            return bottom / verticalFadingEdgeLength;
        }
        return 1.0f;
    }

    public int getMaxScrollAmount() {
        return (int) (getHeight() * 0.5f);
    }

    public int getScrollRange() {
        if (getChildCount() <= 0) {
            return 0;
        }
        View childAt = getChildAt(0);
        FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) childAt.getLayoutParams();
        return Math.max(0, ((childAt.getHeight() + layoutParams.topMargin) + layoutParams.bottomMargin) - ((getHeight() - getPaddingTop()) - getPaddingBottom()));
    }

    @Override // android.view.View
    public float getTopFadingEdgeStrength() {
        if (getChildCount() == 0) {
            return Utils.MEMORY_PRESSURE_0;
        }
        int verticalFadingEdgeLength = getVerticalFadingEdgeLength();
        int scrollY = getScrollY();
        if (scrollY < verticalFadingEdgeLength) {
            return scrollY / verticalFadingEdgeLength;
        }
        return 1.0f;
    }

    @Override // android.view.ViewGroup
    public final void measureChild(View view, int i, int i2) {
        view.measure(getChildMeasureSpec(i, getPaddingLeft() + getPaddingRight(), view.getLayoutParams().width), View.MeasureSpec.makeMeasureSpec(0, 0));
    }

    @Override // android.view.ViewGroup
    public final void measureChildWithMargins(View view, int i, int i2, int i3, int i4) {
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) view.getLayoutParams();
        view.measure(getChildMeasureSpec(i, getPaddingLeft() + getPaddingRight() + marginLayoutParams.leftMargin + marginLayoutParams.rightMargin + i2, marginLayoutParams.width), View.MeasureSpec.makeMeasureSpec(marginLayoutParams.topMargin + marginLayoutParams.bottomMargin, 0));
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        this.A0I = false;
    }

    @Override // android.view.View
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        if ((motionEvent.getSource() & 2) != 0 && motionEvent.getAction() == 8 && !this.A08) {
            float axisValue = motionEvent.getAxisValue(9);
            if (axisValue != Utils.MEMORY_PRESSURE_0) {
                int verticalScrollFactorCompat = (int) (axisValue * getVerticalScrollFactorCompat());
                int scrollRange = getScrollRange();
                int scrollY = getScrollY();
                int i = scrollY - verticalScrollFactorCompat;
                if (i < 0) {
                    scrollRange = 0;
                } else if (i <= scrollRange) {
                    scrollRange = i;
                }
                if (scrollRange != scrollY) {
                    super.scrollTo(getScrollX(), scrollRange);
                    return true;
                }
            }
        }
        return false;
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        boolean z = true;
        if (action == 2 && this.A08) {
            return true;
        }
        int i = action & 255;
        if (i != 0) {
            if (i != 1) {
                if (i == 2) {
                    int i2 = this.A0A;
                    if (i2 != -1) {
                        int findPointerIndex = motionEvent.findPointerIndex(i2);
                        if (findPointerIndex == -1) {
                            Log.e("NestedScrollView", C03K.A09("Invalid pointerId=", " in onInterceptTouchEvent", i2));
                        } else {
                            int y = (int) motionEvent.getY(findPointerIndex);
                            if (Math.abs(y - this.A0B) > this.A03 && (getNestedScrollAxes() & 2) == 0) {
                                this.A08 = true;
                                this.A0B = y;
                                VelocityTracker velocityTracker = this.A04;
                                if (velocityTracker == null) {
                                    velocityTracker = VelocityTracker.obtain();
                                    this.A04 = velocityTracker;
                                }
                                velocityTracker.addMovement(motionEvent);
                                this.A0C = 0;
                                ViewParent parent = getParent();
                                if (parent != null) {
                                    parent.requestDisallowInterceptTouchEvent(true);
                                }
                            }
                        }
                    }
                } else if (i != 3) {
                    if (i == 6) {
                        A04(motionEvent);
                    }
                }
            }
            this.A08 = false;
            this.A0A = -1;
            VelocityTracker velocityTracker2 = this.A04;
            if (velocityTracker2 != null) {
                velocityTracker2.recycle();
                this.A04 = null;
            }
            if (this.A07.springBack(getScrollX(), getScrollY(), 0, 0, 0, getScrollRange())) {
                postInvalidateOnAnimation();
            }
            this.A0M.A01(0);
        } else {
            int y2 = (int) motionEvent.getY();
            int x = (int) motionEvent.getX();
            if (getChildCount() > 0) {
                int scrollY = getScrollY();
                View childAt = getChildAt(0);
                if (y2 >= childAt.getTop() - scrollY && y2 < childAt.getBottom() - scrollY && x >= childAt.getLeft() && x < childAt.getRight()) {
                    this.A0B = y2;
                    this.A0A = motionEvent.getPointerId(0);
                    VelocityTracker velocityTracker3 = this.A04;
                    if (velocityTracker3 == null) {
                        this.A04 = VelocityTracker.obtain();
                    } else {
                        velocityTracker3.clear();
                    }
                    this.A04.addMovement(motionEvent);
                    OverScroller overScroller = this.A07;
                    overScroller.computeScrollOffset();
                    if (!A09(motionEvent) && overScroller.isFinished()) {
                        z = false;
                    }
                    this.A08 = z;
                    this.A0M.A04(2, 0);
                }
            }
            if (!A09(motionEvent) && this.A07.isFinished()) {
                z = false;
            }
            this.A08 = z;
            VelocityTracker velocityTracker4 = this.A04;
            if (velocityTracker4 != null) {
                velocityTracker4.recycle();
                this.A04 = null;
            }
        }
        return this.A08;
    }

    @Override // android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
        int i5 = 0;
        this.A0J = false;
        View view = this.A0E;
        if (view != null && A0B(view, this)) {
            View view2 = this.A0E;
            Rect rect = this.A0L;
            view2.getDrawingRect(rect);
            offsetDescendantRectToMyCoords(view2, rect);
            int A00 = A00(rect);
            if (A00 != 0) {
                scrollBy(0, A00);
            }
        }
        this.A0E = null;
        if (!this.A0I) {
            if (this.A0G != null) {
                scrollTo(getScrollX(), this.A0G.A00);
                this.A0G = null;
            }
            if (getChildCount() > 0) {
                View childAt = getChildAt(0);
                FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) childAt.getLayoutParams();
                i5 = childAt.getMeasuredHeight() + layoutParams.topMargin + layoutParams.bottomMargin;
            }
            int paddingTop = ((i4 - i2) - getPaddingTop()) - getPaddingBottom();
            int scrollY = getScrollY();
            int i6 = scrollY;
            if (paddingTop >= i5 || scrollY < 0) {
                i6 = 0;
            } else if (paddingTop + scrollY > i5) {
                i6 = i5 - paddingTop;
            }
            if (i6 != scrollY) {
                scrollTo(getScrollX(), i6);
            }
        }
        scrollTo(getScrollX(), getScrollY());
        this.A0I = true;
    }

    @Override // android.widget.FrameLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        if (!this.A0H || View.MeasureSpec.getMode(i2) == 0 || getChildCount() <= 0) {
            return;
        }
        View childAt = getChildAt(0);
        FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) childAt.getLayoutParams();
        int measuredHeight = childAt.getMeasuredHeight();
        int measuredHeight2 = (((getMeasuredHeight() - getPaddingTop()) - getPaddingBottom()) - layoutParams.topMargin) - layoutParams.bottomMargin;
        if (measuredHeight < measuredHeight2) {
            childAt.measure(getChildMeasureSpec(i, getPaddingLeft() + getPaddingRight() + layoutParams.leftMargin + layoutParams.rightMargin, layoutParams.width), View.MeasureSpec.makeMeasureSpec(measuredHeight2, 1073741824));
        }
    }

    @Override // android.view.View
    public final Parcelable onSaveInstanceState() {
        SavedState savedState = new SavedState(super.onSaveInstanceState());
        savedState.A00 = getScrollY();
        return savedState;
    }

    @Override // android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        View findFocus = findFocus();
        if (findFocus == null || this == findFocus || !A0A(findFocus, 0, i4)) {
            return;
        }
        Rect rect = this.A0L;
        findFocus.getDrawingRect(rect);
        offsetDescendantRectToMyCoords(findFocus, rect);
        A01(A00(rect));
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final boolean requestChildRectangleOnScreen(View view, Rect rect, boolean z) {
        rect.offset(view.getLeft() - view.getScrollX(), view.getTop() - view.getScrollY());
        int A00 = A00(rect);
        boolean z2 = false;
        if (A00 != 0) {
            z2 = true;
            if (!z) {
                A05(this, 0, A00, false);
                return true;
            }
            scrollBy(0, A00);
        }
        return z2;
    }

    @Override // android.view.View
    public final void scrollTo(int i, int i2) {
        if (getChildCount() > 0) {
            View childAt = getChildAt(0);
            FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) childAt.getLayoutParams();
            int width = (getWidth() - getPaddingLeft()) - getPaddingRight();
            int width2 = childAt.getWidth() + layoutParams.leftMargin + layoutParams.rightMargin;
            int height = (getHeight() - getPaddingTop()) - getPaddingBottom();
            int height2 = childAt.getHeight() + layoutParams.topMargin + layoutParams.bottomMargin;
            if (width >= width2 || i < 0) {
                i = 0;
            } else if (width + i > width2) {
                i = width2 - width;
            }
            if (height >= height2 || i2 < 0) {
                i2 = 0;
            } else if (height + i2 > height2) {
                i2 = height2 - height;
            }
            if (i == getScrollX() && i2 == getScrollY()) {
                return;
            }
            super.scrollTo(i, i2);
        }
    }

    public void setOnScrollChangeListener(@Nullable C0C6 c0c6) {
        this.A0F = c0c6;
    }

    public void setSmoothScrollingEnabled(boolean z) {
        this.A0K = z;
    }

    @Override // android.view.View
    public final void onOverScrolled(int i, int i2, boolean z, boolean z2) {
        super.scrollTo(i, i2);
    }

    @Override // android.view.View
    public final void onScrollChanged(int i, int i2, int i3, int i4) {
        super.onScrollChanged(i, i2, i3, i4);
    }

    @Override // kotlin.C0Ox
    public final void A6S(@NonNull View view, int[] iArr, int i, int i2, int i3, int i4, @NonNull int i5) {
        A03(i4, i5, iArr);
    }

    public NestedScrollView(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        EdgeEffect edgeEffect;
        EdgeEffect edgeEffect2;
        this.A0L = new Rect();
        this.A0J = true;
        this.A0I = false;
        this.A0E = null;
        this.A08 = false;
        this.A0K = true;
        this.A0A = -1;
        this.A0P = new int[2];
        this.A0O = new int[2];
        if (C07t.A00()) {
            edgeEffect = C0C1.A02(context, attributeSet);
        } else {
            edgeEffect = new EdgeEffect(context);
        }
        this.A06 = edgeEffect;
        if (C07t.A00()) {
            edgeEffect2 = C0C1.A02(context, attributeSet);
        } else {
            edgeEffect2 = new EdgeEffect(context);
        }
        this.A05 = edgeEffect2;
        Context context2 = getContext();
        this.A07 = new OverScroller(context2);
        setFocusable(true);
        setDescendantFocusability(262144);
        setWillNotDraw(false);
        getContext();
        ViewConfiguration viewConfiguration = ViewConfiguration.get(context2);
        this.A03 = viewConfiguration.getScaledTouchSlop();
        this.A02 = viewConfiguration.getScaledMinimumFlingVelocity();
        this.A01 = viewConfiguration.getScaledMaximumFlingVelocity();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, A0R, i, 0);
        setFillViewport(obtainStyledAttributes.getBoolean(0, false));
        obtainStyledAttributes.recycle();
        this.A0N = new C0A9();
        this.A0M = new C0A8(this);
        setNestedScrollingEnabled(true);
        C00890Ai.A06(this, A0Q);
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        if (getChildCount() <= 0) {
            super.addView(view, i, layoutParams);
            return;
        }
        throw AnonymousClass001.A0N("ScrollView can host only one direct child");
    }

    public NestedScrollView(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, com.oculus.socialplatform.R.attr.nestedScrollViewStyle);
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i) {
        if (getChildCount() <= 0) {
            super.addView(view, i);
            return;
        }
        throw AnonymousClass001.A0N("ScrollView can host only one direct child");
    }

    @Override // android.view.ViewGroup, android.view.ViewManager
    public final void addView(View view, ViewGroup.LayoutParams layoutParams) {
        if (getChildCount() <= 0) {
            super.addView(view, layoutParams);
            return;
        }
        throw AnonymousClass001.A0N("ScrollView can host only one direct child");
    }
}
