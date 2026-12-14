package kotlin;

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
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.google.android.flexbox.FlexboxLayoutManager;
import java.util.ArrayList;

/* renamed from: X.4Xz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes3.dex */
public abstract class AbstractC17204Xz {
    public boolean mAutoMeasure;
    public C4Y4 mChildHelper;
    public int mHeight;
    public int mHeightMode;
    public C4Zj mHorizontalBoundCheck;
    public final C4Zi mHorizontalBoundCheckCallback;
    public boolean mIsAttachedToWindow;
    public boolean mItemPrefetchEnabled;
    public boolean mMeasurementCacheEnabled;
    public int mPrefetchMaxCountObserved;
    public boolean mPrefetchMaxObservedInInitialPrefetch;
    public RecyclerView mRecyclerView;
    public boolean mRequestedSimpleAnimations;

    @Nullable
    public C4Y6 mSmoothScroller;
    public C4Zj mVerticalBoundCheck;
    public final C4Zi mVerticalBoundCheckCallback;
    public int mWidth;
    public int mWidthMode;

    public static C4ZA A04(LinearLayoutManager linearLayoutManager) {
        linearLayoutManager.mOrientation = 1;
        linearLayoutManager.mReverseLayout = false;
        linearLayoutManager.mShouldReverseLayout = false;
        linearLayoutManager.mStackFromEnd = false;
        linearLayoutManager.mSmoothScrollbarEnabled = true;
        linearLayoutManager.mPendingScrollPosition = -1;
        linearLayoutManager.mPendingScrollPositionOffset = Integer.MIN_VALUE;
        linearLayoutManager.mPendingSavedState = null;
        return new C4ZA();
    }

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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC17204Xz.getChildMeasureSpec(int, int, int, boolean):int");
    }

    public void addDisappearingView(View view) {
        addDisappearingView(view, -1);
    }

    public void addView(View view) {
        addView(view, -1);
    }

    public void attachView(@NonNull View view) {
        attachView(view, -1);
    }

    public boolean canScrollHorizontally() {
        return false;
    }

    public boolean canScrollVertically() {
        return false;
    }

    public void collectAdjacentPrefetchPositions(int i, int i2, C4YB c4yb, C4ZW c4zw) {
    }

    public void collectInitialPrefetchPositions(int i, C4ZW c4zw) {
    }

    public int computeHorizontalScrollExtent(@NonNull C4YB c4yb) {
        return 0;
    }

    public int computeHorizontalScrollOffset(@NonNull C4YB c4yb) {
        return 0;
    }

    public int computeHorizontalScrollRange(@NonNull C4YB c4yb) {
        return 0;
    }

    public int computeVerticalScrollExtent(@NonNull C4YB c4yb) {
        return 0;
    }

    public int computeVerticalScrollOffset(@NonNull C4YB c4yb) {
        return 0;
    }

    public int computeVerticalScrollRange(@NonNull C4YB c4yb) {
        return 0;
    }

    public void dispatchAttachedToWindow(RecyclerView recyclerView) {
        this.mIsAttachedToWindow = true;
        onAttachedToWindow(recyclerView);
    }

    public void dispatchDetachedFromWindow(RecyclerView recyclerView, C4Y0 c4y0) {
        this.mIsAttachedToWindow = false;
        onDetachedFromWindow(recyclerView, c4y0);
    }

    public abstract C4YY generateDefaultLayoutParams();

    public int getBaseline() {
        return -1;
    }

    public int getColumnCountForAccessibility(@NonNull C4Y0 c4y0, @NonNull C4YB c4yb) {
        return -1;
    }

    public int getRowCountForAccessibility(@NonNull C4Y0 c4y0, @NonNull C4YB c4yb) {
        return -1;
    }

    public int getSelectionModeForAccessibility(@NonNull C4Y0 c4y0, @NonNull C4YB c4yb) {
        return 0;
    }

    public boolean isLayoutHierarchical(@NonNull C4Y0 c4y0, @NonNull C4YB c4yb) {
        return false;
    }

    public void onAdapterChanged(@Nullable C4Jy c4Jy, @Nullable C4Jy c4Jy2) {
    }

    public boolean onAddFocusables(@NonNull RecyclerView recyclerView, @NonNull ArrayList<View> arrayList, int i, int i2) {
        return false;
    }

    @CallSuper
    public void onAttachedToWindow(RecyclerView recyclerView) {
    }

    @java.lang.Deprecated
    public void onDetachedFromWindow(RecyclerView recyclerView) {
    }

    @Nullable
    public View onFocusSearchFailed(@NonNull View view, int i, @NonNull C4Y0 c4y0, @NonNull C4YB c4yb) {
        return null;
    }

    public void onInitializeAccessibilityNodeInfoForItem(@NonNull C4Y0 c4y0, @NonNull C4YB c4yb, @NonNull View view, @NonNull AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
    }

    @Nullable
    public View onInterceptFocusSearch(@NonNull View view, int i) {
        return null;
    }

    public void onItemsAdded(@NonNull RecyclerView recyclerView, int i, int i2) {
    }

    public void onItemsChanged(@NonNull RecyclerView recyclerView) {
    }

    public void onItemsMoved(@NonNull RecyclerView recyclerView, int i, int i2, int i3) {
    }

    public void onItemsRemoved(@NonNull RecyclerView recyclerView, int i, int i2) {
    }

    public void onItemsUpdated(@NonNull RecyclerView recyclerView, int i, int i2) {
    }

    public void onLayoutCompleted(C4YB c4yb) {
    }

    public void onRestoreInstanceState(Parcelable parcelable) {
    }

    @Nullable
    public Parcelable onSaveInstanceState() {
        return null;
    }

    public void onScrollStateChanged(int i) {
    }

    public boolean performAccessibilityActionForItem(@NonNull C4Y0 c4y0, @NonNull C4YB c4yb, @NonNull View view, int i, @Nullable Bundle bundle) {
        return false;
    }

    public boolean requestChildRectangleOnScreen(@NonNull RecyclerView recyclerView, @NonNull View view, @NonNull Rect rect, boolean z) {
        return requestChildRectangleOnScreen(recyclerView, view, rect, z, false);
    }

    public void requestSimpleAnimationsInNextLayout() {
        this.mRequestedSimpleAnimations = true;
    }

    public int scrollHorizontallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        return 0;
    }

    public void scrollToPosition(int i) {
    }

    public int scrollVerticallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        return 0;
    }

    public boolean shouldMeasureTwice() {
        return false;
    }

    public boolean supportsPredictiveItemAnimations() {
        return false;
    }

    public static int A00(View view, FlexboxLayoutManager flexboxLayoutManager) {
        return flexboxLayoutManager.A08.A0B(view);
    }

    public static int A01(View view, FlexboxLayoutManager flexboxLayoutManager) {
        return flexboxLayoutManager.A08.A08(view);
    }

    public static int A02(C4Z5 c4z5, int i) {
        return i != 0 ? c4z5.A02() : c4z5.A05();
    }

    public static C17474Za A05(FlexboxLayoutManager flexboxLayoutManager, int i) {
        return flexboxLayoutManager.A0F.get(i);
    }

    private void detachViewInternal(int i, @NonNull View view) {
        this.mChildHelper.A09(i);
    }

    public static C17294Yi getProperties(@NonNull Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        C17294Yi c17294Yi = new C17294Yi();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C17424Yv.A00, i, i2);
        c17294Yi.A00 = obtainStyledAttributes.getInt(0, 1);
        c17294Yi.A01 = obtainStyledAttributes.getInt(10, 1);
        c17294Yi.A02 = obtainStyledAttributes.getBoolean(9, false);
        c17294Yi.A03 = obtainStyledAttributes.getBoolean(11, false);
        obtainStyledAttributes.recycle();
        return c17294Yi;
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

    public void calculateItemDecorationsForChild(@NonNull View view, @NonNull Rect rect) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView == null) {
            rect.set(0, 0, 0, 0);
        } else {
            rect.set(recyclerView.getItemDecorInsetsForChild(view));
        }
    }

    public void detachAndScrapView(@NonNull View view, @NonNull C4Y0 c4y0) {
        scrapOrRecycleView(c4y0, this.mChildHelper.A06(view), view);
    }

    public void detachView(@NonNull View view) {
        int A06 = this.mChildHelper.A06(view);
        if (A06 >= 0) {
            this.mChildHelper.A09(A06);
        }
    }

    public void endAnimation(View view) {
        C4Y8 c4y8 = this.mRecyclerView.mItemAnimator;
        if (c4y8 != null) {
            c4y8.A07(RecyclerView.getChildViewHolderInt(view));
        }
    }

    @Nullable
    public View findContainingItemView(@NonNull View view) {
        View findContainingItemView;
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView == null || (findContainingItemView = recyclerView.findContainingItemView(view)) == null || this.mChildHelper.A02.contains(findContainingItemView)) {
            return null;
        }
        return findContainingItemView;
    }

    public C4YY generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C4YY ? new C4YY((C4YY) layoutParams) : layoutParams instanceof ViewGroup.MarginLayoutParams ? new C4YY((ViewGroup.MarginLayoutParams) layoutParams) : new C4YY(layoutParams);
    }

    @Nullable
    public View getChildAt(int i) {
        C4Y4 c4y4 = this.mChildHelper;
        if (c4y4 != null) {
            return c4y4.A07(i);
        }
        return null;
    }

    public int getChildCount() {
        C4Y4 c4y4 = this.mChildHelper;
        if (c4y4 != null) {
            return c4y4.A04();
        }
        return 0;
    }

    public boolean getClipToPadding() {
        RecyclerView recyclerView = this.mRecyclerView;
        return recyclerView != null && recyclerView.mClipToPadding;
    }

    @Nullable
    public View getFocusedChild() {
        View focusedChild;
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView == null || (focusedChild = recyclerView.getFocusedChild()) == null || this.mChildHelper.A02.contains(focusedChild)) {
            return null;
        }
        return focusedChild;
    }

    public int getItemCount() {
        C4Jy c4Jy;
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView == null || (c4Jy = recyclerView.mAdapter) == null) {
            return 0;
        }
        return c4Jy.getItemCount();
    }

    public int getLayoutDirection() {
        return this.mRecyclerView.getLayoutDirection();
    }

    @Px
    public int getMinimumHeight() {
        return this.mRecyclerView.getMinimumHeight();
    }

    @Px
    public int getMinimumWidth() {
        return this.mRecyclerView.getMinimumWidth();
    }

    @Px
    public int getPaddingBottom() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingBottom();
        }
        return 0;
    }

    @Px
    public int getPaddingEnd() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingEnd();
        }
        return 0;
    }

    @Px
    public int getPaddingLeft() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingLeft();
        }
        return 0;
    }

    @Px
    public int getPaddingRight() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingRight();
        }
        return 0;
    }

    @Px
    public int getPaddingStart() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingStart();
        }
        return 0;
    }

    @Px
    public int getPaddingTop() {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            return recyclerView.getPaddingTop();
        }
        return 0;
    }

    public void getTransformedBoundingBox(@NonNull View view, boolean z, @NonNull Rect rect) {
        Matrix matrix;
        if (z) {
            Rect rect2 = C17194Xx.A0B(view).A03;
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
        C4Y6 c4y6 = this.mSmoothScroller;
        return c4y6 != null && c4y6.A05;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000f, code lost:
    
        if (r2.mVerticalBoundCheck.A01(r3) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isViewPartiallyVisible(@androidx.annotation.NonNull android.view.View r3, boolean r4, boolean r5) {
        /*
            r2 = this;
            X.4Zj r0 = r2.mHorizontalBoundCheck
            boolean r0 = r0.A01(r3)
            if (r0 == 0) goto L11
            X.4Zj r0 = r2.mVerticalBoundCheck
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC17204Xz.isViewPartiallyVisible(android.view.View, boolean, boolean):boolean");
    }

    public void offsetChildrenHorizontal(@Px int i) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            recyclerView.offsetChildrenHorizontal(i);
        }
    }

    public void offsetChildrenVertical(@Px int i) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            recyclerView.offsetChildrenVertical(i);
        }
    }

    public void onInitializeAccessibilityEvent(@NonNull AccessibilityEvent accessibilityEvent) {
        RecyclerView recyclerView = this.mRecyclerView;
        onInitializeAccessibilityEvent(recyclerView.mRecycler, recyclerView.mState, accessibilityEvent);
    }

    public void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
        RecyclerView recyclerView = this.mRecyclerView;
        onInitializeAccessibilityNodeInfo(recyclerView.mRecycler, recyclerView.mState, accessibilityNodeInfoCompat);
    }

    public void onLayoutChildren(C4Y0 c4y0, C4YB c4yb) {
        Log.e(RecyclerView.TAG, "You must override onLayoutChildren(Recycler recycler, State state) ");
    }

    public void onMeasure(@NonNull C4Y0 c4y0, @NonNull C4YB c4yb, int i, int i2) {
        this.mRecyclerView.defaultOnMeasure(i, i2);
    }

    public void onSmoothScrollerStopped(C4Y6 c4y6) {
        if (this.mSmoothScroller == c4y6) {
            this.mSmoothScroller = null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x005c A[ADDED_TO_REGION] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean performAccessibilityAction(@androidx.annotation.NonNull kotlin.C4Y0 r9, @androidx.annotation.NonNull kotlin.C4YB r10, int r11, @androidx.annotation.Nullable android.os.Bundle r12) {
        /*
            r8 = this;
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            r2 = 0
            if (r0 == 0) goto L5e
            int r4 = r8.mHeight
            int r3 = r8.mWidth
            android.graphics.Rect r1 = new android.graphics.Rect
            r1.<init>()
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            android.graphics.Matrix r0 = r0.getMatrix()
            boolean r0 = r0.isIdentity()
            if (r0 == 0) goto L2a
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            boolean r0 = r0.getGlobalVisibleRect(r1)
            if (r0 == 0) goto L2a
            int r4 = r1.height()
            int r3 = r1.width()
        L2a:
            r0 = 4096(0x1000, float:5.74E-42)
            r7 = 1
            if (r11 == r0) goto L61
            r0 = 8192(0x2000, float:1.148E-41)
            if (r11 != r0) goto L5e
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            r1 = -1
            boolean r0 = r0.canScrollVertically(r1)
            if (r0 == 0) goto L5f
            int r0 = r8.getPaddingTop()
            int r4 = r4 - r0
            int r0 = r8.getPaddingBottom()
            int r4 = r4 - r0
            int r4 = -r4
        L47:
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            boolean r0 = r0.canScrollHorizontally(r1)
            if (r0 == 0) goto L88
            int r0 = r8.getPaddingLeft()
            int r3 = r3 - r0
            int r0 = r8.getPaddingRight()
            int r3 = r3 - r0
            int r3 = -r3
        L5a:
            if (r4 != 0) goto L8a
            if (r3 != 0) goto L8a
        L5e:
            return r2
        L5f:
            r4 = 0
            goto L47
        L61:
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            boolean r0 = r0.canScrollVertically(r7)
            if (r0 == 0) goto L86
            int r0 = r8.getPaddingTop()
            int r4 = r4 - r0
            int r0 = r8.getPaddingBottom()
            int r4 = r4 - r0
        L73:
            androidx.recyclerview.widget.RecyclerView r0 = r8.mRecyclerView
            boolean r0 = r0.canScrollHorizontally(r7)
            if (r0 == 0) goto L88
            int r0 = r8.getPaddingLeft()
            int r3 = r3 - r0
            int r0 = r8.getPaddingRight()
            int r3 = r3 - r0
            goto L5a
        L86:
            r4 = 0
            goto L73
        L88:
            r3 = 0
            goto L5a
        L8a:
            androidx.recyclerview.widget.RecyclerView r2 = r8.mRecyclerView
            r5 = 0
            r6 = -2147483648(0xffffffff80000000, float:-0.0)
            r2.smoothScrollBy(r3, r4, r5, r6, r7)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC17204Xz.performAccessibilityAction(X.4Y0, X.4YB, int, android.os.Bundle):boolean");
    }

    public void postOnAnimation(Runnable runnable) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null) {
            recyclerView.postOnAnimation(runnable);
        }
    }

    public void removeAndRecycleScrapInt(C4Y0 c4y0) {
        ArrayList<C4Y1> arrayList = c4y0.A05;
        int size = arrayList.size();
        for (int i = size - 1; i >= 0; i--) {
            View view = C17194Xx.A0C(arrayList, i).itemView;
            C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
            if (!childViewHolderInt.shouldIgnore()) {
                childViewHolderInt.setIsRecyclable(false);
                if (childViewHolderInt.isTmpDetached()) {
                    this.mRecyclerView.removeDetachedView(view, false);
                }
                C4Y8 c4y8 = this.mRecyclerView.mItemAnimator;
                if (c4y8 != null) {
                    c4y8.A07(childViewHolderInt);
                }
                childViewHolderInt.setIsRecyclable(true);
                C4Y1 childViewHolderInt2 = RecyclerView.getChildViewHolderInt(view);
                childViewHolderInt2.mScrapContainer = null;
                childViewHolderInt2.mInChangeScrap = false;
                childViewHolderInt2.clearReturnedFromScrapFlag();
                c4y0.A0B(childViewHolderInt2);
            }
        }
        arrayList.clear();
        ArrayList<C4Y1> arrayList2 = c4y0.A04;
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

    public void removeDetachedView(@NonNull View view) {
        this.mRecyclerView.removeDetachedView(view, false);
    }

    public void removeView(View view) {
        C4Y4 c4y4 = this.mChildHelper;
        InterfaceC17384Yr interfaceC17384Yr = c4y4.A01;
        int indexOfChild = ((C17254Ye) interfaceC17384Yr).A00.indexOfChild(view);
        if (indexOfChild >= 0) {
            if (c4y4.A00.A07(indexOfChild)) {
                C4Y4.A03(view, c4y4);
            }
            RecyclerView recyclerView = ((C17254Ye) interfaceC17384Yr).A00;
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

    public void setMeasuredDimension(int i, int i2) {
        this.mRecyclerView.setMeasuredDimension(i, i2);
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

    public boolean shouldReMeasureChild(View view, int i, int i2, C4YY c4yy) {
        return (this.mMeasurementCacheEnabled && isMeasurementUpToDate(view.getMeasuredWidth(), i, c4yy.width) && isMeasurementUpToDate(view.getMeasuredHeight(), i2, c4yy.height)) ? false : true;
    }

    public void smoothScrollToPosition(RecyclerView recyclerView, C4YB c4yb, int i) {
        Log.e(RecyclerView.TAG, "You must override smoothScrollToPosition to support smooth scrolling");
    }

    public void startSmoothScroll(C4Y6 c4y6) {
        C4Y6 c4y62 = this.mSmoothScroller;
        if (c4y62 != null && c4y6 != c4y62 && c4y62.A05) {
            c4y62.A01();
        }
        this.mSmoothScroller = c4y6;
        RecyclerView recyclerView = this.mRecyclerView;
        C4Y2 c4y2 = recyclerView.mViewFlinger;
        c4y2.A06.removeCallbacks(c4y2);
        c4y2.A03.abortAnimation();
        if (c4y6.A06) {
            String A0T = AnonymousClass001.A0T(c4y6);
            Log.w(RecyclerView.TAG, C03K.A0F("An instance of ", A0T, " was started more than once. Each instance of", A0T, " is intended to only be used once. You should create a new instance for each use."));
        }
        c4y6.A03 = recyclerView;
        c4y6.A02 = this;
        int i = c4y6.A00;
        if (i == -1) {
            throw AnonymousClass001.A0M("Invalid target position");
        }
        recyclerView.mState.A09 = i;
        c4y6.A05 = true;
        c4y6.A04 = true;
        c4y6.A01 = recyclerView.mLayout.findViewByPosition(i);
        c4y6.A03.mViewFlinger.A00();
        c4y6.A06 = true;
    }

    public void stopSmoothScroller() {
        C4Y6 c4y6 = this.mSmoothScroller;
        if (c4y6 != null) {
            c4y6.A01();
        }
    }

    public AbstractC17204Xz() {
        C4Zi c4Zi = new C4Zi() { // from class: X.4Ya
            @Override // kotlin.C4Zi
            public final View A2y(int i) {
                return AbstractC17204Xz.this.getChildAt(i);
            }

            @Override // kotlin.C4Zi
            public final int A40() {
                AbstractC17204Xz abstractC17204Xz = AbstractC17204Xz.this;
                return abstractC17204Xz.mWidth - abstractC17204Xz.getPaddingRight();
            }

            @Override // kotlin.C4Zi
            public final int A41() {
                return AbstractC17204Xz.this.getPaddingLeft();
            }

            @Override // kotlin.C4Zi
            public final int A2z(View view) {
                return AbstractC17204Xz.this.getDecoratedRight(view) + C17194Xx.A0B(view).rightMargin;
            }

            @Override // kotlin.C4Zi
            public final int A31(View view) {
                return AbstractC17204Xz.this.getDecoratedLeft(view) - C17194Xx.A0B(view).leftMargin;
            }
        };
        this.mHorizontalBoundCheckCallback = c4Zi;
        C4Zi c4Zi2 = new C4Zi() { // from class: X.4Yb
            @Override // kotlin.C4Zi
            public final View A2y(int i) {
                return AbstractC17204Xz.this.getChildAt(i);
            }

            @Override // kotlin.C4Zi
            public final int A40() {
                AbstractC17204Xz abstractC17204Xz = AbstractC17204Xz.this;
                return abstractC17204Xz.mHeight - abstractC17204Xz.getPaddingBottom();
            }

            @Override // kotlin.C4Zi
            public final int A41() {
                return AbstractC17204Xz.this.getPaddingTop();
            }

            @Override // kotlin.C4Zi
            public final int A2z(View view) {
                return AbstractC17204Xz.this.getDecoratedBottom(view) + C17194Xx.A0B(view).bottomMargin;
            }

            @Override // kotlin.C4Zi
            public final int A31(View view) {
                return AbstractC17204Xz.this.getDecoratedTop(view) - C17194Xx.A0B(view).topMargin;
            }
        };
        this.mVerticalBoundCheckCallback = c4Zi2;
        this.mHorizontalBoundCheck = new C4Zj(c4Zi);
        this.mVerticalBoundCheck = new C4Zj(c4Zi2);
        this.mRequestedSimpleAnimations = false;
        this.mIsAttachedToWindow = false;
        this.mAutoMeasure = false;
        this.mMeasurementCacheEnabled = true;
        this.mItemPrefetchEnabled = true;
    }

    public static int A03(AbstractC17204Xz abstractC17204Xz, int i) {
        return abstractC17204Xz.getPosition(abstractC17204Xz.getChildAt(i));
    }

    private void addViewInt(View view, int i, boolean z) {
        C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (z || AnonymousClass001.A1O(childViewHolderInt.mFlags & 8)) {
            this.mRecyclerView.mViewInfoStore.A00(childViewHolderInt);
        } else {
            this.mRecyclerView.mViewInfoStore.A01(childViewHolderInt);
        }
        C4YY A0B = C17194Xx.A0B(view);
        if (AnonymousClass001.A1O(childViewHolderInt.mFlags & 32) || AnonymousClass001.A1W(childViewHolderInt.mScrapContainer)) {
            if (AnonymousClass001.A1W(childViewHolderInt.mScrapContainer)) {
                childViewHolderInt.unScrap();
            } else {
                childViewHolderInt.clearReturnedFromScrapFlag();
            }
            this.mChildHelper.A0A(view, view.getLayoutParams(), i, false);
        } else {
            ViewParent parent = view.getParent();
            RecyclerView recyclerView = this.mRecyclerView;
            C4Y4 c4y4 = this.mChildHelper;
            if (parent == recyclerView) {
                int A06 = c4y4.A06(view);
                if (i == -1) {
                    i = this.mChildHelper.A04();
                }
                if (A06 == -1) {
                    throw AnonymousClass001.A0N(C03K.A09("Added View has RecyclerView as parent but view is not a real child. Unfiltered index:", this.mRecyclerView.exceptionLabel(), this.mRecyclerView.indexOfChild(view)));
                }
                if (A06 != i) {
                    this.mRecyclerView.mLayout.moveView(A06, i);
                }
            } else {
                int childCount = i < 0 ? C4Y4.A01(c4y4).getChildCount() : C4Y4.A00(c4y4, i);
                c4y4.A00.A05(childCount, false);
                RecyclerView A01 = C4Y4.A01(c4y4);
                A01.addView(view, childCount);
                A01.dispatchChildAttached(view);
                A0B.A02 = true;
                C4Y6 c4y6 = this.mSmoothScroller;
                if (c4y6 != null && c4y6.A05 && c4y6.A03.getChildLayoutPosition(view) == c4y6.A00) {
                    c4y6.A01 = view;
                }
            }
        }
        if (A0B.A00) {
            childViewHolderInt.itemView.invalidate();
            A0B.A00 = false;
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
        int max2 = Math.max(0, height - paddingBottom);
        if (this.mRecyclerView.getLayoutDirection() != 1) {
            if (min == 0) {
                min = Math.min(i, max);
            }
            max = min;
        } else if (max == 0) {
            max = Math.max(min, i3);
        }
        if (min2 == 0) {
            min2 = Math.min(i2, max2);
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

    private void scrapOrRecycleView(C4Y0 c4y0, int i, View view) {
        C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt.shouldIgnore()) {
            return;
        }
        if (AnonymousClass001.A1O(childViewHolderInt.mFlags & 4) && !AnonymousClass001.A1O(childViewHolderInt.mFlags & 8) && !this.mRecyclerView.mAdapter.mHasStableIds) {
            removeViewAt(i);
            c4y0.A0B(childViewHolderInt);
        } else {
            detachViewAt(i);
            c4y0.A09(view);
            this.mRecyclerView.mViewInfoStore.A01(childViewHolderInt);
        }
    }

    public boolean checkLayoutParams(C4YY c4yy) {
        return AnonymousClass001.A1W(c4yy);
    }

    public void detachAndScrapAttachedViews(@NonNull C4Y0 c4y0) {
        int childCount = getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                return;
            } else {
                scrapOrRecycleView(c4y0, childCount, getChildAt(childCount));
            }
        }
    }

    public void detachAndScrapViewAt(int i, @NonNull C4Y0 c4y0) {
        scrapOrRecycleView(c4y0, i, getChildAt(i));
    }

    public void detachViewAt(int i) {
        getChildAt(i);
        this.mChildHelper.A09(i);
    }

    @Nullable
    public View findViewByPosition(int i) {
        int childCount = getChildCount();
        for (int i2 = 0; i2 < childCount; i2++) {
            View childAt = getChildAt(i2);
            C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(childAt);
            if (childViewHolderInt != null && childViewHolderInt.getLayoutPosition() == i && !childViewHolderInt.shouldIgnore() && (this.mRecyclerView.mState.A0A || !AnonymousClass001.A1O(childViewHolderInt.mFlags & 8))) {
                return childAt;
            }
        }
        return null;
    }

    public int getBottomDecorationHeight(@NonNull View view) {
        return C17194Xx.A0B(view).A03.bottom;
    }

    public int getDecoratedBottom(@NonNull View view) {
        return view.getBottom() + C17194Xx.A0B(view).A03.bottom;
    }

    public int getDecoratedLeft(@NonNull View view) {
        return view.getLeft() - C17194Xx.A0B(view).A03.left;
    }

    public int getDecoratedMeasuredHeight(@NonNull View view) {
        Rect rect = C17194Xx.A0B(view).A03;
        return view.getMeasuredHeight() + rect.top + rect.bottom;
    }

    public int getDecoratedMeasuredWidth(@NonNull View view) {
        Rect rect = C17194Xx.A0B(view).A03;
        return view.getMeasuredWidth() + rect.left + rect.right;
    }

    public int getDecoratedRight(@NonNull View view) {
        return view.getRight() + C17194Xx.A0B(view).A03.right;
    }

    public int getDecoratedTop(@NonNull View view) {
        return view.getTop() - C17194Xx.A0B(view).A03.top;
    }

    @Px
    public int getHeight() {
        return this.mHeight;
    }

    public int getHeightMode() {
        return this.mHeightMode;
    }

    public int getItemViewType(@NonNull View view) {
        return RecyclerView.getChildViewHolderInt(view).mItemViewType;
    }

    public int getLeftDecorationWidth(@NonNull View view) {
        return C17194Xx.A0B(view).A03.left;
    }

    public int getPosition(@NonNull View view) {
        return C17194Xx.A0B(view).A01.getLayoutPosition();
    }

    public int getRightDecorationWidth(@NonNull View view) {
        return C17194Xx.A0B(view).A03.right;
    }

    public int getTopDecorationHeight(@NonNull View view) {
        return C17194Xx.A0B(view).A03.top;
    }

    @Px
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

    public void ignoreView(@NonNull View view) {
        ViewParent parent = view.getParent();
        RecyclerView recyclerView = this.mRecyclerView;
        if (parent != recyclerView || recyclerView.indexOfChild(view) == -1) {
            throw AnonymousClass001.A0M(C03K.A05("View should be fully attached to be ignored", this.mRecyclerView.exceptionLabel()));
        }
        C4Y1 c4y1 = C17194Xx.A0B(view).A01;
        c4y1.addFlags(128);
        this.mRecyclerView.mViewInfoStore.A02(c4y1);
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

    public void layoutDecorated(@NonNull View view, int i, int i2, int i3, int i4) {
        Rect rect = C17194Xx.A0B(view).A03;
        view.layout(i + rect.left, i2 + rect.top, i3 - rect.right, i4 - rect.bottom);
    }

    public void layoutDecoratedWithMargins(@NonNull View view, int i, int i2, int i3, int i4) {
        C4YY A0B = C17194Xx.A0B(view);
        Rect rect = A0B.A03;
        view.layout(i + rect.left + A0B.leftMargin, i2 + rect.top + A0B.topMargin, (i3 - rect.right) - A0B.rightMargin, (i4 - rect.bottom) - A0B.bottomMargin);
    }

    public void measureChild(@NonNull View view, int i, int i2) {
        C4YY A0B = C17194Xx.A0B(view);
        Rect itemDecorInsetsForChild = this.mRecyclerView.getItemDecorInsetsForChild(view);
        int i3 = i + itemDecorInsetsForChild.left + itemDecorInsetsForChild.right;
        int i4 = i2 + itemDecorInsetsForChild.top + itemDecorInsetsForChild.bottom;
        int childMeasureSpec = getChildMeasureSpec(this.mWidth, this.mWidthMode, getPaddingLeft() + getPaddingRight() + i3, A0B.width, canScrollHorizontally());
        int childMeasureSpec2 = getChildMeasureSpec(this.mHeight, this.mHeightMode, getPaddingTop() + getPaddingBottom() + i4, A0B.height, canScrollVertically());
        if (shouldMeasureChild(view, childMeasureSpec, childMeasureSpec2, A0B)) {
            view.measure(childMeasureSpec, childMeasureSpec2);
        }
    }

    public void measureChildWithMargins(@NonNull View view, int i, int i2) {
        C4YY A0B = C17194Xx.A0B(view);
        Rect itemDecorInsetsForChild = this.mRecyclerView.getItemDecorInsetsForChild(view);
        int i3 = i + itemDecorInsetsForChild.left + itemDecorInsetsForChild.right;
        int i4 = i2 + itemDecorInsetsForChild.top + itemDecorInsetsForChild.bottom;
        int childMeasureSpec = getChildMeasureSpec(this.mWidth, this.mWidthMode, getPaddingLeft() + getPaddingRight() + A0B.leftMargin + A0B.rightMargin + i3, A0B.width, canScrollHorizontally());
        int childMeasureSpec2 = getChildMeasureSpec(this.mHeight, this.mHeightMode, getPaddingTop() + getPaddingBottom() + A0B.topMargin + A0B.bottomMargin + i4, A0B.height, canScrollVertically());
        if (shouldMeasureChild(view, childMeasureSpec, childMeasureSpec2, A0B)) {
            view.measure(childMeasureSpec, childMeasureSpec2);
        }
    }

    public void moveView(int i, int i2) {
        View childAt = getChildAt(i);
        if (childAt == null) {
            throw AnonymousClass001.A0M(C03K.A09("Cannot move a child from non-existing index:", this.mRecyclerView.toString(), i));
        }
        detachViewAt(i);
        attachView(childAt, i2);
    }

    public void onInitializeAccessibilityNodeInfoForItem(View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
        C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt == null || AnonymousClass001.A1O(childViewHolderInt.mFlags & 8)) {
            return;
        }
        C4Y4 c4y4 = this.mChildHelper;
        if (c4y4.A02.contains(childViewHolderInt.itemView)) {
            return;
        }
        RecyclerView recyclerView = this.mRecyclerView;
        onInitializeAccessibilityNodeInfoForItem(recyclerView.mRecycler, recyclerView.mState, view, accessibilityNodeInfoCompat);
    }

    public boolean onRequestChildFocus(@NonNull RecyclerView recyclerView, @NonNull C4YB c4yb, @NonNull View view, @Nullable View view2) {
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

    public void removeAndRecycleAllViews(@NonNull C4Y0 c4y0) {
        int childCount = getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                return;
            }
            if (!RecyclerView.getChildViewHolderInt(getChildAt(childCount)).shouldIgnore()) {
                removeAndRecycleViewAt(childCount, c4y0);
            }
        }
    }

    public void removeAndRecycleView(@NonNull View view, @NonNull C4Y0 c4y0) {
        removeView(view);
        c4y0.A0A(view);
    }

    public void removeAndRecycleViewAt(int i, @NonNull C4Y0 c4y0) {
        View childAt = getChildAt(i);
        removeViewAt(i);
        c4y0.A0A(childAt);
    }

    public void removeViewAt(int i) {
        if (getChildAt(i) != null) {
            this.mChildHelper.A08(i);
        }
    }

    @java.lang.Deprecated
    public void setAutoMeasureEnabled(boolean z) {
        this.mAutoMeasure = z;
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

    public void setMeasurementCacheEnabled(boolean z) {
        this.mMeasurementCacheEnabled = z;
    }

    public boolean shouldMeasureChild(View view, int i, int i2, C4YY c4yy) {
        return (!view.isLayoutRequested() && this.mMeasurementCacheEnabled && isMeasurementUpToDate(view.getWidth(), i, c4yy.width) && isMeasurementUpToDate(view.getHeight(), i2, c4yy.height)) ? false : true;
    }

    public void stopIgnoringView(@NonNull View view) {
        C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        childViewHolderInt.stopIgnoring();
        childViewHolderInt.resetInternal();
        childViewHolderInt.addFlags(4);
    }

    public boolean performAccessibilityActionForItem(@NonNull View view, int i, @Nullable Bundle bundle) {
        return false;
    }

    public void getDecoratedBoundsWithMargins(@NonNull View view, @NonNull Rect rect) {
        RecyclerView.getDecoratedBoundsWithMarginsInt(view, rect);
    }

    @CallSuper
    public void onDetachedFromWindow(RecyclerView recyclerView, C4Y0 c4y0) {
    }

    public void onItemsUpdated(@NonNull RecyclerView recyclerView, int i, int i2, @Nullable Object obj) {
        onItemsUpdated(recyclerView, i, i2);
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC17204Xz.getChildMeasureSpec(int, int, int, int, boolean):int");
    }

    public void addDisappearingView(View view, int i) {
        addViewInt(view, i, true);
    }

    public void addView(View view, int i) {
        addViewInt(view, i, false);
    }

    public void attachView(@NonNull View view, int i) {
        attachView(view, i, C17194Xx.A0B(view));
    }

    public C4YY generateLayoutParams(Context context, AttributeSet attributeSet) {
        return new C4YY(context, attributeSet);
    }

    public void onInitializeAccessibilityEvent(@NonNull C4Y0 c4y0, @NonNull C4YB c4yb, @NonNull AccessibilityEvent accessibilityEvent) {
        RecyclerView recyclerView = this.mRecyclerView;
        if (recyclerView != null && accessibilityEvent != null) {
            boolean z = true;
            if (!recyclerView.canScrollVertically(1) && !this.mRecyclerView.canScrollVertically(-1) && !this.mRecyclerView.canScrollHorizontally(-1) && !this.mRecyclerView.canScrollHorizontally(1)) {
                z = false;
            }
            accessibilityEvent.setScrollable(z);
            C4Jy c4Jy = this.mRecyclerView.mAdapter;
            if (c4Jy != null) {
                accessibilityEvent.setItemCount(c4Jy.getItemCount());
            }
        }
    }

    public void onInitializeAccessibilityNodeInfo(@NonNull C4Y0 c4y0, @NonNull C4YB c4yb, @NonNull AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
        if (this.mRecyclerView.canScrollVertically(-1) || this.mRecyclerView.canScrollHorizontally(-1)) {
            AccessibilityNodeInfo accessibilityNodeInfo = accessibilityNodeInfoCompat.A00;
            accessibilityNodeInfo.addAction(8192);
            accessibilityNodeInfo.setScrollable(true);
        }
        if (this.mRecyclerView.canScrollVertically(1) || this.mRecyclerView.canScrollHorizontally(1)) {
            AccessibilityNodeInfo accessibilityNodeInfo2 = accessibilityNodeInfoCompat.A00;
            accessibilityNodeInfo2.addAction(4096);
            accessibilityNodeInfo2.setScrollable(true);
        }
        accessibilityNodeInfoCompat.A00.setCollectionInfo(AccessibilityNodeInfo.CollectionInfo.obtain(getRowCountForAccessibility(c4y0, c4yb), getColumnCountForAccessibility(c4y0, c4yb), false, 0));
    }

    @java.lang.Deprecated
    public boolean onRequestChildFocus(@NonNull RecyclerView recyclerView, @NonNull View view, @Nullable View view2) {
        if (!isSmoothScrolling() && recyclerView.mLayoutOrScrollCounter <= 0) {
            return false;
        }
        return true;
    }

    public boolean performAccessibilityAction(int i, @Nullable Bundle bundle) {
        RecyclerView recyclerView = this.mRecyclerView;
        return performAccessibilityAction(recyclerView.mRecycler, recyclerView.mState, i, bundle);
    }

    public boolean requestChildRectangleOnScreen(@NonNull RecyclerView recyclerView, @NonNull View view, @NonNull Rect rect, boolean z, boolean z2) {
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

    public void setMeasuredDimension(Rect rect, int i, int i2) {
        setMeasuredDimension(chooseSize(i, rect.width() + getPaddingLeft() + getPaddingRight(), this.mRecyclerView.getMinimumWidth()), chooseSize(i2, rect.height() + getPaddingTop() + getPaddingBottom(), this.mRecyclerView.getMinimumHeight()));
    }

    public void attachView(@NonNull View view, int i, C4YY c4yy) {
        C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        boolean A1O = AnonymousClass001.A1O(childViewHolderInt.mFlags & 8);
        C17144Xa c17144Xa = this.mRecyclerView.mViewInfoStore;
        if (A1O) {
            c17144Xa.A00(childViewHolderInt);
        } else {
            c17144Xa.A01(childViewHolderInt);
        }
        this.mChildHelper.A0A(view, c4yy, i, AnonymousClass001.A1O(childViewHolderInt.mFlags & 8));
    }
}
