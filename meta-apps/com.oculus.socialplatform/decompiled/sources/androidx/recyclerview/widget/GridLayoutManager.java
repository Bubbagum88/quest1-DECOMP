package androidx.recyclerview.widget;

import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.util.Log;
import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import com.oculus.qplclient.Utils;
import java.util.Arrays;
import kotlin.AbstractC17204Xz;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C17194Xx;
import kotlin.C4J0;
import kotlin.C4Y0;
import kotlin.C4Y1;
import kotlin.C4YB;
import kotlin.C4YL;
import kotlin.C4YY;
import kotlin.C4Z5;
import kotlin.C4ZA;
import kotlin.C4ZB;
import kotlin.C4ZM;
import kotlin.C4ZT;
import kotlin.C4ZW;

/* loaded from: classes3.dex */
public class GridLayoutManager extends LinearLayoutManager {
    public boolean A00;
    public int A01;
    public C4J0 A02;
    public int[] A03;
    public View[] A04;
    public final Rect A05;
    public final SparseIntArray A06;
    public final SparseIntArray A07;

    private int A06(int i, C4Y0 c4y0, C4YB c4yb) {
        if (!c4yb.A0A) {
            return this.A02.getCachedSpanGroupIndex(i, this.A01);
        }
        int A06 = c4y0.A06(i);
        if (A06 != -1) {
            return this.A02.getCachedSpanGroupIndex(A06, this.A01);
        }
        Log.w("GridLayoutManager", C03K.A03("Cannot find span size for pre layout position. ", i));
        return 0;
    }

    private int A07(int i, C4Y0 c4y0, C4YB c4yb) {
        if (!c4yb.A0A) {
            return this.A02.getCachedSpanIndex(i, this.A01);
        }
        int i2 = this.A06.get(i, -1);
        if (i2 != -1) {
            return i2;
        }
        int A06 = c4y0.A06(i);
        if (A06 != -1) {
            return this.A02.getCachedSpanIndex(A06, this.A01);
        }
        Log.w("GridLayoutManager", C03K.A03("Cannot find span size for pre layout position. It is not cached, not in the adapter. Pos:", i));
        return 0;
    }

    private int A08(int i, C4Y0 c4y0, C4YB c4yb) {
        if (!c4yb.A0A) {
            return this.A02.getSpanSize(i);
        }
        int i2 = this.A07.get(i, -1);
        if (i2 != -1) {
            return i2;
        }
        int A06 = c4y0.A06(i);
        if (A06 != -1) {
            return this.A02.getSpanSize(A06);
        }
        Log.w("GridLayoutManager", C03K.A03("Cannot find span size for pre layout position. It is not cached, not in the adapter. Pos:", i));
        return 1;
    }

    private void A09() {
        View[] viewArr = this.A04;
        if (viewArr == null || viewArr.length != this.A01) {
            this.A04 = new View[this.A01];
        }
    }

    private void A0A() {
        int paddingBottom;
        int paddingTop;
        if (this.mOrientation == 1) {
            paddingBottom = this.mWidth - getPaddingRight();
            paddingTop = getPaddingLeft();
        } else {
            paddingBottom = this.mHeight - getPaddingBottom();
            paddingTop = getPaddingTop();
        }
        A0B(paddingBottom - paddingTop);
    }

    private void A0B(int i) {
        int i2;
        int length;
        int[] iArr = this.A03;
        int i3 = this.A01;
        if (iArr == null || (length = iArr.length) != i3 + 1 || iArr[length - 1] != i) {
            iArr = new int[i3 + 1];
        }
        int i4 = 0;
        iArr[0] = 0;
        int i5 = i / i3;
        int i6 = i % i3;
        int i7 = 0;
        for (int i8 = 1; i8 <= i3; i8++) {
            i4 += i6;
            if (i4 <= 0 || i3 - i4 >= i6) {
                i2 = i5;
            } else {
                i2 = i5 + 1;
                i4 -= i3;
            }
            i7 += i2;
            iArr[i8] = i7;
        }
        this.A03 = iArr;
    }

    public final void A0F(int i) {
        if (i != this.A01) {
            this.A00 = true;
            if (i < 1) {
                throw AnonymousClass001.A0M(C03K.A03("Span count should be at least 1. Provided ", i));
            }
            this.A01 = i;
            this.A02.invalidateSpanIndexCache();
            requestLayout();
        }
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final void collectPrefetchPositionsForLayoutState(C4YB c4yb, C4ZB c4zb, C4ZW c4zw) {
        int i;
        int i2 = this.A01;
        for (int i3 = 0; i3 < this.A01 && (i = c4zb.A09) >= 0 && i < c4yb.A00() && i2 > 0; i3++) {
            c4zw.A1E(i, Math.max(0, c4zb.A06));
            i2 -= this.A02.getSpanSize(i);
            c4zb.A09 += c4zb.A0A;
        }
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final C4YY generateDefaultLayoutParams() {
        return this.mOrientation == 0 ? new C4ZM(-2, -1) : new C4ZM(-1, -2);
    }

    @Override // kotlin.AbstractC17204Xz
    public final C4YY generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof ViewGroup.MarginLayoutParams ? new C4ZM((ViewGroup.MarginLayoutParams) layoutParams) : new C4ZM(layoutParams);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int getColumnCountForAccessibility(C4Y0 c4y0, C4YB c4yb) {
        if (this.mOrientation == 1) {
            return this.A01;
        }
        int A00 = c4yb.A00();
        if (A00 < 1) {
            return 0;
        }
        return A06(A00 - 1, c4y0, c4yb) + 1;
    }

    @Override // kotlin.AbstractC17204Xz
    public final int getRowCountForAccessibility(C4Y0 c4y0, C4YB c4yb) {
        if (this.mOrientation == 0) {
            return this.A01;
        }
        int A00 = c4yb.A00();
        if (A00 < 1) {
            return 0;
        }
        return A06(A00 - 1, c4y0, c4yb) + 1;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0049, code lost:
    
        if (isLayoutRTL() == false) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00d4, code lost:
    
        if (r3 <= r18) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00d6, code lost:
    
        r1 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00d7, code lost:
    
        if (r6 != r1) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00ea, code lost:
    
        if (r3 > r17) goto L48;
     */
    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.View onFocusSearchFailed(android.view.View r25, int r26, kotlin.C4Y0 r27, kotlin.C4YB r28) {
        /*
            Method dump skipped, instructions count: 240
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.GridLayoutManager.onFocusSearchFailed(android.view.View, int, X.4Y0, X.4YB):android.view.View");
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsAdded(RecyclerView recyclerView, int i, int i2) {
        this.A02.invalidateSpanIndexCache();
        this.A02.invalidateSpanGroupIndexCache();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsChanged(RecyclerView recyclerView) {
        this.A02.invalidateSpanIndexCache();
        this.A02.invalidateSpanGroupIndexCache();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsMoved(RecyclerView recyclerView, int i, int i2, int i3) {
        this.A02.invalidateSpanIndexCache();
        this.A02.invalidateSpanGroupIndexCache();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsRemoved(RecyclerView recyclerView, int i, int i2) {
        this.A02.invalidateSpanIndexCache();
        this.A02.invalidateSpanGroupIndexCache();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsUpdated(RecyclerView recyclerView, int i, int i2, Object obj) {
        this.A02.invalidateSpanIndexCache();
        this.A02.invalidateSpanGroupIndexCache();
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final void onLayoutChildren(C4Y0 c4y0, C4YB c4yb) {
        if (c4yb.A0A) {
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                C4ZM c4zm = (C4ZM) getChildAt(i).getLayoutParams();
                int layoutPosition = ((C4YY) c4zm).A01.getLayoutPosition();
                this.A07.put(layoutPosition, c4zm.A01);
                this.A06.put(layoutPosition, c4zm.A00);
            }
        }
        super.onLayoutChildren(c4y0, c4yb);
        this.A07.clear();
        this.A06.clear();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void setMeasuredDimension(Rect rect, int i, int i2) {
        int chooseSize;
        int chooseSize2;
        if (this.A03 == null) {
            super.setMeasuredDimension(rect, i, i2);
        }
        int paddingLeft = getPaddingLeft() + getPaddingRight();
        int paddingTop = getPaddingTop() + getPaddingBottom();
        if (this.mOrientation == 1) {
            chooseSize2 = AbstractC17204Xz.chooseSize(i2, rect.height() + paddingTop, this.mRecyclerView.getMinimumHeight());
            int[] iArr = this.A03;
            chooseSize = AbstractC17204Xz.chooseSize(i, iArr[iArr.length - 1] + paddingLeft, this.mRecyclerView.getMinimumWidth());
        } else {
            chooseSize = AbstractC17204Xz.chooseSize(i, rect.width() + paddingLeft, this.mRecyclerView.getMinimumWidth());
            int[] iArr2 = this.A03;
            chooseSize2 = AbstractC17204Xz.chooseSize(i2, iArr2[iArr2.length - 1] + paddingTop, this.mRecyclerView.getMinimumHeight());
        }
        setMeasuredDimension(chooseSize, chooseSize2);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final void setStackFromEnd(boolean z) {
        if (z) {
            throw new UnsupportedOperationException("GridLayoutManager does not support stack from end. Consider using reverse layout");
        }
        super.setStackFromEnd(false);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final boolean supportsPredictiveItemAnimations() {
        return this.mPendingSavedState == null && !this.A00;
    }

    public GridLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.A00 = false;
        this.A01 = -1;
        this.A07 = new SparseIntArray();
        this.A06 = new SparseIntArray();
        this.A02 = new C4J0() { // from class: X.3In
            @Override // kotlin.C4J0
            public final int getSpanSize(int i3) {
                return 1;
            }

            @Override // kotlin.C4J0
            public final int getSpanIndex(int i3, int i4) {
                return i3 % i4;
            }
        };
        this.A05 = new Rect();
        A0F(AbstractC17204Xz.getProperties(context, attributeSet, i, i2).A01);
    }

    private void A0C(View view, int i, boolean z) {
        int i2;
        int i3;
        int childMeasureSpec;
        int childMeasureSpec2;
        C4ZM c4zm = (C4ZM) view.getLayoutParams();
        Rect rect = c4zm.A03;
        int i4 = rect.top + rect.bottom + c4zm.topMargin + c4zm.bottomMargin;
        int i5 = rect.left + rect.right + c4zm.leftMargin + c4zm.rightMargin;
        int i6 = c4zm.A00;
        int i7 = c4zm.A01;
        if (this.mOrientation == 1 && isLayoutRTL()) {
            int[] iArr = this.A03;
            int i8 = this.A01 - i6;
            i2 = iArr[i8];
            i3 = iArr[i8 - i7];
        } else {
            int[] iArr2 = this.A03;
            i2 = iArr2[i7 + i6];
            i3 = iArr2[i6];
        }
        int i9 = i2 - i3;
        if (this.mOrientation == 1) {
            childMeasureSpec2 = AbstractC17204Xz.getChildMeasureSpec(i9, i, i5, c4zm.width, false);
            childMeasureSpec = AbstractC17204Xz.getChildMeasureSpec(this.mOrientationHelper.A06(), this.mHeightMode, i4, c4zm.height, true);
        } else {
            childMeasureSpec = AbstractC17204Xz.getChildMeasureSpec(i9, i, i4, c4zm.height, false);
            childMeasureSpec2 = AbstractC17204Xz.getChildMeasureSpec(this.mOrientationHelper.A06(), this.mWidthMode, i5, c4zm.width, true);
        }
        C4YY A0B = C17194Xx.A0B(view);
        if (z ? shouldReMeasureChild(view, childMeasureSpec2, childMeasureSpec, A0B) : shouldMeasureChild(view, childMeasureSpec2, childMeasureSpec, A0B)) {
            view.measure(childMeasureSpec2, childMeasureSpec);
        }
    }

    public final int A0D() {
        return this.A01;
    }

    public final C4J0 A0E() {
        return this.A02;
    }

    @Override // kotlin.AbstractC17204Xz
    public final boolean checkLayoutParams(C4YY c4yy) {
        return c4yy instanceof C4ZM;
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final int computeHorizontalScrollOffset(C4YB c4yb) {
        return super.computeHorizontalScrollOffset(c4yb);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final int computeHorizontalScrollRange(C4YB c4yb) {
        return super.computeHorizontalScrollRange(c4yb);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final int computeVerticalScrollOffset(C4YB c4yb) {
        return super.computeVerticalScrollOffset(c4yb);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final int computeVerticalScrollRange(C4YB c4yb) {
        return super.computeVerticalScrollRange(c4yb);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final View findReferenceChild(C4Y0 c4y0, C4YB c4yb, boolean z, boolean z2) {
        int i;
        int childCount = getChildCount();
        int i2 = -1;
        int i3 = 1;
        if (z2) {
            i = getChildCount() - 1;
            i3 = -1;
        } else {
            i2 = childCount;
            i = 0;
        }
        int A00 = c4yb.A00();
        ensureLayoutState();
        int A05 = this.mOrientationHelper.A05();
        int A02 = this.mOrientationHelper.A02();
        View view = null;
        View view2 = null;
        while (i != i2) {
            View childAt = getChildAt(i);
            int position = getPosition(childAt);
            if (position >= 0 && position < A00 && A07(position, c4y0, c4yb) == 0) {
                if (AnonymousClass001.A1O(C17194Xx.A0B(childAt).A01.mFlags & 8)) {
                    if (view2 == null) {
                        view2 = childAt;
                    }
                } else {
                    if (this.mOrientationHelper.A0B(childAt) < A02 && this.mOrientationHelper.A08(childAt) >= A05) {
                        return childAt;
                    }
                    if (view == null) {
                        view = childAt;
                    }
                }
            }
            i += i3;
        }
        return view == null ? view2 : view;
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final void onAnchorReady(C4Y0 c4y0, C4YB c4yb, C4ZA c4za, int i) {
        A0A();
        if (c4yb.A00() > 0 && !c4yb.A0A) {
            boolean A1S = AnonymousClass001.A1S(i, 1);
            int A07 = A07(c4za.A02, c4y0, c4yb);
            if (A1S) {
                while (A07 > 0) {
                    int i2 = c4za.A02;
                    if (i2 <= 0) {
                        break;
                    }
                    int i3 = i2 - 1;
                    c4za.A02 = i3;
                    A07 = A07(i3, c4y0, c4yb);
                }
            } else {
                int A00 = c4yb.A00() - 1;
                int i4 = c4za.A02;
                while (i4 < A00) {
                    int i5 = i4 + 1;
                    int A072 = A07(i5, c4y0, c4yb);
                    if (A072 <= A07) {
                        break;
                    }
                    i4 = i5;
                    A07 = A072;
                }
                c4za.A02 = i4;
            }
        }
        A09();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onInitializeAccessibilityNodeInfoForItem(C4Y0 c4y0, C4YB c4yb, View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
        ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        if (!(layoutParams instanceof C4ZM)) {
            super.onInitializeAccessibilityNodeInfoForItem(view, accessibilityNodeInfoCompat);
            return;
        }
        C4ZM c4zm = (C4ZM) layoutParams;
        int A06 = A06(((C4YY) c4zm).A01.getLayoutPosition(), c4y0, c4yb);
        int i = this.mOrientation;
        int i2 = c4zm.A00;
        int i3 = c4zm.A01;
        accessibilityNodeInfoCompat.A00.setCollectionItemInfo(i == 0 ? AccessibilityNodeInfo.CollectionItemInfo.obtain(i2, i3, A06, 1, false, false) : AccessibilityNodeInfo.CollectionItemInfo.obtain(A06, 1, i2, i3, false, false));
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final void onLayoutCompleted(C4YB c4yb) {
        super.onLayoutCompleted(c4yb);
        this.A00 = false;
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final int scrollHorizontallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        A0A();
        A09();
        return super.scrollHorizontallyBy(i, c4y0, c4yb);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
    public final int scrollVerticallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        A0A();
        A09();
        return super.scrollVerticallyBy(i, c4y0, c4yb);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final void layoutChunk(C4Y0 c4y0, C4YB c4yb, C4ZB c4zb, C4ZT c4zt) {
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int makeMeasureSpec;
        int childMeasureSpec;
        int i8;
        View A01;
        C4Z5 c4z5 = this.mOrientationHelper;
        if (c4z5 instanceof C4YL) {
            i = c4z5.A02.mWidthMode;
        } else {
            i = c4z5.A02.mHeightMode;
        }
        int i9 = 0;
        boolean z = i != 1073741824;
        if (getChildCount() > 0) {
            i2 = this.A03[this.A01];
        } else {
            i2 = 0;
        }
        if (z) {
            A0A();
        }
        boolean A1S = AnonymousClass001.A1S(c4zb.A0A, 1);
        int i10 = this.A01;
        if (!A1S) {
            i10 = A07(c4zb.A09, c4y0, c4yb) + A08(c4zb.A09, c4y0, c4yb);
        }
        int i11 = 0;
        while (i11 < this.A01 && (i8 = c4zb.A09) >= 0 && i8 < c4yb.A00() && i10 > 0) {
            int A08 = A08(i8, c4y0, c4yb);
            int i12 = this.A01;
            if (A08 > i12) {
                StringBuilder A0j = AnonymousClass001.A0j("Item at position ");
                A0j.append(i8);
                A0j.append(" requires ");
                A0j.append(A08);
                A0j.append(" spans but GridLayoutManager has only ");
                A0j.append(i12);
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" spans.", A0j));
            }
            i10 -= A08;
            if (i10 < 0 || (A01 = c4zb.A01(c4y0)) == null) {
                break;
            }
            this.A04[i11] = A01;
            i11++;
        }
        if (i11 == 0) {
            c4zt.A01 = true;
            return;
        }
        float f = Utils.MEMORY_PRESSURE_0;
        int i13 = 0;
        int i14 = -1;
        int i15 = i11 - 1;
        int i16 = -1;
        if (A1S) {
            i14 = i11;
            i16 = 1;
            View view = this.A04[0];
            C4ZM c4zm = (C4ZM) view.getLayoutParams();
            int A082 = A08(getPosition(view), c4y0, c4yb);
            c4zm.A01 = A082;
            c4zm.A00 = 0;
            i13 = 0 + A082;
            i15 = 0 + 1;
        }
        while (i15 != i14) {
            View view2 = this.A04[i15];
            C4ZM c4zm2 = (C4ZM) view2.getLayoutParams();
            int A083 = A08(getPosition(view2), c4y0, c4yb);
            c4zm2.A01 = A083;
            c4zm2.A00 = i13;
            i13 += A083;
            i15 += i16;
        }
        int i17 = 0;
        for (int i18 = 0; i18 < i11; i18++) {
            View view3 = this.A04[i18];
            if (c4zb.A0B == null) {
                if (A1S) {
                    addView(view3, -1);
                } else {
                    addView(view3, 0);
                }
            } else if (A1S) {
                addDisappearingView(view3, -1);
            } else {
                addDisappearingView(view3, 0);
            }
            calculateItemDecorationsForChild(view3, this.A05);
            A0C(view3, i, false);
            int A09 = this.mOrientationHelper.A09(view3);
            if (A09 > i17) {
                i17 = A09;
            }
            float A0A = (this.mOrientationHelper.A0A(view3) * 1.0f) / ((C4ZM) view3.getLayoutParams()).A01;
            if (A0A > f) {
                f = A0A;
            }
        }
        if (z) {
            A0B(Math.max(Math.round(f * this.A01), i2));
            i17 = 0;
            for (int i19 = 0; i19 < i11; i19++) {
                View view4 = this.A04[i19];
                A0C(view4, 1073741824, true);
                int A092 = this.mOrientationHelper.A09(view4);
                if (A092 > i17) {
                    i17 = A092;
                }
            }
        }
        for (int i20 = 0; i20 < i11; i20++) {
            View view5 = this.A04[i20];
            if (this.mOrientationHelper.A09(view5) != i17) {
                C4ZM c4zm3 = (C4ZM) view5.getLayoutParams();
                Rect rect = c4zm3.A03;
                int i21 = rect.top + rect.bottom + c4zm3.topMargin + c4zm3.bottomMargin;
                int i22 = rect.left + rect.right + c4zm3.leftMargin + c4zm3.rightMargin;
                int i23 = c4zm3.A00;
                int i24 = c4zm3.A01;
                if (this.mOrientation == 1 && isLayoutRTL()) {
                    int[] iArr = this.A03;
                    int i25 = this.A01 - i23;
                    i6 = iArr[i25];
                    i7 = iArr[i25 - i24];
                } else {
                    int[] iArr2 = this.A03;
                    i6 = iArr2[i24 + i23];
                    i7 = iArr2[i23];
                }
                int i26 = i6 - i7;
                if (this.mOrientation == 1) {
                    makeMeasureSpec = AbstractC17204Xz.getChildMeasureSpec(i26, 1073741824, i22, c4zm3.width, false);
                    childMeasureSpec = View.MeasureSpec.makeMeasureSpec(i17 - i21, 1073741824);
                } else {
                    makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(i17 - i22, 1073741824);
                    childMeasureSpec = AbstractC17204Xz.getChildMeasureSpec(i26, 1073741824, i21, c4zm3.height, false);
                }
                if (shouldReMeasureChild(view5, makeMeasureSpec, childMeasureSpec, C17194Xx.A0B(view5))) {
                    view5.measure(makeMeasureSpec, childMeasureSpec);
                }
            }
        }
        c4zt.A00 = i17;
        int i27 = this.mOrientation;
        int i28 = c4zb.A03;
        if (i27 == 1) {
            i5 = c4zb.A05;
            i9 = i5 - i17;
            if (i28 != -1) {
                i9 = i5;
                i5 = i17 + i5;
            }
            i3 = 0;
            i4 = 0;
        } else {
            int i29 = c4zb.A05;
            i3 = i17 + i29;
            i4 = i29;
            if (i28 == -1) {
                i4 = i29 - i17;
                i3 = i29;
            }
            i5 = 0;
        }
        for (int i30 = 0; i30 < i11; i30++) {
            View view6 = this.A04[i30];
            C4ZM c4zm4 = (C4ZM) view6.getLayoutParams();
            if (this.mOrientation != 1) {
                i9 = getPaddingTop() + this.A03[c4zm4.A00];
                i5 = this.mOrientationHelper.A0A(view6) + i9;
            } else {
                boolean isLayoutRTL = isLayoutRTL();
                int paddingLeft = getPaddingLeft();
                int[] iArr3 = this.A03;
                if (isLayoutRTL) {
                    i3 = paddingLeft + iArr3[this.A01 - c4zm4.A00];
                    i4 = i3 - this.mOrientationHelper.A0A(view6);
                } else {
                    int i31 = paddingLeft + iArr3[c4zm4.A00];
                    i4 = i31;
                    i3 = this.mOrientationHelper.A0A(view6) + i31;
                }
            }
            layoutDecoratedWithMargins(view6, i4, i9, i3, i5);
            C4Y1 c4y1 = ((C4YY) c4zm4).A01;
            if (AnonymousClass001.A1O(c4y1.mFlags & 8) || AnonymousClass001.A1O(c4y1.mFlags & 2)) {
                c4zt.A03 = true;
            }
            c4zt.A02 |= view6.hasFocusable();
        }
        Arrays.fill(this.A04, (Object) null);
    }

    public GridLayoutManager(Context context, int i) {
        super(context);
        this.A00 = false;
        this.A01 = -1;
        this.A07 = new SparseIntArray();
        this.A06 = new SparseIntArray();
        this.A02 = new C4J0() { // from class: X.3In
            @Override // kotlin.C4J0
            public final int getSpanSize(int i3) {
                return 1;
            }

            @Override // kotlin.C4J0
            public final int getSpanIndex(int i3, int i4) {
                return i3 % i4;
            }
        };
        this.A05 = new Rect();
        A0F(i);
    }

    @Override // kotlin.AbstractC17204Xz
    public final C4YY generateLayoutParams(Context context, AttributeSet attributeSet) {
        return new C4ZM(context, attributeSet);
    }
}
