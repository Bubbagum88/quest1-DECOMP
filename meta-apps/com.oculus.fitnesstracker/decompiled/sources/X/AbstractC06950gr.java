package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Matrix;
import android.graphics.Rect;
import android.graphics.RectF;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;

/* renamed from: X.0gr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06950gr {
    public boolean mAutoMeasure;
    public C07000gw mChildHelper;
    public int mHeight;
    public int mHeightMode;
    public C07800in mHorizontalBoundCheck;
    public final InterfaceC07820ip mHorizontalBoundCheckCallback;
    public boolean mIsAttachedToWindow;
    public boolean mItemPrefetchEnabled;
    public boolean mMeasurementCacheEnabled;
    public int mPrefetchMaxCountObserved;
    public boolean mPrefetchMaxObservedInInitialPrefetch;
    public RecyclerView mRecyclerView;
    public boolean mRequestedSimpleAnimations;
    public AbstractC07010gx mSmoothScroller;
    public C07800in mVerticalBoundCheck;
    public final InterfaceC07820ip mVerticalBoundCheckCallback;
    public int mWidth;
    public int mWidthMode;

    /* JADX WARN: Code restructure failed: missing block: B:3:0x0008, code lost:
    
        if (r3 >= 0) goto L5;
     */
    @java.lang.Deprecated
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int getChildMeasureSpec(int r1, int r2, int r3, boolean r4) {
        /*
            int r1 = r1 - r2
            r2 = 0
            int r1 = java.lang.Math.max(r2, r1)
            if (r4 == 0) goto L11
            if (r3 < 0) goto L20
        La:
            r2 = 1073741824(0x40000000, float:2.0)
        Lc:
            int r0 = android.view.View.MeasureSpec.makeMeasureSpec(r3, r2)
            return r0
        L11:
            if (r3 >= 0) goto La
            r0 = -1
            if (r3 != r0) goto L1a
            r2 = 1073741824(0x40000000, float:2.0)
        L18:
            r3 = r1
            goto Lc
        L1a:
            r0 = -2
            if (r3 != r0) goto L20
            r2 = -2147483648(0xffffffff80000000, float:-0.0)
            goto L18
        L20:
            r3 = 0
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC06950gr.getChildMeasureSpec(int, int, int, boolean):int");
    }

    public void addDisappearingView(View view) {
        addDisappearingView(view, -1);
    }

    public void addView(View view) {
        addView(view, -1);
    }

    public boolean canScrollHorizontally() {
        return false;
    }

    public boolean canScrollVertically() {
        return false;
    }

    public void collectAdjacentPrefetchPositions(int i, int i2, C07060h3 c07060h3, InterfaceC07750iZ interfaceC07750iZ) {
    }

    public void collectInitialPrefetchPositions(int i, InterfaceC07750iZ interfaceC07750iZ) {
    }

    public int computeHorizontalScrollExtent(C07060h3 c07060h3) {
        return 0;
    }

    public int computeHorizontalScrollOffset(C07060h3 c07060h3) {
        return 0;
    }

    public int computeHorizontalScrollRange(C07060h3 c07060h3) {
        return 0;
    }

    public int computeVerticalScrollExtent(C07060h3 c07060h3) {
        return 0;
    }

    public int computeVerticalScrollOffset(C07060h3 c07060h3) {
        return 0;
    }

    public int computeVerticalScrollRange(C07060h3 c07060h3) {
        return 0;
    }

    public void dispatchAttachedToWindow(RecyclerView recyclerView) {
        this.mIsAttachedToWindow = true;
    }

    public void dispatchDetachedFromWindow(RecyclerView recyclerView, C06940gq c06940gq) {
        this.mIsAttachedToWindow = false;
        onDetachedFromWindow(recyclerView, c06940gq);
    }

    public abstract C07150hI generateDefaultLayoutParams();

    public int getBaseline() {
        return -1;
    }

    public int getColumnCountForAccessibility(C06940gq c06940gq, C07060h3 c07060h3) {
        return -1;
    }

    public int getRowCountForAccessibility(C06940gq c06940gq, C07060h3 c07060h3) {
        return -1;
    }

    public int getSelectionModeForAccessibility(C06940gq c06940gq, C07060h3 c07060h3) {
        return 0;
    }

    public boolean isLayoutHierarchical(C06940gq c06940gq, C07060h3 c07060h3) {
        return false;
    }

    public void onAdapterChanged(C0h0 c0h0, C0h0 c0h02) {
    }

    public boolean onAddFocusables(RecyclerView recyclerView, ArrayList arrayList, int i, int i2) {
        return false;
    }

    public void onAttachedToWindow(RecyclerView recyclerView) {
    }

    @Deprecated
    public void onDetachedFromWindow(RecyclerView recyclerView) {
    }

    public View onFocusSearchFailed(View view, int i, C06940gq c06940gq, C07060h3 c07060h3) {
        return null;
    }

    public void onInitializeAccessibilityNodeInfoForItem(C06940gq c06940gq, C07060h3 c07060h3, View view, C09R c09r) {
    }

    public View onInterceptFocusSearch(View view, int i) {
        return null;
    }

    public void onItemsAdded(RecyclerView recyclerView, int i, int i2) {
    }

    public void onItemsChanged(RecyclerView recyclerView) {
    }

    public void onItemsMoved(RecyclerView recyclerView, int i, int i2, int i3) {
    }

    public void onItemsRemoved(RecyclerView recyclerView, int i, int i2) {
    }

    public void onItemsUpdated(RecyclerView recyclerView, int i, int i2) {
    }

    public void onLayoutCompleted(C07060h3 c07060h3) {
    }

    public void onRestoreInstanceState(Parcelable parcelable) {
    }

    public Parcelable onSaveInstanceState() {
        return null;
    }

    public void onScrollStateChanged(int i) {
    }

    public boolean performAccessibilityActionForItem(C06940gq c06940gq, C07060h3 c07060h3, View view, int i, Bundle bundle) {
        return false;
    }

    public boolean requestChildRectangleOnScreen(RecyclerView recyclerView, View view, Rect rect, boolean z) {
        return requestChildRectangleOnScreen(recyclerView, view, rect, z, false);
    }

    public void requestSimpleAnimationsInNextLayout() {
        this.mRequestedSimpleAnimations = true;
    }

    public int scrollHorizontallyBy(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        return 0;
    }

    public void scrollToPosition(int i) {
    }

    public int scrollVerticallyBy(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        return 0;
    }

    public boolean shouldMeasureTwice() {
        return false;
    }

    public boolean supportsPredictiveItemAnimations() {
        return false;
    }

    public static void A01(GridLayoutManager gridLayoutManager) {
        C07720iW c07720iW = gridLayoutManager.A01;
        c07720iW.A01.clear();
        c07720iW.A00.clear();
    }

    private void detachViewInternal(int i, View view) {
        this.mChildHelper.A09(i);
    }

    /* JADX WARN: Type inference failed for: r3v0, types: [X.0hk] */
    public static C07410hk getProperties(Context context, AttributeSet attributeSet, int i, int i2) {
        ?? r3 = new Object() { // from class: X.0hk
        };
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C07370hg.A00, i, i2);
        obtainStyledAttributes.getInt(0, 1);
        obtainStyledAttributes.getInt(10, 1);
        obtainStyledAttributes.getBoolean(9, false);
        obtainStyledAttributes.getBoolean(11, false);
        obtainStyledAttributes.recycle();
        return r3;
    }

    public void assertInLayoutOrScroll(String str) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            recyclerView.assertInLayoutOrScroll(str);
        }
    }

    public void assertNotInLayoutOrScroll(String str) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            recyclerView.assertNotInLayoutOrScroll(str);
        }
    }

    public void calculateItemDecorationsForChild(View view, Rect rect) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView == null) {
            rect.set(0, 0, 0, 0);
        } else {
            rect.set(recyclerView.getItemDecorInsetsForChild(view));
        }
    }

    public void detachAndScrapView(View view, C06940gq c06940gq) {
        scrapOrRecycleView(c06940gq, this.mChildHelper.A06(view), view);
    }

    public void detachView(View view) {
        int A06 = this.mChildHelper.A06(view);
        if (A06 >= 0) {
            this.mChildHelper.A09(A06);
        }
    }

    public void endAnimation(View view) {
        AbstractC07030gz abstractC07030gz = this.mRecyclerView.mItemAnimator;
        if (abstractC07030gz != null) {
            abstractC07030gz.A07(RecyclerView.getChildViewHolderInt(view));
        }
    }

    public View findContainingItemView(View view) {
        View findContainingItemView;
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView == null || (findContainingItemView = recyclerView.findContainingItemView(view)) == null || this.mChildHelper.A02.contains(findContainingItemView)) {
            return null;
        }
        return findContainingItemView;
    }

    public C07150hI generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C07150hI ? new C07150hI((C07150hI) layoutParams) : layoutParams instanceof ViewGroup.MarginLayoutParams ? new C07150hI((ViewGroup.MarginLayoutParams) layoutParams) : new C07150hI(layoutParams);
    }

    public View getChildAt(int i) {
        C07000gw c07000gw = this.mChildHelper;
        if (c07000gw != null) {
            return c07000gw.A07(i);
        }
        return null;
    }

    public int getChildCount() {
        C07000gw c07000gw = this.mChildHelper;
        if (c07000gw != null) {
            return c07000gw.A04();
        }
        return 0;
    }

    public boolean getClipToPadding() {
        RecyclerView recyclerView = this.mRecyclerView;
        return recyclerView != null && recyclerView.mClipToPadding;
    }

    public View getFocusedChild() {
        View focusedChild;
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView == null || (focusedChild = recyclerView.getFocusedChild()) == null || this.mChildHelper.A02.contains(focusedChild)) {
            return null;
        }
        return focusedChild;
    }

    public int getItemCount() {
        C0h0 c0h0;
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView == null || (c0h0 = recyclerView.mAdapter) == null) {
            return 0;
        }
        return c0h0.getItemCount();
    }

    public int getLayoutDirection() {
        return this.mRecyclerView.getLayoutDirection();
    }

    public int getMinimumHeight() {
        return this.mRecyclerView.getMinimumHeight();
    }

    public int getMinimumWidth() {
        return this.mRecyclerView.getMinimumWidth();
    }

    public int getPaddingBottom() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingBottom();
        }
        return 0;
    }

    public int getPaddingEnd() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingEnd();
        }
        return 0;
    }

    public int getPaddingLeft() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingLeft();
        }
        return 0;
    }

    public int getPaddingRight() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingRight();
        }
        return 0;
    }

    public int getPaddingStart() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingStart();
        }
        return 0;
    }

    public int getPaddingTop() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingTop();
        }
        return 0;
    }

    public void getTransformedBoundingBox(View view, boolean z, Rect rect) {
        Matrix matrix;
        if (z) {
            Rect rect2 = C06910gm.A0Q(view).A03;
            rect.set(-rect2.left, -rect2.top, view.getWidth() + rect2.right, view.getHeight() + rect2.bottom);
        } else {
            rect.set(0, 0, view.getWidth(), view.getHeight());
        }
        if (this.mRecyclerView != null && (matrix = view.getMatrix()) != null && !matrix.isIdentity()) {
            RectF rectF = this.mRecyclerView.mTempRectF;
            rectF.set(rect);
            matrix.mapRect(rectF);
            rect.set((int) Math.floor(rectF.left), (int) Math.floor(rectF.top), (int) Math.ceil(rectF.right), (int) Math.ceil(rectF.bottom));
        }
        rect.offset(view.getLeft(), view.getTop());
    }

    public boolean hasFocus() {
        RecyclerView recyclerView = this.mRecyclerView;
        return recyclerView != null && recyclerView.hasFocus();
    }

    public boolean isFocused() {
        RecyclerView recyclerView = this.mRecyclerView;
        return recyclerView != null && recyclerView.isFocused();
    }

    public boolean isSmoothScrolling() {
        AbstractC07010gx abstractC07010gx = this.mSmoothScroller;
        return abstractC07010gx != null && abstractC07010gx.A05;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000f, code lost:
    
        if (r2.mVerticalBoundCheck.A01(r3) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isViewPartiallyVisible(android.view.View r3, boolean r4, boolean r5) {
        /*
            r2 = this;
            X.0in r0 = r2.mHorizontalBoundCheck
            boolean r0 = r0.A01(r3)
            if (r0 == 0) goto L11
            X.0in r0 = r2.mVerticalBoundCheck
            boolean r1 = r0.A01(r3)
            r0 = 1
            if (r1 != 0) goto L12
        L11:
            r0 = 0
        L12:
            if (r4 != 0) goto L16
            r0 = r0 ^ 1
        L16:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC06950gr.isViewPartiallyVisible(android.view.View, boolean, boolean):boolean");
    }

    public void offsetChildrenHorizontal(int i) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            recyclerView.offsetChildrenHorizontal(i);
        }
    }

    public void offsetChildrenVertical(int i) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            recyclerView.offsetChildrenVertical(i);
        }
    }

    public void onInitializeAccessibilityEvent(C06940gq c06940gq, C07060h3 c07060h3, AccessibilityEvent accessibilityEvent) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView == null || accessibilityEvent == null) {
            return;
        }
        boolean z = true;
        if (!recyclerView.canScrollVertically(1) && !this.mRecyclerView.canScrollVertically(-1) && !this.mRecyclerView.canScrollHorizontally(-1) && !this.mRecyclerView.canScrollHorizontally(1)) {
            z = false;
        }
        accessibilityEvent.setScrollable(z);
        C0h0 c0h0 = this.mRecyclerView.mAdapter;
        if (c0h0 != null) {
            accessibilityEvent.setItemCount(c0h0.getItemCount());
        }
    }

    public void onInitializeAccessibilityNodeInfo(C06940gq c06940gq, C07060h3 c07060h3, C09R c09r) {
        if (this.mRecyclerView.canScrollVertically(-1) || this.mRecyclerView.canScrollHorizontally(-1)) {
            AccessibilityNodeInfo accessibilityNodeInfo = c09r.A01;
            accessibilityNodeInfo.addAction(8192);
            accessibilityNodeInfo.setScrollable(true);
        }
        if (this.mRecyclerView.canScrollVertically(1) || this.mRecyclerView.canScrollHorizontally(1)) {
            AccessibilityNodeInfo accessibilityNodeInfo2 = c09r.A01;
            accessibilityNodeInfo2.addAction(4096);
            accessibilityNodeInfo2.setScrollable(true);
        }
        c09r.A01.setCollectionInfo(AccessibilityNodeInfo.CollectionInfo.obtain(getRowCountForAccessibility(c06940gq, c07060h3), getColumnCountForAccessibility(c06940gq, c07060h3), false, 0));
    }

    public void onLayoutChildren(C06940gq c06940gq, C07060h3 c07060h3) {
        Log.e(RecyclerView.TAG, "You must override onLayoutChildren(Recycler recycler, State state) ");
    }

    public void onMeasure(C06940gq c06940gq, C07060h3 c07060h3, int i, int i2) {
        this.mRecyclerView.defaultOnMeasure(i, i2);
    }

    public void onSmoothScrollerStopped(AbstractC07010gx abstractC07010gx) {
        if (this.mSmoothScroller == abstractC07010gx) {
            this.mSmoothScroller = null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x005b A[ADDED_TO_REGION] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean performAccessibilityAction(X.C06940gq r9, X.C07060h3 r10, int r11, android.os.Bundle r12) {
        /*
            r8 = this;
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            r2 = 0
            if (r0 == 0) goto L5d
            int r4 = r8.mHeight
            int r3 = r8.mWidth
            android.graphics.Rect r1 = X.AnonymousClass001.A04()
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            android.graphics.Matrix r0 = r0.getMatrix()
            boolean r0 = r0.isIdentity()
            if (r0 == 0) goto L29
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            boolean r0 = r0.getGlobalVisibleRect(r1)
            if (r0 == 0) goto L29
            int r4 = r1.height()
            int r3 = r1.width()
        L29:
            r0 = 4096(0x1000, float:5.74E-42)
            r7 = 1
            if (r11 == r0) goto L60
            r0 = 8192(0x2000, float:1.148E-41)
            if (r11 != r0) goto L5d
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            r1 = -1
            boolean r0 = r0.canScrollVertically(r1)
            if (r0 == 0) goto L5e
            int r0 = r8.getPaddingTop()
            int r4 = r4 - r0
            int r0 = r8.getPaddingBottom()
            int r4 = r4 - r0
            int r4 = -r4
        L46:
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            boolean r0 = r0.canScrollHorizontally(r1)
            if (r0 == 0) goto L87
            int r0 = r8.getPaddingLeft()
            int r3 = r3 - r0
            int r0 = r8.getPaddingRight()
            int r3 = r3 - r0
            int r3 = -r3
        L59:
            if (r4 != 0) goto L89
            if (r3 != 0) goto L89
        L5d:
            return r2
        L5e:
            r4 = 0
            goto L46
        L60:
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            boolean r0 = r0.canScrollVertically(r7)
            if (r0 == 0) goto L85
            int r0 = r8.getPaddingTop()
            int r4 = r4 - r0
            int r0 = r8.getPaddingBottom()
            int r4 = r4 - r0
        L72:
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            boolean r0 = r0.canScrollHorizontally(r7)
            if (r0 == 0) goto L87
            int r0 = r8.getPaddingLeft()
            int r3 = r3 - r0
            int r0 = r8.getPaddingRight()
            int r3 = r3 - r0
            goto L59
        L85:
            r4 = 0
            goto L72
        L87:
            r3 = 0
            goto L59
        L89:
            androidx.recyclerview.widget.RecyclerView r2 = r8.mRecyclerView
            r5 = 0
            r6 = -2147483648(0xffffffff80000000, float:-0.0)
            r2.smoothScrollBy(r3, r4, r5, r6, r7)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC06950gr.performAccessibilityAction(X.0gq, X.0h3, int, android.os.Bundle):boolean");
    }

    public void postOnAnimation(Runnable runnable) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            recyclerView.postOnAnimation(runnable);
        }
    }

    public void removeAndRecycleScrapInt(C06940gq c06940gq) {
        ArrayList arrayList = c06940gq.A05;
        int size = arrayList.size();
        for (int i = size - 1; i >= 0; i--) {
            View view = C06920gn.A0K(arrayList, i).itemView;
            AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
            if (!childViewHolderInt.shouldIgnore()) {
                childViewHolderInt.setIsRecyclable(false);
                if (childViewHolderInt.isTmpDetached()) {
                    this.mRecyclerView.removeDetachedView(view, false);
                }
                AbstractC07030gz abstractC07030gz = this.mRecyclerView.mItemAnimator;
                if (abstractC07030gz != null) {
                    abstractC07030gz.A07(childViewHolderInt);
                }
                childViewHolderInt.setIsRecyclable(true);
                AbstractC06960gs childViewHolderInt2 = RecyclerView.getChildViewHolderInt(view);
                childViewHolderInt2.mScrapContainer = null;
                childViewHolderInt2.mInChangeScrap = false;
                childViewHolderInt2.clearReturnedFromScrapFlag();
                c06940gq.A0B(childViewHolderInt2);
            }
        }
        arrayList.clear();
        ArrayList arrayList2 = c06940gq.A04;
        if (arrayList2 != null) {
            arrayList2.clear();
        }
        if (size > 0) {
            this.mRecyclerView.invalidate();
        }
    }

    public boolean removeCallbacks(Runnable runnable) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.removeCallbacks(runnable);
        }
        return false;
    }

    public void removeDetachedView(View view) {
        this.mRecyclerView.removeDetachedView(view, false);
    }

    public void removeView(View view) {
        C07000gw c07000gw = this.mChildHelper;
        InterfaceC07380hh interfaceC07380hh = c07000gw.A01;
        int indexOfChild = ((C07220hR) interfaceC07380hh).A00.indexOfChild(view);
        if (indexOfChild >= 0) {
            if (c07000gw.A00.A07(indexOfChild)) {
                C07000gw.A03(view, c07000gw);
            }
            RecyclerView recyclerView = ((C07220hR) interfaceC07380hh).A00;
            View childAt = recyclerView.getChildAt(indexOfChild);
            if (childAt != null) {
                recyclerView.dispatchChildDetached(childAt);
                childAt.clearAnimation();
            }
            recyclerView.removeViewAt(indexOfChild);
        }
    }

    public void requestLayout() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            recyclerView.requestLayout();
        }
    }

    @Deprecated
    public void setAutoMeasureEnabled(boolean z) {
        this.mAutoMeasure = z;
    }

    public final void setItemPrefetchEnabled(boolean z) {
        if (z != this.mItemPrefetchEnabled) {
            this.mItemPrefetchEnabled = z;
            this.mPrefetchMaxCountObserved = 0;
            RecyclerView recyclerView = this.mRecyclerView;
            if (recyclerView != null) {
                recyclerView.mRecycler.A08();
            }
        }
    }

    public void setMeasurementCacheEnabled(boolean z) {
        this.mMeasurementCacheEnabled = z;
    }

    public void setRecyclerView(RecyclerView recyclerView) {
        int height;
        if (recyclerView == null) {
            this.mRecyclerView = null;
            this.mChildHelper = null;
            height = 0;
            this.mWidth = 0;
        } else {
            this.mRecyclerView = recyclerView;
            this.mChildHelper = recyclerView.mChildHelper;
            this.mWidth = recyclerView.getWidth();
            height = recyclerView.getHeight();
        }
        this.mHeight = height;
        this.mWidthMode = 1073741824;
        this.mHeightMode = 1073741824;
    }

    public boolean shouldReMeasureChild(View view, int i, int i2, C07150hI c07150hI) {
        return (this.mMeasurementCacheEnabled && isMeasurementUpToDate(view.getMeasuredWidth(), i, c07150hI.width) && isMeasurementUpToDate(view.getMeasuredHeight(), i2, c07150hI.height)) ? false : true;
    }

    public void smoothScrollToPosition(RecyclerView recyclerView, C07060h3 c07060h3, int i) {
        Log.e(RecyclerView.TAG, "You must override smoothScrollToPosition to support smooth scrolling");
    }

    public void startSmoothScroll(AbstractC07010gx abstractC07010gx) {
        AbstractC07010gx abstractC07010gx2 = this.mSmoothScroller;
        if (abstractC07010gx2 != null && abstractC07010gx != abstractC07010gx2 && abstractC07010gx2.A05) {
            abstractC07010gx2.A01();
        }
        this.mSmoothScroller = abstractC07010gx;
        RecyclerView recyclerView = this.mRecyclerView;
        RunnableC06970gt runnableC06970gt = recyclerView.mViewFlinger;
        runnableC06970gt.A06.removeCallbacks(runnableC06970gt);
        runnableC06970gt.A03.abortAnimation();
        if (abstractC07010gx.A06) {
            String A0J = AnonymousClass000.A0J(abstractC07010gx);
            Log.w(RecyclerView.TAG, C000200j.A0K("An instance of ", A0J, " was started more than once. Each instance of", A0J, " is intended to only be used once. You should create a new instance for each use."));
        }
        abstractC07010gx.A03 = recyclerView;
        abstractC07010gx.A02 = this;
        int i = abstractC07010gx.A00;
        if (i == -1) {
            throw AnonymousClass000.A0E("Invalid target position");
        }
        recyclerView.mState.A08 = i;
        abstractC07010gx.A05 = true;
        abstractC07010gx.A04 = true;
        abstractC07010gx.A01 = recyclerView.mLayout.findViewByPosition(i);
        abstractC07010gx.A03.mViewFlinger.A00();
        abstractC07010gx.A06 = true;
    }

    public void stopSmoothScroller() {
        AbstractC07010gx abstractC07010gx = this.mSmoothScroller;
        if (abstractC07010gx != null) {
            abstractC07010gx.A01();
        }
    }

    public AbstractC06950gr() {
        InterfaceC07820ip interfaceC07820ip = new InterfaceC07820ip() { // from class: X.0hH
            @Override // X.InterfaceC07820ip
            public final View A2h(int i) {
                return AbstractC06950gr.this.getChildAt(i);
            }

            @Override // X.InterfaceC07820ip
            public final int A3Q() {
                AbstractC06950gr abstractC06950gr = AbstractC06950gr.this;
                return abstractC06950gr.mWidth - abstractC06950gr.getPaddingRight();
            }

            @Override // X.InterfaceC07820ip
            public final int A3R() {
                return AbstractC06950gr.this.getPaddingLeft();
            }

            @Override // X.InterfaceC07820ip
            public final int A2j(View view) {
                return AbstractC06950gr.this.getDecoratedRight(view) + C06910gm.A0Q(view).rightMargin;
            }

            @Override // X.InterfaceC07820ip
            public final int A2k(View view) {
                return AbstractC06950gr.this.getDecoratedLeft(view) - C06910gm.A0Q(view).leftMargin;
            }
        };
        this.mHorizontalBoundCheckCallback = interfaceC07820ip;
        InterfaceC07820ip interfaceC07820ip2 = new InterfaceC07820ip() { // from class: X.0hG
            @Override // X.InterfaceC07820ip
            public final View A2h(int i) {
                return AbstractC06950gr.this.getChildAt(i);
            }

            @Override // X.InterfaceC07820ip
            public final int A3Q() {
                AbstractC06950gr abstractC06950gr = AbstractC06950gr.this;
                return abstractC06950gr.mHeight - abstractC06950gr.getPaddingBottom();
            }

            @Override // X.InterfaceC07820ip
            public final int A3R() {
                return AbstractC06950gr.this.getPaddingTop();
            }

            @Override // X.InterfaceC07820ip
            public final int A2j(View view) {
                return AbstractC06950gr.this.getDecoratedBottom(view) + C06910gm.A0Q(view).bottomMargin;
            }

            @Override // X.InterfaceC07820ip
            public final int A2k(View view) {
                return AbstractC06950gr.this.getDecoratedTop(view) - C06910gm.A0Q(view).topMargin;
            }
        };
        this.mVerticalBoundCheckCallback = interfaceC07820ip2;
        this.mHorizontalBoundCheck = new C07800in(interfaceC07820ip);
        this.mVerticalBoundCheck = new C07800in(interfaceC07820ip2);
        this.mRequestedSimpleAnimations = false;
        this.mIsAttachedToWindow = false;
        this.mAutoMeasure = false;
        this.mMeasurementCacheEnabled = true;
        this.mItemPrefetchEnabled = true;
    }

    public static int A00(AbstractC06950gr abstractC06950gr, int i) {
        return abstractC06950gr.getPosition(abstractC06950gr.getChildAt(i));
    }

    private void addViewInt(View view, int i, boolean z) {
        AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (z || AnonymousClass000.A1P(childViewHolderInt.mFlags & 8)) {
            AnonymousClass025 anonymousClass025 = this.mRecyclerView.mViewInfoStore.A01;
            C07210hQ c07210hQ = (C07210hQ) anonymousClass025.get(childViewHolderInt);
            if (c07210hQ == null) {
                c07210hQ = C07210hQ.A00();
                anonymousClass025.put(childViewHolderInt, c07210hQ);
            }
            c07210hQ.A00 |= 1;
        } else {
            this.mRecyclerView.mViewInfoStore.A00(childViewHolderInt);
        }
        C07150hI A0Q = C06910gm.A0Q(view);
        if (AnonymousClass000.A1P(childViewHolderInt.mFlags & 32) || AnonymousClass000.A1T(childViewHolderInt.mScrapContainer)) {
            if (AnonymousClass000.A1T(childViewHolderInt.mScrapContainer)) {
                childViewHolderInt.unScrap();
            } else {
                childViewHolderInt.clearReturnedFromScrapFlag();
            }
            this.mChildHelper.A0A(view, view.getLayoutParams(), i, false);
        } else {
            ViewParent parent = view.getParent();
            RecyclerView recyclerView = this.mRecyclerView;
            C07000gw c07000gw = this.mChildHelper;
            if (parent == recyclerView) {
                int A06 = c07000gw.A06(view);
                if (i == -1) {
                    i = this.mChildHelper.A04();
                }
                if (A06 == -1) {
                    throw AnonymousClass000.A0G(C000200j.A07(this.mRecyclerView.indexOfChild(view), "Added View has RecyclerView as parent but view is not a real child. Unfiltered index:", this.mRecyclerView.exceptionLabel()));
                }
                if (A06 != i) {
                    this.mRecyclerView.mLayout.moveView(A06, i);
                }
            } else {
                int childCount = i < 0 ? C07000gw.A01(c07000gw).getChildCount() : C07000gw.A00(c07000gw, i);
                c07000gw.A00.A05(childCount, false);
                RecyclerView A01 = C07000gw.A01(c07000gw);
                A01.addView(view, childCount);
                A01.dispatchChildAttached(view);
                A0Q.A02 = true;
                AbstractC07010gx abstractC07010gx = this.mSmoothScroller;
                if (abstractC07010gx != null && abstractC07010gx.A05 && abstractC07010gx.A03.getChildLayoutPosition(view) == abstractC07010gx.A00) {
                    abstractC07010gx.A01 = view;
                }
            }
        }
        if (A0Q.A00) {
            childViewHolderInt.itemView.invalidate();
            A0Q.A00 = false;
        }
    }

    public static int chooseSize(int i, int i2, int i3) {
        int mode = View.MeasureSpec.getMode(i);
        int size = View.MeasureSpec.getSize(i);
        return mode != Integer.MIN_VALUE ? mode != 1073741824 ? Math.max(i2, i3) : size : Math.min(size, Math.max(i2, i3));
    }

    private int[] getChildRectangleOnScreenScrollAmount(View view, Rect rect) {
        int paddingLeft = getPaddingLeft();
        int paddingTop = getPaddingTop();
        int paddingRight = this.mWidth - getPaddingRight();
        int paddingBottom = this.mHeight - getPaddingBottom();
        int left = (view.getLeft() + rect.left) - view.getScrollX();
        int top = (view.getTop() + rect.top) - view.getScrollY();
        int width = rect.width() + left;
        int height = rect.height() + top;
        int i = left - paddingLeft;
        int min = Math.min(0, i);
        int i2 = top - paddingTop;
        int min2 = Math.min(0, i2);
        int i3 = width - paddingRight;
        int max = Math.max(0, i3);
        int A03 = C06920gn.A03(height, paddingBottom, 0);
        if (this.mRecyclerView.getLayoutDirection() != 1) {
            if (min == 0) {
                min = Math.min(i, max);
            }
            max = min;
        } else if (max == 0) {
            max = Math.max(min, i3);
        }
        if (min2 == 0) {
            min2 = Math.min(i2, A03);
        }
        return new int[]{max, min2};
    }

    private boolean isFocusedChildVisibleAfterScrolling(RecyclerView recyclerView, int i, int i2) {
        View focusedChild = recyclerView.getFocusedChild();
        if (focusedChild == null) {
            return false;
        }
        int paddingLeft = getPaddingLeft();
        int paddingTop = getPaddingTop();
        int paddingRight = this.mWidth - getPaddingRight();
        int paddingBottom = this.mHeight - getPaddingBottom();
        Rect rect = this.mRecyclerView.mTempRect;
        RecyclerView.getDecoratedBoundsWithMarginsInt(focusedChild, rect);
        return rect.left - i < paddingRight && rect.right - i > paddingLeft && rect.top - i2 < paddingBottom && rect.bottom - i2 > paddingTop;
    }

    public static boolean isMeasurementUpToDate(int i, int i2, int i3) {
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

    private void scrapOrRecycleView(C06940gq c06940gq, int i, View view) {
        AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt.shouldIgnore()) {
            return;
        }
        if (AnonymousClass000.A1P(childViewHolderInt.mFlags & 4) && !AnonymousClass000.A1P(childViewHolderInt.mFlags & 8) && !this.mRecyclerView.mAdapter.mHasStableIds) {
            removeViewAt(i);
            c06940gq.A0B(childViewHolderInt);
        } else {
            detachViewAt(i);
            c06940gq.A09(view);
            this.mRecyclerView.mViewInfoStore.A00(childViewHolderInt);
        }
    }

    public void attachView(View view, int i, C07150hI c07150hI) {
        AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        boolean A1P = AnonymousClass000.A1P(childViewHolderInt.mFlags & 8);
        C0h4 c0h4 = this.mRecyclerView.mViewInfoStore;
        if (A1P) {
            AnonymousClass025 anonymousClass025 = c0h4.A01;
            C07210hQ c07210hQ = (C07210hQ) anonymousClass025.get(childViewHolderInt);
            if (c07210hQ == null) {
                c07210hQ = C07210hQ.A00();
                anonymousClass025.put(childViewHolderInt, c07210hQ);
            }
            c07210hQ.A00 |= 1;
        } else {
            c0h4.A00(childViewHolderInt);
        }
        this.mChildHelper.A0A(view, c07150hI, i, AnonymousClass000.A1P(childViewHolderInt.mFlags & 8));
    }

    public boolean checkLayoutParams(C07150hI c07150hI) {
        return AnonymousClass000.A1T(c07150hI);
    }

    public void detachAndScrapAttachedViews(C06940gq c06940gq) {
        int childCount = getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                return;
            } else {
                scrapOrRecycleView(c06940gq, childCount, getChildAt(childCount));
            }
        }
    }

    public void detachAndScrapViewAt(int i, C06940gq c06940gq) {
        scrapOrRecycleView(c06940gq, i, getChildAt(i));
    }

    public void detachViewAt(int i) {
        getChildAt(i);
        this.mChildHelper.A09(i);
    }

    public View findViewByPosition(int i) {
        int childCount = getChildCount();
        for (int i2 = 0; i2 < childCount; i2++) {
            View childAt = getChildAt(i2);
            AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(childAt);
            if (childViewHolderInt != null && childViewHolderInt.getLayoutPosition() == i && !childViewHolderInt.shouldIgnore() && (this.mRecyclerView.mState.A09 || !AnonymousClass000.A1P(childViewHolderInt.mFlags & 8))) {
                return childAt;
            }
        }
        return null;
    }

    public int getBottomDecorationHeight(View view) {
        return C06910gm.A0Q(view).A03.bottom;
    }

    public int getDecoratedBottom(View view) {
        return view.getBottom() + C06910gm.A0Q(view).A03.bottom;
    }

    public int getDecoratedLeft(View view) {
        return view.getLeft() - C06910gm.A0Q(view).A03.left;
    }

    public int getDecoratedMeasuredHeight(View view) {
        Rect rect = C06910gm.A0Q(view).A03;
        return view.getMeasuredHeight() + rect.top + rect.bottom;
    }

    public int getDecoratedMeasuredWidth(View view) {
        Rect rect = C06910gm.A0Q(view).A03;
        return view.getMeasuredWidth() + rect.left + rect.right;
    }

    public int getDecoratedRight(View view) {
        return view.getRight() + C06910gm.A0Q(view).A03.right;
    }

    public int getDecoratedTop(View view) {
        return view.getTop() - C06910gm.A0Q(view).A03.top;
    }

    public int getHeight() {
        return this.mHeight;
    }

    public int getHeightMode() {
        return this.mHeightMode;
    }

    public int getItemViewType(View view) {
        return RecyclerView.getChildViewHolderInt(view).mItemViewType;
    }

    public int getLeftDecorationWidth(View view) {
        return C06910gm.A0Q(view).A03.left;
    }

    public int getPosition(View view) {
        return C06910gm.A0Q(view).A01.getLayoutPosition();
    }

    public int getRightDecorationWidth(View view) {
        return C06910gm.A0Q(view).A03.right;
    }

    public int getTopDecorationHeight(View view) {
        return C06910gm.A0Q(view).A03.top;
    }

    public int getWidth() {
        return this.mWidth;
    }

    public int getWidthMode() {
        return this.mWidthMode;
    }

    public boolean hasFlexibleChildInBothOrientations() {
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            ViewGroup.LayoutParams layoutParams = getChildAt(i).getLayoutParams();
            if (layoutParams.width < 0 && layoutParams.height < 0) {
                return true;
            }
        }
        return false;
    }

    public void ignoreView(View view) {
        ViewParent parent = view.getParent();
        RecyclerView recyclerView = this.mRecyclerView;
        if (parent != recyclerView || recyclerView.indexOfChild(view) == -1) {
            throw AnonymousClass000.A0E(RecyclerView.A01(this.mRecyclerView, "View should be fully attached to be ignored"));
        }
        AbstractC06960gs abstractC06960gs = C06910gm.A0Q(view).A01;
        abstractC06960gs.addFlags(128);
        this.mRecyclerView.mViewInfoStore.A01(abstractC06960gs);
    }

    public boolean isAttachedToWindow() {
        return this.mIsAttachedToWindow;
    }

    public boolean isAutoMeasureEnabled() {
        return this.mAutoMeasure;
    }

    public final boolean isItemPrefetchEnabled() {
        return this.mItemPrefetchEnabled;
    }

    public boolean isMeasurementCacheEnabled() {
        return this.mMeasurementCacheEnabled;
    }

    public void layoutDecorated(View view, int i, int i2, int i3, int i4) {
        Rect rect = C06910gm.A0Q(view).A03;
        view.layout(i + rect.left, i2 + rect.top, i3 - rect.right, i4 - rect.bottom);
    }

    public void layoutDecoratedWithMargins(View view, int i, int i2, int i3, int i4) {
        C07150hI A0Q = C06910gm.A0Q(view);
        Rect rect = A0Q.A03;
        view.layout(i + rect.left + A0Q.leftMargin, i2 + rect.top + A0Q.topMargin, (i3 - rect.right) - A0Q.rightMargin, (i4 - rect.bottom) - A0Q.bottomMargin);
    }

    public void measureChild(View view, int i, int i2) {
        C07150hI A0Q = C06910gm.A0Q(view);
        Rect itemDecorInsetsForChild = this.mRecyclerView.getItemDecorInsetsForChild(view);
        int i3 = i + itemDecorInsetsForChild.left + itemDecorInsetsForChild.right;
        int i4 = i2 + itemDecorInsetsForChild.top + itemDecorInsetsForChild.bottom;
        int childMeasureSpec = getChildMeasureSpec(this.mWidth, this.mWidthMode, getPaddingLeft() + getPaddingRight() + i3, A0Q.width, canScrollHorizontally());
        int childMeasureSpec2 = getChildMeasureSpec(this.mHeight, this.mHeightMode, getPaddingTop() + getPaddingBottom() + i4, A0Q.height, canScrollVertically());
        if (shouldMeasureChild(view, childMeasureSpec, childMeasureSpec2, A0Q)) {
            view.measure(childMeasureSpec, childMeasureSpec2);
        }
    }

    public void measureChildWithMargins(View view, int i, int i2) {
        C07150hI A0Q = C06910gm.A0Q(view);
        Rect itemDecorInsetsForChild = this.mRecyclerView.getItemDecorInsetsForChild(view);
        int i3 = i + itemDecorInsetsForChild.left + itemDecorInsetsForChild.right;
        int i4 = i2 + itemDecorInsetsForChild.top + itemDecorInsetsForChild.bottom;
        int childMeasureSpec = getChildMeasureSpec(this.mWidth, this.mWidthMode, getPaddingLeft() + getPaddingRight() + A0Q.leftMargin + A0Q.rightMargin + i3, A0Q.width, canScrollHorizontally());
        int childMeasureSpec2 = getChildMeasureSpec(this.mHeight, this.mHeightMode, getPaddingTop() + getPaddingBottom() + A0Q.topMargin + A0Q.bottomMargin + i4, A0Q.height, canScrollVertically());
        if (shouldMeasureChild(view, childMeasureSpec, childMeasureSpec2, A0Q)) {
            view.measure(childMeasureSpec, childMeasureSpec2);
        }
    }

    public void moveView(int i, int i2) {
        View childAt = getChildAt(i);
        if (childAt == null) {
            throw AnonymousClass000.A0E(C000200j.A07(i, "Cannot move a child from non-existing index:", this.mRecyclerView.toString()));
        }
        detachViewAt(i);
        attachView(childAt, i2);
    }

    public void onInitializeAccessibilityNodeInfoForItem(View view, C09R c09r) {
        AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt == null || AnonymousClass000.A1P(childViewHolderInt.mFlags & 8)) {
            return;
        }
        C07000gw c07000gw = this.mChildHelper;
        if (c07000gw.A02.contains(childViewHolderInt.itemView)) {
            return;
        }
        RecyclerView recyclerView = this.mRecyclerView;
        onInitializeAccessibilityNodeInfoForItem(recyclerView.mRecycler, recyclerView.mState, view, c09r);
    }

    public boolean onRequestChildFocus(RecyclerView recyclerView, C07060h3 c07060h3, View view, View view2) {
        return onRequestChildFocus(recyclerView, view, view2);
    }

    public void removeAllViews() {
        int childCount = getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                return;
            } else {
                this.mChildHelper.A08(childCount);
            }
        }
    }

    public void removeAndRecycleAllViews(C06940gq c06940gq) {
        int childCount = getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                return;
            }
            if (!RecyclerView.getChildViewHolderInt(getChildAt(childCount)).shouldIgnore()) {
                removeAndRecycleViewAt(childCount, c06940gq);
            }
        }
    }

    public void removeAndRecycleView(View view, C06940gq c06940gq) {
        removeView(view);
        c06940gq.A0A(view);
    }

    public void removeAndRecycleViewAt(int i, C06940gq c06940gq) {
        View childAt = getChildAt(i);
        removeViewAt(i);
        c06940gq.A0A(childAt);
    }

    public void removeViewAt(int i) {
        if (getChildAt(i) != null) {
            this.mChildHelper.A08(i);
        }
    }

    public void setExactMeasureSpecsFrom(RecyclerView recyclerView) {
        setMeasureSpecs(View.MeasureSpec.makeMeasureSpec(recyclerView.getWidth(), 1073741824), View.MeasureSpec.makeMeasureSpec(recyclerView.getHeight(), 1073741824));
    }

    public void setMeasureSpecs(int i, int i2) {
        this.mWidth = View.MeasureSpec.getSize(i);
        int mode = View.MeasureSpec.getMode(i);
        this.mWidthMode = mode;
        if (mode == 0 && !RecyclerView.ALLOW_SIZE_IN_UNSPECIFIED_SPEC) {
            this.mWidth = 0;
        }
        this.mHeight = View.MeasureSpec.getSize(i2);
        int mode2 = View.MeasureSpec.getMode(i2);
        this.mHeightMode = mode2;
        if (mode2 != 0 || RecyclerView.ALLOW_SIZE_IN_UNSPECIFIED_SPEC) {
            return;
        }
        this.mHeight = 0;
    }

    public void setMeasuredDimension(Rect rect, int i, int i2) {
        setMeasuredDimension(chooseSize(i, rect.width() + getPaddingLeft() + getPaddingRight(), this.mRecyclerView.getMinimumWidth()), chooseSize(i2, rect.height() + getPaddingTop() + getPaddingBottom(), this.mRecyclerView.getMinimumHeight()));
    }

    public void setMeasuredDimensionFromChildren(int i, int i2) {
        int childCount = getChildCount();
        if (childCount == 0) {
            this.mRecyclerView.defaultOnMeasure(i, i2);
            return;
        }
        int i3 = Integer.MIN_VALUE;
        int i4 = Integer.MIN_VALUE;
        int i5 = Integer.MAX_VALUE;
        int i6 = Integer.MAX_VALUE;
        for (int i7 = 0; i7 < childCount; i7++) {
            View childAt = getChildAt(i7);
            Rect rect = this.mRecyclerView.mTempRect;
            RecyclerView.getDecoratedBoundsWithMarginsInt(childAt, rect);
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
        this.mRecyclerView.mTempRect.set(i5, i6, i3, i4);
        setMeasuredDimension(this.mRecyclerView.mTempRect, i, i2);
    }

    public boolean shouldMeasureChild(View view, int i, int i2, C07150hI c07150hI) {
        return (!view.isLayoutRequested() && this.mMeasurementCacheEnabled && isMeasurementUpToDate(view.getWidth(), i, c07150hI.width) && isMeasurementUpToDate(view.getHeight(), i2, c07150hI.height)) ? false : true;
    }

    public void stopIgnoringView(View view) {
        AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        childViewHolderInt.stopIgnoring();
        childViewHolderInt.resetInternal();
        childViewHolderInt.addFlags(4);
    }

    public boolean performAccessibilityActionForItem(View view, int i, Bundle bundle) {
        return false;
    }

    public void getDecoratedBoundsWithMargins(View view, Rect rect) {
        RecyclerView.getDecoratedBoundsWithMarginsInt(view, rect);
    }

    public void onDetachedFromWindow(RecyclerView recyclerView, C06940gq c06940gq) {
    }

    public void onItemsUpdated(RecyclerView recyclerView, int i, int i2, Object obj) {
    }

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
    public static int getChildMeasureSpec(int r4, int r5, int r6, int r7, boolean r8) {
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
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC06950gr.getChildMeasureSpec(int, int, int, int, boolean):int");
    }

    public void addDisappearingView(View view, int i) {
        addViewInt(view, i, true);
    }

    public void addView(View view, int i) {
        addViewInt(view, i, false);
    }

    public void attachView(View view, int i) {
        attachView(view, i, C06910gm.A0Q(view));
    }

    public C07150hI generateLayoutParams(Context context, AttributeSet attributeSet) {
        return new C07150hI(context, attributeSet);
    }

    public void onInitializeAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        RecyclerView recyclerView = this.mRecyclerView;
        onInitializeAccessibilityEvent(recyclerView.mRecycler, recyclerView.mState, accessibilityEvent);
    }

    public void onInitializeAccessibilityNodeInfo(C09R c09r) {
        RecyclerView recyclerView = this.mRecyclerView;
        onInitializeAccessibilityNodeInfo(recyclerView.mRecycler, recyclerView.mState, c09r);
    }

    @Deprecated
    public boolean onRequestChildFocus(RecyclerView recyclerView, View view, View view2) {
        if (!isSmoothScrolling() && !AnonymousClass000.A1R(recyclerView.mLayoutOrScrollCounter)) {
            return false;
        }
        return true;
    }

    public boolean performAccessibilityAction(int i, Bundle bundle) {
        RecyclerView recyclerView = this.mRecyclerView;
        return performAccessibilityAction(recyclerView.mRecycler, recyclerView.mState, i, bundle);
    }

    public boolean requestChildRectangleOnScreen(RecyclerView recyclerView, View view, Rect rect, boolean z, boolean z2) {
        int[] childRectangleOnScreenScrollAmount = getChildRectangleOnScreenScrollAmount(view, rect);
        int i = childRectangleOnScreenScrollAmount[0];
        int i2 = childRectangleOnScreenScrollAmount[1];
        if ((z2 && !isFocusedChildVisibleAfterScrolling(recyclerView, i, i2)) || (i == 0 && i2 == 0)) {
            return false;
        }
        if (z) {
            recyclerView.scrollBy(i, i2);
            return true;
        }
        recyclerView.smoothScrollBy(i, i2);
        return true;
    }

    public void setMeasuredDimension(int i, int i2) {
        this.mRecyclerView.setMeasuredDimension(i, i2);
    }

    public void attachView(View view) {
        attachView(view, -1);
    }
}
