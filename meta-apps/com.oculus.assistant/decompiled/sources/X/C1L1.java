package X;

import android.graphics.Matrix;
import android.graphics.Rect;
import android.graphics.RectF;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import java.util.ArrayList;

/* renamed from: X.1L1, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1L1 {
    public int A00;
    public boolean A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public C1LC A06;
    public C1L7 A07;
    public RecyclerView A08;
    public C1MX A09;
    public C1MX A0A;
    public boolean A0B;
    public boolean A0C;
    public final C1MZ A0D;
    public final C1MZ A0E;

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0029, code lost:
    
        if (r5 == 1073741824) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0016, code lost:
    
        if (r5 == 1073741824) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A01(int r4, int r5, int r6, int r7, boolean r8) {
        /*
            int r4 = r4 - r6
            r0 = 0
            int r4 = java.lang.Math.max(r0, r4)
            r3 = -2
            r2 = -1
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            r1 = 1073741824(0x40000000, float:2.0)
            if (r8 == 0) goto L1f
            if (r7 >= 0) goto L2f
            if (r7 != r2) goto L18
            if (r5 == r0) goto L2d
            if (r5 == 0) goto L18
            if (r5 == r1) goto L2d
        L18:
            r5 = 0
            r7 = 0
        L1a:
            int r0 = android.view.View.MeasureSpec.makeMeasureSpec(r7, r5)
            return r0
        L1f:
            if (r7 >= 0) goto L2f
            if (r7 == r2) goto L2d
            if (r7 != r3) goto L18
            if (r5 == r0) goto L2b
            r0 = r5
            r5 = 0
            if (r0 != r1) goto L2d
        L2b:
            r5 = -2147483648(0xffffffff80000000, float:-0.0)
        L2d:
            r7 = r4
            goto L1a
        L2f:
            r5 = 1073741824(0x40000000, float:2.0)
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1L1.A01(int, int, int, int, boolean):int");
    }

    public int A0s(C1L2 c1l2, C1LI c1li, int i) {
        return 0;
    }

    public int A0t(C1L2 c1l2, C1LI c1li, int i) {
        return 0;
    }

    public View A0u(View view, C1L2 c1l2, C1LI c1li, int i) {
        return null;
    }

    public void A10(C1LI c1li) {
    }

    public static int A03(C1L1 c1l1) {
        return c1l1.A08.getLayoutDirection();
    }

    public static void A08(Object obj) {
        if (obj instanceof GridLayoutManager) {
            C15761Ls c15761Ls = ((GridLayoutManager) obj).A01;
            c15761Ls.A01.clear();
            c15761Ls.A00.clear();
        }
    }

    public final int A0T() {
        C1LC c1lc = this.A06;
        if (c1lc != null) {
            return c1lc.A05();
        }
        return 0;
    }

    public final int A0U() {
        RecyclerView recyclerView = this.A08;
        if (recyclerView != null) {
            return recyclerView.getPaddingBottom();
        }
        return 0;
    }

    public final int A0V() {
        RecyclerView recyclerView = this.A08;
        if (recyclerView != null) {
            return recyclerView.getPaddingLeft();
        }
        return 0;
    }

    public final int A0W() {
        RecyclerView recyclerView = this.A08;
        if (recyclerView != null) {
            return recyclerView.getPaddingRight();
        }
        return 0;
    }

    public final int A0X() {
        RecyclerView recyclerView = this.A08;
        if (recyclerView != null) {
            return recyclerView.getPaddingTop();
        }
        return 0;
    }

    public final View A0Y(int i) {
        C1LC c1lc = this.A06;
        if (c1lc != null) {
            return c1lc.A06(i);
        }
        return null;
    }

    public final void A0Z() {
        RecyclerView recyclerView = this.A08;
        if (recyclerView != null) {
            recyclerView.requestLayout();
        }
    }

    public final void A0a(int i) {
        if (!(this instanceof StaggeredGridLayoutManager)) {
            if (this instanceof LinearLayoutManager) {
                LinearLayoutManager linearLayoutManager = (LinearLayoutManager) this;
                linearLayoutManager.A02 = i;
                linearLayoutManager.A03 = RecyclerView.UNDEFINED_DURATION;
                LinearLayoutManager.SavedState savedState = linearLayoutManager.A05;
                if (savedState != null) {
                    savedState.A01 = -1;
                }
                linearLayoutManager.A0Z();
                return;
            }
            return;
        }
        StaggeredGridLayoutManager staggeredGridLayoutManager = (StaggeredGridLayoutManager) this;
        StaggeredGridLayoutManager.SavedState savedState2 = staggeredGridLayoutManager.A09;
        if (savedState2 != null && savedState2.A00 != i) {
            savedState2.A09 = null;
            savedState2.A02 = 0;
            savedState2.A00 = -1;
            savedState2.A03 = -1;
        }
        staggeredGridLayoutManager.A02 = i;
        staggeredGridLayoutManager.A03 = RecyclerView.UNDEFINED_DURATION;
        staggeredGridLayoutManager.A0Z();
    }

    public final void A0f(View view, C1L2 c1l2) {
        C1LC c1lc = this.A06;
        C1M7 c1m7 = c1lc.A01;
        int indexOfChild = ((C15711Ln) c1m7).A00.indexOfChild(view);
        if (indexOfChild >= 0) {
            if (c1lc.A00.A07(indexOfChild)) {
                C1LC.A04(view, c1lc);
            }
            RecyclerView recyclerView = ((C15711Ln) c1m7).A00;
            View childAt = recyclerView.getChildAt(indexOfChild);
            if (childAt != null) {
                recyclerView.dispatchChildDetached(childAt);
                childAt.clearAnimation();
            }
            recyclerView.removeViewAt(indexOfChild);
        }
        c1l2.A09(view);
    }

    public final void A0g(C1L7 c1l7) {
        C1L7 c1l72 = this.A07;
        if (c1l72 != null && c1l7 != c1l72 && c1l72.A0A) {
            c1l72.A01();
        }
        this.A07 = c1l7;
        RecyclerView recyclerView = this.A08;
        C1L8 c1l8 = recyclerView.mViewFlinger;
        c1l8.A06.removeCallbacks(c1l8);
        c1l8.A01.abortAnimation();
        if (c1l7.A0B) {
            String A0f = C0S9.A0f(c1l7);
            Log.w(RecyclerView.TAG, AnonymousClass002.A09("An instance of ", A0f, " was started more than once. Each instance of", A0f, " is intended to only be used once. You should create a new instance for each use."));
        }
        c1l7.A07 = recyclerView;
        c1l7.A06 = this;
        int i = c1l7.A03;
        if (i == -1) {
            throw AnonymousClass000.A09("Invalid target position");
        }
        recyclerView.mState.A08 = i;
        c1l7.A0A = true;
        c1l7.A09 = true;
        c1l7.A05 = recyclerView.mLayout.A0r(i);
        c1l7.A07.mViewFlinger.A00();
        c1l7.A0B = true;
    }

    public final void A0h(C1L2 c1l2) {
        ArrayList arrayList = c1l2.A05;
        int size = arrayList.size();
        for (int i = size - 1; i >= 0; i--) {
            View view = C0SA.A0A(arrayList, i).itemView;
            C1L6 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
            if (!childViewHolderInt.shouldIgnore()) {
                childViewHolderInt.setIsRecyclable(false);
                if (childViewHolderInt.isTmpDetached()) {
                    this.A08.removeDetachedView(view, false);
                }
                AbstractC15551Kx abstractC15551Kx = this.A08.mItemAnimator;
                if (abstractC15551Kx != null) {
                    abstractC15551Kx.A07(childViewHolderInt);
                }
                childViewHolderInt.setIsRecyclable(true);
                C1L6 childViewHolderInt2 = RecyclerView.getChildViewHolderInt(view);
                childViewHolderInt2.mScrapContainer = null;
                childViewHolderInt2.mInChangeScrap = false;
                childViewHolderInt2.clearReturnedFromScrapFlag();
                c1l2.A0B(childViewHolderInt2);
            }
        }
        arrayList.clear();
        ArrayList arrayList2 = c1l2.A04;
        if (arrayList2 != null) {
            arrayList2.clear();
        }
        if (size > 0) {
            this.A08.invalidate();
        }
    }

    public final void A0k(RecyclerView recyclerView) {
        if (this instanceof StaggeredGridLayoutManager) {
            StaggeredGridLayoutManager staggeredGridLayoutManager = (StaggeredGridLayoutManager) this;
            Runnable runnable = staggeredGridLayoutManager.A0K;
            RecyclerView recyclerView2 = ((C1L1) staggeredGridLayoutManager).A08;
            if (recyclerView2 != null) {
                recyclerView2.removeCallbacks(runnable);
            }
            for (int i = 0; i < staggeredGridLayoutManager.A05; i++) {
                staggeredGridLayoutManager.A0H[i].A08();
            }
            recyclerView.requestLayout();
        }
    }

    public final boolean A0l() {
        int i;
        if (this instanceof StaggeredGridLayoutManager) {
            i = ((StaggeredGridLayoutManager) this).A01;
        } else {
            if (!(this instanceof LinearLayoutManager)) {
                return false;
            }
            i = ((LinearLayoutManager) this).A01;
        }
        return AnonymousClass000.A0h(i);
    }

    public final boolean A0m() {
        int i;
        if (this instanceof StaggeredGridLayoutManager) {
            i = ((StaggeredGridLayoutManager) this).A01;
        } else {
            if (!(this instanceof LinearLayoutManager)) {
                return false;
            }
            i = ((LinearLayoutManager) this).A01;
        }
        return C0S9.A1M(i);
    }

    public final boolean A0n() {
        if (this instanceof StaggeredGridLayoutManager) {
            return AnonymousClass000.A0m(((StaggeredGridLayoutManager) this).A09);
        }
        if (!(this instanceof LinearLayoutManager)) {
            return false;
        }
        LinearLayoutManager linearLayoutManager = (LinearLayoutManager) this;
        if (!(linearLayoutManager instanceof GridLayoutManager)) {
            return linearLayoutManager.A05 == null && linearLayoutManager.A07 == linearLayoutManager.A0B;
        }
        GridLayoutManager gridLayoutManager = (GridLayoutManager) linearLayoutManager;
        return ((LinearLayoutManager) gridLayoutManager).A05 == null && !gridLayoutManager.A02;
    }

    public void A0q(C010708h c010708h, C1L2 c1l2, C1LI c1li) {
        int i;
        int i2;
        if (this.A08.canScrollVertically(-1) || this.A08.canScrollHorizontally(-1)) {
            AccessibilityNodeInfo accessibilityNodeInfo = c010708h.A00;
            accessibilityNodeInfo.addAction(C1L6.FLAG_BOUNCED_FROM_HIDDEN_LIST);
            accessibilityNodeInfo.setScrollable(true);
        }
        if (this.A08.canScrollVertically(1) || this.A08.canScrollHorizontally(1)) {
            AccessibilityNodeInfo accessibilityNodeInfo2 = c010708h.A00;
            accessibilityNodeInfo2.addAction(4096);
            accessibilityNodeInfo2.setScrollable(true);
        }
        boolean z = this instanceof GridLayoutManager;
        if (z) {
            GridLayoutManager gridLayoutManager = (GridLayoutManager) this;
            if (((LinearLayoutManager) gridLayoutManager).A01 == 0) {
                i = gridLayoutManager.A00;
            } else {
                int A00 = c1li.A00();
                i = A00 < 1 ? 0 : GridLayoutManager.A0A(gridLayoutManager, c1l2, c1li, A00 - 1) + 1;
            }
        } else {
            i = -1;
        }
        if (z) {
            GridLayoutManager gridLayoutManager2 = (GridLayoutManager) this;
            if (((LinearLayoutManager) gridLayoutManager2).A01 == 1) {
                i2 = gridLayoutManager2.A00;
            } else {
                int A002 = c1li.A00();
                i2 = A002 < 1 ? 0 : GridLayoutManager.A0A(gridLayoutManager2, c1l2, c1li, A002 - 1) + 1;
            }
        } else {
            i2 = -1;
        }
        c010708h.A00.setCollectionInfo(AccessibilityNodeInfo.CollectionInfo.obtain(i, i2, false, 0));
    }

    public void A0v(int i) {
        RecyclerView recyclerView = this.A08;
        if (recyclerView != null) {
            recyclerView.offsetChildrenHorizontal(i);
        }
    }

    public void A0w(int i) {
        RecyclerView recyclerView = this.A08;
        if (recyclerView != null) {
            recyclerView.offsetChildrenVertical(i);
        }
    }

    public void A0y(AccessibilityEvent accessibilityEvent) {
        RecyclerView recyclerView = this.A08;
        if (recyclerView == null || accessibilityEvent == null) {
            return;
        }
        boolean z = true;
        if (!recyclerView.canScrollVertically(1) && !this.A08.canScrollVertically(-1) && !this.A08.canScrollHorizontally(-1) && !this.A08.canScrollHorizontally(1)) {
            z = false;
        }
        accessibilityEvent.setScrollable(z);
        C1LE c1le = this.A08.mAdapter;
        if (c1le != null) {
            accessibilityEvent.setItemCount(c1le.getItemCount());
        }
    }

    public void A0z(C1L2 c1l2, C1LI c1li) {
        Log.e(RecyclerView.TAG, "You must override onLayoutChildren(Recycler recycler, State state) ");
    }

    public void A11(String str) {
        RecyclerView recyclerView = this.A08;
        if (recyclerView != null) {
            recyclerView.assertNotInLayoutOrScroll(str);
        }
    }

    public C1L1() {
        C1MZ c1mz = new C1MZ() { // from class: X.1LT
            @Override // X.C1MZ
            public final View A2I(int i) {
                return C1L1.this.A0Y(i);
            }

            @Override // X.C1MZ
            public final int A2t() {
                C1L1 c1l1 = C1L1.this;
                return c1l1.A04 - c1l1.A0W();
            }

            @Override // X.C1MZ
            public final int A2v() {
                return C1L1.this.A0V();
            }

            @Override // X.C1MZ
            public final int A2J(View view) {
                return view.getRight() + C0S9.A0I(view).A03.right + C0S9.A0I(view).rightMargin;
            }

            @Override // X.C1MZ
            public final int A2K(View view) {
                return (view.getLeft() - C0S9.A0I(view).A03.left) - C0S9.A0I(view).leftMargin;
            }
        };
        this.A0D = c1mz;
        C1MZ c1mz2 = new C1MZ() { // from class: X.1LS
            @Override // X.C1MZ
            public final View A2I(int i) {
                return C1L1.this.A0Y(i);
            }

            @Override // X.C1MZ
            public final int A2t() {
                C1L1 c1l1 = C1L1.this;
                return c1l1.A02 - c1l1.A0U();
            }

            @Override // X.C1MZ
            public final int A2v() {
                return C1L1.this.A0X();
            }

            @Override // X.C1MZ
            public final int A2J(View view) {
                return view.getBottom() + C0S9.A0I(view).A03.bottom + C0S9.A0I(view).bottomMargin;
            }

            @Override // X.C1MZ
            public final int A2K(View view) {
                return (view.getTop() - C0S9.A0I(view).A03.top) - C0S9.A0I(view).topMargin;
            }
        };
        this.A0E = c1mz2;
        this.A09 = new C1MX(c1mz);
        this.A0A = new C1MX(c1mz2);
        this.A0C = false;
        this.A0B = false;
    }

    public static int A00(int i, int i2, int i3) {
        int mode = View.MeasureSpec.getMode(i);
        int size = View.MeasureSpec.getSize(i);
        return mode != Integer.MIN_VALUE ? mode != 1073741824 ? Math.max(i2, i3) : size : Math.min(size, Math.max(i2, i3));
    }

    public static final int A02(View view) {
        return C0S9.A0I(view).A01.getLayoutPosition();
    }

    public static int A04(C1L1 c1l1, int i) {
        return A02(c1l1.A0Y(i));
    }

    public static final void A05(View view, int i, int i2, int i3, int i4) {
        C1LR A0I = C0S9.A0I(view);
        Rect rect = A0I.A03;
        view.layout(i + rect.left + A0I.leftMargin, i2 + rect.top + A0I.topMargin, (i3 - rect.right) - A0I.rightMargin, (i4 - rect.bottom) - A0I.bottomMargin);
    }

    public static void A06(View view, C1L1 c1l1, int i, boolean z) {
        C1L6 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (z || AnonymousClass000.A0g(childViewHolderInt.mFlags & 8)) {
            C01t c01t = c1l1.A08.mViewInfoStore.A01;
            C15681Lk c15681Lk = (C15681Lk) c01t.get(childViewHolderInt);
            if (c15681Lk == null) {
                c15681Lk = C15681Lk.A00();
                c01t.put(childViewHolderInt, c15681Lk);
            }
            c15681Lk.A00 |= 1;
        } else {
            c1l1.A08.mViewInfoStore.A00(childViewHolderInt);
        }
        C1LR A0I = C0S9.A0I(view);
        if (AnonymousClass000.A0g(childViewHolderInt.mFlags & 32) || AnonymousClass000.A0l(childViewHolderInt.mScrapContainer)) {
            if (AnonymousClass000.A0l(childViewHolderInt.mScrapContainer)) {
                childViewHolderInt.unScrap();
            } else {
                childViewHolderInt.clearReturnedFromScrapFlag();
            }
            c1l1.A06.A09(view, view.getLayoutParams(), i, false);
        } else {
            ViewParent parent = view.getParent();
            RecyclerView recyclerView = c1l1.A08;
            C1LC c1lc = c1l1.A06;
            if (parent == recyclerView) {
                int indexOfChild = C1LC.A02(c1lc).indexOfChild(view);
                int i2 = -1;
                if (indexOfChild != -1) {
                    C15641Lg c15641Lg = c1lc.A00;
                    if (!c15641Lg.A06(indexOfChild)) {
                        i2 = indexOfChild - c15641Lg.A01(indexOfChild);
                    }
                }
                if (i == -1) {
                    i = c1l1.A06.A05();
                }
                if (i2 == -1) {
                    throw AnonymousClass000.A0A(AnonymousClass002.A05("Added View has RecyclerView as parent but view is not a real child. Unfiltered index:", c1l1.A08.exceptionLabel(), c1l1.A08.indexOfChild(view)));
                }
                if (i2 != i) {
                    C1L1 c1l12 = c1l1.A08.mLayout;
                    View A0Y = c1l12.A0Y(i2);
                    if (A0Y == null) {
                        throw AnonymousClass000.A09(AnonymousClass002.A05("Cannot move a child from non-existing index:", c1l12.A08.toString(), i2));
                    }
                    c1l12.A0Y(i2);
                    c1l12.A06.A08(i2);
                    ViewGroup.LayoutParams layoutParams = A0Y.getLayoutParams();
                    C1L6 c1l6 = C0S9.A0I(A0Y).A01;
                    boolean A0g = AnonymousClass000.A0g(c1l6.mFlags & 8);
                    C1LJ c1lj = c1l12.A08.mViewInfoStore;
                    if (A0g) {
                        C01t c01t2 = c1lj.A01;
                        C15681Lk c15681Lk2 = (C15681Lk) c01t2.get(c1l6);
                        if (c15681Lk2 == null) {
                            c15681Lk2 = C15681Lk.A00();
                            c01t2.put(c1l6, c15681Lk2);
                        }
                        c15681Lk2.A00 |= 1;
                    } else {
                        c1lj.A00(c1l6);
                    }
                    c1l12.A06.A09(A0Y, layoutParams, i, AnonymousClass000.A0g(c1l6.mFlags & 8));
                }
            } else {
                int childCount = i < 0 ? C1LC.A02(c1lc).getChildCount() : C1LC.A00(c1lc, i);
                c1lc.A00.A05(childCount, false);
                RecyclerView A02 = C1LC.A02(c1lc);
                A02.addView(view, childCount);
                A02.dispatchChildAttached(view);
                A0I.A02 = true;
                C1L7 c1l7 = c1l1.A07;
                if (c1l7 != null && c1l7.A0A && c1l7.A07.getChildLayoutPosition(view) == c1l7.A03) {
                    c1l7.A05 = view;
                }
            }
        }
        if (A0I.A00) {
            childViewHolderInt.itemView.invalidate();
            A0I.A00 = false;
        }
    }

    public static final void A07(C1L1 c1l1, int i) {
        C1LC c1lc;
        int A00;
        RecyclerView A02;
        View childAt;
        if (c1l1.A0Y(i) == null || (childAt = (A02 = C1LC.A02(c1lc)).getChildAt((A00 = C1LC.A00((c1lc = c1l1.A06), i)))) == null) {
            return;
        }
        if (c1lc.A00.A07(A00)) {
            C1LC.A04(childAt, c1lc);
        }
        View childAt2 = A02.getChildAt(A00);
        if (childAt2 != null) {
            A02.dispatchChildDetached(childAt2);
            childAt2.clearAnimation();
        }
        A02.removeViewAt(A00);
    }

    public static boolean A09(int i, int i2, int i3) {
        int mode = View.MeasureSpec.getMode(i2);
        int size = View.MeasureSpec.getSize(i2);
        if (i3 <= 0 || i == i3) {
            if (mode != Integer.MIN_VALUE) {
                if (mode == 0) {
                    return true;
                }
                if (mode == 1073741824 && size == i) {
                    return true;
                }
            } else if (size >= i) {
                return true;
            }
        }
        return false;
    }

    public final void A0b(int i, int i2) {
        int A0T = A0T();
        if (A0T == 0) {
            this.A08.defaultOnMeasure(i, i2);
            return;
        }
        int i3 = RecyclerView.UNDEFINED_DURATION;
        int i4 = RecyclerView.UNDEFINED_DURATION;
        int i5 = Integer.MAX_VALUE;
        int i6 = Integer.MAX_VALUE;
        for (int i7 = 0; i7 < A0T; i7++) {
            View A0Y = A0Y(i7);
            Rect rect = this.A08.mTempRect;
            RecyclerView.getDecoratedBoundsWithMarginsInt(A0Y, rect);
            int i8 = rect.left;
            if (i8 < i5) {
                i5 = i8;
            }
            int i9 = rect.right;
            if (i9 > i3) {
                i3 = i9;
            }
            int i10 = rect.top;
            if (i10 < i6) {
                i6 = i10;
            }
            int i11 = rect.bottom;
            if (i11 > i4) {
                i4 = i11;
            }
        }
        this.A08.mTempRect.set(i5, i6, i3, i4);
        A0x(this.A08.mTempRect, i, i2);
    }

    public final void A0c(int i, int i2) {
        this.A04 = View.MeasureSpec.getSize(i);
        int mode = View.MeasureSpec.getMode(i);
        this.A05 = mode;
        if (mode == 0 && !RecyclerView.ALLOW_SIZE_IN_UNSPECIFIED_SPEC) {
            this.A04 = 0;
        }
        this.A02 = View.MeasureSpec.getSize(i2);
        int mode2 = View.MeasureSpec.getMode(i2);
        this.A03 = mode2;
        if (mode2 != 0 || RecyclerView.ALLOW_SIZE_IN_UNSPECIFIED_SPEC) {
            return;
        }
        this.A02 = 0;
    }

    public final void A0d(Rect rect, View view) {
        Matrix matrix;
        Rect rect2 = C0S9.A0I(view).A03;
        rect.set(-rect2.left, -rect2.top, view.getWidth() + rect2.right, view.getHeight() + rect2.bottom);
        if (this.A08 != null && (matrix = view.getMatrix()) != null && !matrix.isIdentity()) {
            RectF rectF = this.A08.mTempRectF;
            rectF.set(rect);
            matrix.mapRect(rectF);
            rect.set((int) Math.floor(rectF.left), (int) Math.floor(rectF.top), (int) Math.ceil(rectF.right), (int) Math.ceil(rectF.bottom));
        }
        rect.offset(view.getLeft(), view.getTop());
    }

    public final void A0e(View view, C010708h c010708h) {
        C1L6 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt == null || AnonymousClass000.A0g(childViewHolderInt.mFlags & 8)) {
            return;
        }
        if (this.A06.A02.contains(childViewHolderInt.itemView)) {
            return;
        }
        RecyclerView recyclerView = this.A08;
        C1L2 c1l2 = recyclerView.mRecycler;
        C1LI c1li = recyclerView.mState;
        if (this instanceof GridLayoutManager) {
            GridLayoutManager gridLayoutManager = (GridLayoutManager) this;
            ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
            if (!(layoutParams instanceof C15581La)) {
                gridLayoutManager.A0e(view, c010708h);
                return;
            }
            C15581La c15581La = (C15581La) layoutParams;
            int A0A = GridLayoutManager.A0A(gridLayoutManager, c1l2, c1li, ((C1LR) c15581La).A01.getLayoutPosition());
            int i = ((LinearLayoutManager) gridLayoutManager).A01;
            int i2 = c15581La.A00;
            int i3 = c15581La.A01;
            c010708h.A00.setCollectionItemInfo(i == 0 ? AccessibilityNodeInfo.CollectionItemInfo.obtain(i2, i3, A0A, 1, false, false) : AccessibilityNodeInfo.CollectionItemInfo.obtain(A0A, 1, i2, i3, false, false));
        }
    }

    public final void A0i(C1L2 c1l2) {
        int A0T = A0T();
        while (true) {
            A0T--;
            if (A0T < 0) {
                return;
            }
            View A0Y = A0Y(A0T);
            C1L6 childViewHolderInt = RecyclerView.getChildViewHolderInt(A0Y);
            if (!childViewHolderInt.shouldIgnore()) {
                if (!AnonymousClass000.A0g(childViewHolderInt.mFlags & 4) || AnonymousClass000.A0g(childViewHolderInt.mFlags & 8) || this.A08.mAdapter.mHasStableIds) {
                    A0Y(A0T);
                    this.A06.A08(A0T);
                    c1l2.A0A(A0Y);
                    this.A08.mViewInfoStore.A00(childViewHolderInt);
                } else {
                    A07(this, A0T);
                    c1l2.A0B(childViewHolderInt);
                }
            }
        }
    }

    public final void A0j(C1L2 c1l2) {
        int A0T = A0T();
        while (true) {
            A0T--;
            if (A0T < 0) {
                return;
            }
            if (!RecyclerView.getChildViewHolderInt(A0Y(A0T)).shouldIgnore()) {
                View A0Y = A0Y(A0T);
                A07(this, A0T);
                c1l2.A09(A0Y);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x009c, code lost:
    
        if ((r1.bottom - r5) > r7) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0o(android.graphics.Rect r12, android.view.View r13, androidx.recyclerview.widget.RecyclerView r14, boolean r15, boolean r16) {
        /*
            r11 = this;
            int r3 = r11.A0V()
            int r4 = r11.A0X()
            int r2 = r11.A04
            int r0 = r11.A0W()
            int r2 = r2 - r0
            int r1 = r11.A02
            int r0 = r11.A0U()
            int r1 = r1 - r0
            int r9 = r13.getLeft()
            int r0 = r12.left
            int r9 = r9 + r0
            int r0 = r13.getScrollX()
            int r9 = r9 - r0
            int r8 = r13.getTop()
            int r0 = r12.top
            int r8 = r8 + r0
            int r0 = r13.getScrollY()
            int r8 = r8 - r0
            int r7 = r12.width()
            int r7 = r7 + r9
            int r0 = r12.height()
            int r0 = r0 + r8
            int r9 = r9 - r3
            r6 = 0
            int r3 = java.lang.Math.min(r6, r9)
            int r8 = r8 - r4
            int r5 = java.lang.Math.min(r6, r8)
            int r7 = r7 - r2
            int r2 = java.lang.Math.max(r6, r7)
            int r1 = X.C0SA.A02(r0, r1, r6)
            int r0 = A03(r11)
            r4 = 1
            if (r0 != r4) goto La9
            if (r2 != 0) goto L59
            int r2 = java.lang.Math.max(r3, r7)
        L59:
            if (r5 != 0) goto L5f
            int r5 = java.lang.Math.min(r8, r1)
        L5f:
            int[] r0 = new int[]{r2, r5}
            r3 = r0[r6]
            if (r16 == 0) goto L9f
            android.view.View r10 = r14.getFocusedChild()
            if (r10 == 0) goto L9e
            int r8 = r11.A0V()
            int r7 = r11.A0X()
            int r9 = r11.A04
            int r0 = r11.A0W()
            int r9 = r9 - r0
            int r2 = r11.A02
            int r0 = r11.A0U()
            int r2 = r2 - r0
            androidx.recyclerview.widget.RecyclerView r0 = r11.A08
            android.graphics.Rect r1 = r0.mTempRect
            androidx.recyclerview.widget.RecyclerView.getDecoratedBoundsWithMarginsInt(r10, r1)
            int r0 = r1.left
            int r0 = r0 - r3
            if (r0 >= r9) goto L9e
            int r0 = r1.right
            int r0 = r0 - r3
            if (r0 <= r8) goto L9e
            int r0 = r1.top
            int r0 = r0 - r5
            if (r0 >= r2) goto L9e
            int r0 = r1.bottom
            int r0 = r0 - r5
            if (r0 > r7) goto L9f
        L9e:
            return r6
        L9f:
            if (r3 != 0) goto La3
            if (r5 == 0) goto L9e
        La3:
            if (r15 == 0) goto Lb1
            r14.scrollBy(r3, r5)
            return r4
        La9:
            if (r3 != 0) goto Laf
            int r3 = java.lang.Math.min(r9, r2)
        Laf:
            r2 = r3
            goto L59
        Lb1:
            r14.smoothScrollBy(r3, r5)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1L1.A0o(android.graphics.Rect, android.view.View, androidx.recyclerview.widget.RecyclerView, boolean, boolean):boolean");
    }

    public final boolean A0p(View view, C1LR c1lr, int i, int i2) {
        return (!view.isLayoutRequested() && A09(view.getWidth(), i, c1lr.width) && A09(view.getHeight(), i2, c1lr.height)) ? false : true;
    }

    public View A0r(int i) {
        int A0T = A0T();
        for (int i2 = 0; i2 < A0T; i2++) {
            View A0Y = A0Y(i2);
            C1L6 childViewHolderInt = RecyclerView.getChildViewHolderInt(A0Y);
            if (childViewHolderInt != null && childViewHolderInt.getLayoutPosition() == i && !childViewHolderInt.shouldIgnore() && (this.A08.mState.A09 || !AnonymousClass000.A0g(childViewHolderInt.mFlags & 8))) {
                return A0Y;
            }
        }
        return null;
    }

    public void A0x(Rect rect, int i, int i2) {
        int width = rect.width() + A0V() + A0W();
        int height = rect.height() + A0X() + A0U();
        this.A08.setMeasuredDimension(A00(i, width, this.A08.getMinimumWidth()), A00(i2, height, this.A08.getMinimumHeight()));
    }
}
