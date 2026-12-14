package androidx.recyclerview.widget;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.PointF;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.view.View;
import android.view.accessibility.AccessibilityEvent;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.oculus.qplclient.Utils;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.util.List;
import kotlin.AbstractC17204Xz;
import kotlin.AnonymousClass001;
import kotlin.C02r;
import kotlin.C03K;
import kotlin.C17174Xd;
import kotlin.C17294Yi;
import kotlin.C1Gc;
import kotlin.C4Y0;
import kotlin.C4Y1;
import kotlin.C4Y6;
import kotlin.C4YB;
import kotlin.C4YK;
import kotlin.C4YL;
import kotlin.C4YY;
import kotlin.C4Z5;
import kotlin.C4ZA;
import kotlin.C4ZB;
import kotlin.C4ZF;
import kotlin.C4ZT;
import kotlin.C4ZW;
import kotlin.InterfaceC17324Yl;

/* loaded from: classes3.dex */
public class LinearLayoutManager extends AbstractC17204Xz implements InterfaceC17324Yl {
    public static final boolean DEBUG = false;
    public static final int HORIZONTAL = 0;
    public static final int INVALID_OFFSET = Integer.MIN_VALUE;
    public static final float MAX_SCROLL_FACTOR = 0.33333334f;
    public static final String TAG = "LinearLayoutManager";
    public static final int VERTICAL = 1;
    public final C4ZA mAnchorInfo;
    public int mInitialPrefetchItemCount;
    public boolean mLastStackFromEnd;
    public final C4ZT mLayoutChunkResult;
    public C4ZB mLayoutState;
    public int mOrientation;
    public C4Z5 mOrientationHelper;
    public SavedState mPendingSavedState;
    public int mPendingScrollPosition;
    public int mPendingScrollPositionOffset;
    public boolean mRecycleChildrenOnDetach;
    public int[] mReusableIntPair;
    public boolean mReverseLayout;
    public boolean mShouldReverseLayout;
    public boolean mSmoothScrollbarEnabled;
    public boolean mStackFromEnd;

    @SuppressLint({"BanParcelableUsage"})
    @RestrictTo({C02r.LIBRARY})
    public static class SavedState implements Parcelable {
        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.Creator<SavedState>() { // from class: X.4ZO
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ LinearLayoutManager.SavedState createFromParcel(Parcel parcel) {
                return new LinearLayoutManager.SavedState(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ LinearLayoutManager.SavedState[] newArray(int i) {
                return new LinearLayoutManager.SavedState[i];
            }
        };
        public int A00;
        public boolean A01;
        public int A02;

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            parcel.writeInt(this.A02);
            parcel.writeInt(this.A00);
            parcel.writeInt(this.A01 ? 1 : 0);
        }

        public SavedState(Parcel parcel) {
            this.A02 = parcel.readInt();
            this.A00 = parcel.readInt();
            this.A01 = C1Gc.A1W(parcel.readInt());
        }

        public SavedState(SavedState savedState) {
            this.A02 = savedState.A02;
            this.A00 = savedState.A00;
            this.A01 = savedState.A01;
        }

        public SavedState() {
        }
    }

    public LinearLayoutManager(Context context) {
        this(context, 1, false);
    }

    private int computeScrollExtent(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        ensureLayoutState();
        return C4ZF.A00(findFirstVisibleChildClosestToStart(!this.mSmoothScrollbarEnabled, true), findFirstVisibleChildClosestToEnd(!this.mSmoothScrollbarEnabled, true), this.mOrientationHelper, this, c4yb, this.mSmoothScrollbarEnabled);
    }

    private int computeScrollOffset(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        ensureLayoutState();
        return C4ZF.A02(findFirstVisibleChildClosestToStart(!this.mSmoothScrollbarEnabled, true), findFirstVisibleChildClosestToEnd(!this.mSmoothScrollbarEnabled, true), this.mOrientationHelper, this, c4yb, this.mSmoothScrollbarEnabled, this.mShouldReverseLayout);
    }

    private int computeScrollRange(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        ensureLayoutState();
        return C4ZF.A01(findFirstVisibleChildClosestToStart(!this.mSmoothScrollbarEnabled, true), findFirstVisibleChildClosestToEnd(!this.mSmoothScrollbarEnabled, true), this.mOrientationHelper, this, c4yb, this.mSmoothScrollbarEnabled);
    }

    private void logChildren() {
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            getPosition(childAt);
            this.mOrientationHelper.A0B(childAt);
        }
    }

    public int convertFocusDirectionToLayoutDirection(int i) {
        if (i != 1) {
            if (i != 2) {
                if (i != 17) {
                    if (i == 33) {
                        return this.mOrientation == 1 ? -1 : Integer.MIN_VALUE;
                    }
                    if (i != 66) {
                        return (i == 130 && this.mOrientation == 1) ? 1 : Integer.MIN_VALUE;
                    }
                    if (this.mOrientation != 0) {
                        return Integer.MIN_VALUE;
                    }
                } else if (this.mOrientation != 0) {
                    return Integer.MIN_VALUE;
                }
            } else if (this.mOrientation != 1 && isLayoutRTL()) {
                return -1;
            }
            return 1;
        }
        if (this.mOrientation != 1 && isLayoutRTL()) {
            return 1;
        }
        return -1;
    }

    @Override // kotlin.AbstractC17204Xz
    public C4YY generateDefaultLayoutParams() {
        return new C4YY(-2, -2);
    }

    @Override // kotlin.AbstractC17204Xz
    public boolean isAutoMeasureEnabled() {
        return true;
    }

    public void onAnchorReady(C4Y0 c4y0, C4YB c4yb, C4ZA c4za, int i) {
    }

    @Override // kotlin.AbstractC17204Xz
    public void onLayoutCompleted(C4YB c4yb) {
        this.mPendingSavedState = null;
        this.mPendingScrollPosition = -1;
        this.mPendingScrollPositionOffset = Integer.MIN_VALUE;
        this.mAnchorInfo.A00();
    }

    public void setReverseLayout(boolean z) {
        assertNotInLayoutOrScroll(null);
        if (z != this.mReverseLayout) {
            this.mReverseLayout = z;
            requestLayout();
        }
    }

    public void setStackFromEnd(boolean z) {
        assertNotInLayoutOrScroll(null);
        if (this.mStackFromEnd != z) {
            this.mStackFromEnd = z;
            requestLayout();
        }
    }

    private View findPartiallyOrCompletelyInvisibleChildClosestToEnd() {
        return this.mShouldReverseLayout ? findFirstPartiallyOrCompletelyInvisibleChild() : findLastPartiallyOrCompletelyInvisibleChild();
    }

    private View findPartiallyOrCompletelyInvisibleChildClosestToStart() {
        return this.mShouldReverseLayout ? findLastPartiallyOrCompletelyInvisibleChild() : findFirstPartiallyOrCompletelyInvisibleChild();
    }

    private int fixLayoutEndGap(int i, C4Y0 c4y0, C4YB c4yb, boolean z) {
        int A02;
        int A022 = this.mOrientationHelper.A02() - i;
        if (A022 <= 0) {
            return 0;
        }
        int i2 = -scrollBy(-A022, c4y0, c4yb);
        int i3 = i + i2;
        if (!z || (A02 = this.mOrientationHelper.A02() - i3) <= 0) {
            return i2;
        }
        this.mOrientationHelper.A0E(A02);
        return A02 + i2;
    }

    private int fixLayoutStartGap(int i, C4Y0 c4y0, C4YB c4yb, boolean z) {
        int A00;
        int A002 = C4Z5.A00(this.mOrientationHelper, i);
        if (A002 <= 0) {
            return 0;
        }
        int i2 = -scrollBy(A002, c4y0, c4yb);
        int i3 = i + i2;
        if (!z || (A00 = C4Z5.A00(this.mOrientationHelper, i3)) <= 0) {
            return i2;
        }
        this.mOrientationHelper.A0E(-A00);
        return i2 - A00;
    }

    private View getChildClosestToEnd() {
        return getChildAt(this.mShouldReverseLayout ? 0 : getChildCount() - 1);
    }

    private View getChildClosestToStart() {
        return getChildAt(this.mShouldReverseLayout ? getChildCount() - 1 : 0);
    }

    private void layoutForPredictiveAnimations(C4Y0 c4y0, C4YB c4yb, int i, int i2) {
        if (!c4yb.A0C || getChildCount() == 0 || c4yb.A0A || !supportsPredictiveItemAnimations()) {
            return;
        }
        List<C4Y1> list = c4y0.A07;
        int size = list.size();
        int A03 = AbstractC17204Xz.A03(this, 0);
        int i3 = 0;
        int i4 = 0;
        for (int i5 = 0; i5 < size; i5++) {
            C4Y1 c4y1 = list.get(i5);
            if (!AnonymousClass001.A1O(c4y1.mFlags & 8)) {
                boolean A1T = AnonymousClass001.A1T(c4y1.getLayoutPosition(), A03);
                boolean z = this.mShouldReverseLayout;
                int A09 = this.mOrientationHelper.A09(c4y1.itemView);
                if (A1T != z) {
                    i3 += A09;
                } else {
                    i4 += A09;
                }
            }
        }
        this.mLayoutState.A0B = list;
        if (i3 > 0) {
            updateLayoutStateToFillStart(getPosition(getChildClosestToStart()), i);
            C4ZB c4zb = this.mLayoutState;
            c4zb.A01 = i3;
            c4zb.A00 = 0;
            C4ZB.A00(null, c4zb);
            fill(c4y0, this.mLayoutState, c4yb, false);
        }
        if (i4 > 0) {
            updateLayoutStateToFillEnd(getPosition(getChildClosestToEnd()), i2);
            C4ZB c4zb2 = this.mLayoutState;
            c4zb2.A01 = i4;
            c4zb2.A00 = 0;
            C4ZB.A00(null, c4zb2);
            fill(c4y0, this.mLayoutState, c4yb, false);
        }
        this.mLayoutState.A0B = null;
    }

    private void recycleByLayoutState(C4Y0 c4y0, C4ZB c4zb) {
        if (!c4zb.A08 || c4zb.A07) {
            return;
        }
        int i = c4zb.A06;
        int i2 = c4zb.A04;
        if (c4zb.A03 == -1) {
            recycleViewsFromEnd(c4y0, i, i2);
        } else {
            recycleViewsFromStart(c4y0, i, i2);
        }
    }

    private void recycleChildren(C4Y0 c4y0, int i, int i2) {
        if (i == i2) {
            return;
        }
        if (i2 <= i) {
            while (i > i2) {
                removeAndRecycleViewAt(i, c4y0);
                i--;
            }
        } else {
            while (true) {
                i2--;
                if (i2 < i) {
                    return;
                } else {
                    removeAndRecycleViewAt(i2, c4y0);
                }
            }
        }
    }

    private void recycleViewsFromStart(C4Y0 c4y0, int i, int i2) {
        int i3;
        int i4;
        if (i >= 0) {
            int i5 = i - i2;
            int childCount = getChildCount();
            if (!this.mShouldReverseLayout) {
                i3 = 0;
                while (i4 < childCount) {
                    View childAt = getChildAt(i4);
                    i4 = (this.mOrientationHelper.A08(childAt) <= i5 && this.mOrientationHelper.A0C(childAt) <= i5) ? i4 + 1 : 0;
                }
                return;
            }
            i3 = childCount - 1;
            i4 = i3;
            while (i4 >= 0) {
                View childAt2 = getChildAt(i4);
                if (this.mOrientationHelper.A08(childAt2) <= i5 && this.mOrientationHelper.A0C(childAt2) <= i5) {
                    i4--;
                }
            }
            return;
            recycleChildren(c4y0, i3, i4);
        }
    }

    private void resolveShouldLayoutReverse() {
        this.mShouldReverseLayout = (this.mOrientation == 1 || !isLayoutRTL()) ? this.mReverseLayout : !this.mReverseLayout;
    }

    private boolean updateAnchorFromPendingData(C4YB c4yb, C4ZA c4za) {
        int i;
        int A05;
        int i2;
        int A02;
        int i3;
        int A022;
        if (!c4yb.A0A && (i = this.mPendingScrollPosition) != -1) {
            if (i >= 0 && i < c4yb.A00()) {
                c4za.A02 = i;
                SavedState savedState = this.mPendingSavedState;
                if (savedState == null || savedState.A02 < 0) {
                    if (this.mPendingScrollPositionOffset == Integer.MIN_VALUE) {
                        View findViewByPosition = findViewByPosition(i);
                        if (findViewByPosition != null) {
                            if (this.mOrientationHelper.A09(findViewByPosition) <= this.mOrientationHelper.A06()) {
                                if (C4Z5.A00(this.mOrientationHelper, this.mOrientationHelper.A0B(findViewByPosition)) < 0) {
                                    c4za.A01 = this.mOrientationHelper.A05();
                                    c4za.A04 = false;
                                    return true;
                                }
                                if (this.mOrientationHelper.A02() - this.mOrientationHelper.A08(findViewByPosition) < 0) {
                                    c4za.A01 = this.mOrientationHelper.A02();
                                    c4za.A04 = true;
                                    return true;
                                }
                                boolean z = c4za.A04;
                                C4Z5 c4z5 = this.mOrientationHelper;
                                if (z) {
                                    A05 = c4z5.A08(findViewByPosition);
                                    i2 = this.mOrientationHelper.A07();
                                } else {
                                    A022 = c4z5.A0B(findViewByPosition);
                                }
                            }
                        } else if (getChildCount() > 0) {
                            c4za.A04 = AnonymousClass001.A1T(this.mPendingScrollPosition, AbstractC17204Xz.A03(this, 0)) == this.mShouldReverseLayout;
                        }
                        A022 = AbstractC17204Xz.A02(c4za.A03, c4za.A04 ? 1 : 0);
                    } else {
                        boolean z2 = this.mShouldReverseLayout;
                        c4za.A04 = z2;
                        C4Z5 c4z52 = this.mOrientationHelper;
                        if (z2) {
                            A02 = c4z52.A02();
                            i3 = this.mPendingScrollPositionOffset;
                            A022 = A02 - i3;
                        } else {
                            A05 = c4z52.A05();
                            i2 = this.mPendingScrollPositionOffset;
                        }
                    }
                    A022 = A05 + i2;
                } else {
                    boolean z3 = savedState.A01;
                    c4za.A04 = z3;
                    C4Z5 c4z53 = this.mOrientationHelper;
                    if (z3) {
                        A02 = c4z53.A02();
                        i3 = this.mPendingSavedState.A00;
                        A022 = A02 - i3;
                    } else {
                        A05 = c4z53.A05();
                        i2 = this.mPendingSavedState.A00;
                        A022 = A05 + i2;
                    }
                }
                c4za.A01 = A022;
                return true;
            }
            this.mPendingScrollPosition = -1;
            this.mPendingScrollPositionOffset = Integer.MIN_VALUE;
        }
        return false;
    }

    private void updateLayoutState(int i, int i2, boolean z, C4YB c4yb) {
        int A05;
        C4ZB c4zb = this.mLayoutState;
        c4zb.A07 = resolveIsInfinite();
        c4zb.A03 = i;
        int[] iArr = this.mReusableIntPair;
        iArr[0] = 0;
        iArr[1] = 0;
        calculateExtraLayoutSpace(c4yb, iArr);
        int[] iArr2 = this.mReusableIntPair;
        int max = Math.max(0, iArr2[0]);
        int max2 = Math.max(0, iArr2[1]);
        boolean z2 = i == 1;
        C4ZB c4zb2 = this.mLayoutState;
        int i3 = max;
        if (z2) {
            i3 = max2;
        }
        c4zb2.A01 = i3;
        if (!z2) {
            max = max2;
        }
        c4zb2.A04 = max;
        if (z2) {
            c4zb2.A01 = i3 + this.mOrientationHelper.A03();
            View childClosestToEnd = getChildClosestToEnd();
            C4ZB c4zb3 = this.mLayoutState;
            c4zb3.A0A = this.mShouldReverseLayout ? -1 : 1;
            int position = getPosition(childClosestToEnd);
            C4ZB c4zb4 = this.mLayoutState;
            c4zb3.A09 = position + c4zb4.A0A;
            c4zb4.A05 = this.mOrientationHelper.A08(childClosestToEnd);
            A05 = this.mOrientationHelper.A08(childClosestToEnd) - this.mOrientationHelper.A02();
        } else {
            View childClosestToStart = getChildClosestToStart();
            this.mLayoutState.A01 += this.mOrientationHelper.A05();
            C4ZB c4zb5 = this.mLayoutState;
            c4zb5.A0A = this.mShouldReverseLayout ? 1 : -1;
            int position2 = getPosition(childClosestToStart);
            C4ZB c4zb6 = this.mLayoutState;
            c4zb5.A09 = position2 + c4zb6.A0A;
            c4zb6.A05 = this.mOrientationHelper.A0B(childClosestToStart);
            A05 = (-this.mOrientationHelper.A0B(childClosestToStart)) + this.mOrientationHelper.A05();
        }
        C4ZB c4zb7 = this.mLayoutState;
        c4zb7.A00 = i2;
        if (z) {
            c4zb7.A00 = i2 - A05;
        }
        c4zb7.A06 = A05;
    }

    private void updateLayoutStateToFillEnd(C4ZA c4za) {
        updateLayoutStateToFillEnd(c4za.A02, c4za.A01);
    }

    private void updateLayoutStateToFillStart(C4ZA c4za) {
        updateLayoutStateToFillStart(c4za.A02, c4za.A01);
    }

    @Override // kotlin.AbstractC17204Xz
    public void assertNotInLayoutOrScroll(String str) {
        if (this.mPendingSavedState == null) {
            super.assertNotInLayoutOrScroll(str);
        }
    }

    @Override // kotlin.AbstractC17204Xz
    public boolean canScrollHorizontally() {
        return AnonymousClass001.A1P(this.mOrientation);
    }

    @Override // kotlin.AbstractC17204Xz
    public boolean canScrollVertically() {
        return C1Gc.A1W(this.mOrientation);
    }

    @Override // kotlin.AbstractC17204Xz
    public void collectAdjacentPrefetchPositions(int i, int i2, C4YB c4yb, C4ZW c4zw) {
        if (this.mOrientation != 0) {
            i = i2;
        }
        if (getChildCount() == 0 || i == 0) {
            return;
        }
        ensureLayoutState();
        updateLayoutState(i > 0 ? 1 : -1, Math.abs(i), true, c4yb);
        collectPrefetchPositionsForLayoutState(c4yb, this.mLayoutState, c4zw);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000c, code lost:
    
        if (r0 != false) goto L8;
     */
    @Override // kotlin.AbstractC17204Xz
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void collectInitialPrefetchPositions(int r6, kotlin.C4ZW r7) {
        /*
            r5 = this;
            androidx.recyclerview.widget.LinearLayoutManager$SavedState r0 = r5.mPendingSavedState
            r4 = -1
            r3 = 0
            if (r0 == 0) goto L1e
            int r2 = r0.A02
            if (r2 < 0) goto L1e
            boolean r0 = r0.A01
        Lc:
            if (r0 == 0) goto L2d
        Le:
            r1 = 0
        Lf:
            int r0 = r5.mInitialPrefetchItemCount
            if (r1 >= r0) goto L2f
            if (r2 < 0) goto L2f
            if (r2 >= r6) goto L2f
            r7.A1E(r2, r3)
            int r2 = r2 + r4
            int r1 = r1 + 1
            goto Lf
        L1e:
            r5.resolveShouldLayoutReverse()
            boolean r0 = r5.mShouldReverseLayout
            int r2 = r5.mPendingScrollPosition
            if (r2 != r4) goto Lc
            r2 = 0
            if (r0 == 0) goto L2d
            int r2 = r6 + (-1)
            goto Le
        L2d:
            r4 = 1
            goto Le
        L2f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.collectInitialPrefetchPositions(int, X.4ZW):void");
    }

    public void collectPrefetchPositionsForLayoutState(C4YB c4yb, C4ZB c4zb, C4ZW c4zw) {
        int i = c4zb.A09;
        if (i < 0 || i >= c4yb.A00()) {
            return;
        }
        c4zw.A1E(i, Math.max(0, c4zb.A06));
    }

    public C4ZB createLayoutState() {
        return new C4ZB();
    }

    public void ensureLayoutState() {
        if (this.mLayoutState == null) {
            this.mLayoutState = new C4ZB();
        }
    }

    public int fill(C4Y0 c4y0, C4ZB c4zb, C4YB c4yb, boolean z) {
        int i;
        int i2 = c4zb.A00;
        int i3 = c4zb.A06;
        if (i3 != Integer.MIN_VALUE) {
            if (i2 < 0) {
                c4zb.A06 = i3 + i2;
            }
            recycleByLayoutState(c4y0, c4zb);
        }
        int i4 = c4zb.A00 + c4zb.A01;
        C4ZT c4zt = this.mLayoutChunkResult;
        while (true) {
            if ((!c4zb.A07 && i4 <= 0) || (i = c4zb.A09) < 0 || i >= c4yb.A00()) {
                break;
            }
            c4zt.A00 = 0;
            c4zt.A01 = false;
            c4zt.A03 = false;
            c4zt.A02 = false;
            layoutChunk(c4y0, c4yb, c4zb, c4zt);
            if (!c4zt.A01) {
                int i5 = c4zb.A05;
                int i6 = c4zt.A00;
                c4zb.A05 = i5 + (c4zb.A03 * i6);
                if (!c4zt.A03 || c4zb.A0B != null || !c4yb.A0A) {
                    c4zb.A00 -= i6;
                    i4 -= i6;
                }
                int i7 = c4zb.A06;
                if (i7 != Integer.MIN_VALUE) {
                    int i8 = i7 + i6;
                    c4zb.A06 = i8;
                    int i9 = c4zb.A00;
                    if (i9 < 0) {
                        c4zb.A06 = i8 + i9;
                    }
                    recycleByLayoutState(c4y0, c4zb);
                }
                if (z && c4zt.A02) {
                    break;
                }
            } else {
                break;
            }
        }
        return i2 - c4zb.A00;
    }

    public View findFirstVisibleChildClosestToEnd(boolean z, boolean z2) {
        return this.mShouldReverseLayout ? findOneVisibleChild(0, getChildCount(), z, z2) : findOneVisibleChild(getChildCount() - 1, -1, z, z2);
    }

    public View findFirstVisibleChildClosestToStart(boolean z, boolean z2) {
        return this.mShouldReverseLayout ? findOneVisibleChild(getChildCount() - 1, -1, z, z2) : findOneVisibleChild(0, getChildCount(), z, z2);
    }

    @Deprecated
    public int getExtraLayoutSpace(C4YB c4yb) {
        if (c4yb.A09 != -1) {
            return this.mOrientationHelper.A06();
        }
        return 0;
    }

    public boolean isLayoutRTL() {
        return C1Gc.A1W(this.mRecyclerView.getLayoutDirection());
    }

    public void layoutChunk(C4Y0 c4y0, C4YB c4yb, C4ZB c4zb, C4ZT c4zt) {
        int paddingTop;
        int A0A;
        int i;
        int i2;
        View A01 = c4zb.A01(c4y0);
        if (A01 == null) {
            c4zt.A01 = true;
            return;
        }
        C4YY c4yy = (C4YY) A01.getLayoutParams();
        List<C4Y1> list = c4zb.A0B;
        boolean z = this.mShouldReverseLayout;
        boolean A1S = AnonymousClass001.A1S(c4zb.A03, -1);
        if (list == null) {
            if (z == A1S) {
                addView(A01, -1);
            } else {
                addView(A01, 0);
            }
        } else if (z == A1S) {
            addDisappearingView(A01, -1);
        } else {
            addDisappearingView(A01, 0);
        }
        measureChildWithMargins(A01, 0, 0);
        c4zt.A00 = this.mOrientationHelper.A09(A01);
        if (this.mOrientation == 1) {
            if (isLayoutRTL()) {
                i2 = this.mWidth - getPaddingRight();
                i = i2 - this.mOrientationHelper.A0A(A01);
            } else {
                i = getPaddingLeft();
                i2 = this.mOrientationHelper.A0A(A01) + i;
            }
            int i3 = c4zb.A03;
            int i4 = c4zb.A05;
            int i5 = c4zt.A00;
            A0A = i4 + i5;
            paddingTop = i4;
            if (i3 == -1) {
                paddingTop = i4 - i5;
                A0A = i4;
            }
        } else {
            paddingTop = getPaddingTop();
            A0A = this.mOrientationHelper.A0A(A01) + paddingTop;
            int i6 = c4zb.A03;
            i = c4zb.A05;
            int i7 = c4zt.A00;
            i2 = i + i7;
            if (i6 == -1) {
                i2 = i;
                i -= i7;
            }
        }
        layoutDecoratedWithMargins(A01, i, paddingTop, i2, A0A);
        C4Y1 c4y1 = c4yy.A01;
        if (AnonymousClass001.A1O(c4y1.mFlags & 8) || AnonymousClass001.A1O(c4y1.mFlags & 2)) {
            c4zt.A03 = true;
        }
        c4zt.A02 = A01.hasFocusable();
    }

    @Override // kotlin.AbstractC17204Xz
    public void onDetachedFromWindow(RecyclerView recyclerView, C4Y0 c4y0) {
        if (this.mRecycleChildrenOnDetach) {
            removeAndRecycleAllViews(c4y0);
            c4y0.A05.clear();
            C4Y0.A05(c4y0);
        }
    }

    @Override // kotlin.AbstractC17204Xz
    public void onLayoutChildren(C4Y0 c4y0, C4YB c4yb) {
        int i;
        int i2;
        int i3;
        int i4;
        int fixLayoutEndGap;
        int i5;
        View findViewByPosition;
        int A00;
        int i6;
        int i7;
        SavedState savedState = this.mPendingSavedState;
        int i8 = -1;
        if (!(savedState == null && this.mPendingScrollPosition == -1) && c4yb.A00() == 0) {
            removeAndRecycleAllViews(c4y0);
            return;
        }
        if (savedState != null && (i7 = savedState.A02) >= 0) {
            this.mPendingScrollPosition = i7;
        }
        ensureLayoutState();
        this.mLayoutState.A08 = false;
        resolveShouldLayoutReverse();
        View focusedChild = getFocusedChild();
        C4ZA c4za = this.mAnchorInfo;
        if (!c4za.A00 || this.mPendingScrollPosition != -1 || this.mPendingSavedState != null) {
            c4za.A00();
            c4za.A04 = this.mShouldReverseLayout ^ this.mStackFromEnd;
            updateAnchorInfoForLayout(c4y0, c4yb, c4za);
            this.mAnchorInfo.A00 = true;
        } else if (focusedChild != null && (this.mOrientationHelper.A0B(focusedChild) >= this.mOrientationHelper.A02() || this.mOrientationHelper.A08(focusedChild) <= this.mOrientationHelper.A05())) {
            this.mAnchorInfo.A01(focusedChild, getPosition(focusedChild));
        }
        C4ZB c4zb = this.mLayoutState;
        c4zb.A03 = c4zb.A02 >= 0 ? 1 : -1;
        int[] iArr = this.mReusableIntPair;
        iArr[0] = 0;
        iArr[1] = 0;
        calculateExtraLayoutSpace(c4yb, iArr);
        int max = Math.max(0, this.mReusableIntPair[0]) + this.mOrientationHelper.A05();
        int max2 = Math.max(0, this.mReusableIntPair[1]) + this.mOrientationHelper.A03();
        if (c4yb.A0A && (i5 = this.mPendingScrollPosition) != -1 && this.mPendingScrollPositionOffset != Integer.MIN_VALUE && (findViewByPosition = findViewByPosition(i5)) != null) {
            boolean z = this.mShouldReverseLayout;
            C4Z5 c4z5 = this.mOrientationHelper;
            if (z) {
                i6 = c4z5.A02() - this.mOrientationHelper.A08(findViewByPosition);
                A00 = this.mPendingScrollPositionOffset;
            } else {
                A00 = C4Z5.A00(this.mOrientationHelper, c4z5.A0B(findViewByPosition));
                i6 = this.mPendingScrollPositionOffset;
            }
            int i9 = i6 - A00;
            if (i9 > 0) {
                max += i9;
            } else {
                max2 -= i9;
            }
        }
        C4ZA c4za2 = this.mAnchorInfo;
        boolean z2 = c4za2.A04;
        boolean z3 = this.mShouldReverseLayout;
        if (!z2 ? !z3 : z3) {
            i8 = 1;
        }
        onAnchorReady(c4y0, c4yb, c4za2, i8);
        detachAndScrapAttachedViews(c4y0);
        C4ZB c4zb2 = this.mLayoutState;
        c4zb2.A07 = resolveIsInfinite();
        c4zb2.A04 = 0;
        C4ZA c4za3 = this.mAnchorInfo;
        if (c4za3.A04) {
            updateLayoutStateToFillStart(c4za3);
            C4ZB c4zb3 = this.mLayoutState;
            c4zb3.A01 = max;
            fill(c4y0, c4zb3, c4yb, false);
            C4ZB c4zb4 = this.mLayoutState;
            i2 = c4zb4.A05;
            int i10 = c4zb4.A09;
            int i11 = c4zb4.A00;
            if (i11 > 0) {
                max2 += i11;
            }
            updateLayoutStateToFillEnd(this.mAnchorInfo);
            C4ZB c4zb5 = this.mLayoutState;
            c4zb5.A01 = max2;
            c4zb5.A09 += c4zb5.A0A;
            fill(c4y0, c4zb5, c4yb, false);
            C4ZB c4zb6 = this.mLayoutState;
            i = c4zb6.A05;
            int i12 = c4zb6.A00;
            if (i12 > 0) {
                updateLayoutStateToFillStart(i10, i2);
                C4ZB c4zb7 = this.mLayoutState;
                c4zb7.A01 = i12;
                fill(c4y0, c4zb7, c4yb, false);
                i2 = this.mLayoutState.A05;
            }
        } else {
            updateLayoutStateToFillEnd(c4za3);
            C4ZB c4zb8 = this.mLayoutState;
            c4zb8.A01 = max2;
            fill(c4y0, c4zb8, c4yb, false);
            C4ZB c4zb9 = this.mLayoutState;
            i = c4zb9.A05;
            int i13 = c4zb9.A09;
            int i14 = c4zb9.A00;
            if (i14 > 0) {
                max += i14;
            }
            updateLayoutStateToFillStart(this.mAnchorInfo);
            C4ZB c4zb10 = this.mLayoutState;
            c4zb10.A01 = max;
            c4zb10.A09 += c4zb10.A0A;
            fill(c4y0, c4zb10, c4yb, false);
            C4ZB c4zb11 = this.mLayoutState;
            i2 = c4zb11.A05;
            int i15 = c4zb11.A00;
            if (i15 > 0) {
                updateLayoutStateToFillEnd(i13, i);
                C4ZB c4zb12 = this.mLayoutState;
                c4zb12.A01 = i15;
                fill(c4y0, c4zb12, c4yb, false);
                i = this.mLayoutState.A05;
            }
        }
        if (getChildCount() > 0) {
            if (this.mShouldReverseLayout ^ this.mStackFromEnd) {
                int fixLayoutEndGap2 = fixLayoutEndGap(i, c4y0, c4yb, true);
                i3 = i2 + fixLayoutEndGap2;
                i4 = i + fixLayoutEndGap2;
                fixLayoutEndGap = fixLayoutStartGap(i3, c4y0, c4yb, false);
            } else {
                int fixLayoutStartGap = fixLayoutStartGap(i2, c4y0, c4yb, true);
                i3 = i2 + fixLayoutStartGap;
                i4 = i + fixLayoutStartGap;
                fixLayoutEndGap = fixLayoutEndGap(i4, c4y0, c4yb, false);
            }
            i2 = i3 + fixLayoutEndGap;
            i = i4 + fixLayoutEndGap;
        }
        layoutForPredictiveAnimations(c4y0, c4yb, i2, i);
        if (c4yb.A0A) {
            this.mAnchorInfo.A00();
        } else {
            C4Z5 c4z52 = this.mOrientationHelper;
            c4z52.A00 = c4z52.A06();
        }
        this.mLastStackFromEnd = this.mStackFromEnd;
    }

    @Override // kotlin.AbstractC17204Xz
    public void onRestoreInstanceState(Parcelable parcelable) {
        if (parcelable instanceof SavedState) {
            SavedState savedState = (SavedState) parcelable;
            this.mPendingSavedState = savedState;
            if (this.mPendingScrollPosition != -1) {
                savedState.A02 = -1;
            }
            requestLayout();
        }
    }

    /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
        java.util.ConcurrentModificationException
        	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
        	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
        	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
        	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
        	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
        */
    @Override // kotlin.AbstractC17204Xz
    public android.os.Parcelable onSaveInstanceState() {
        /*
            r4 = this;
            androidx.recyclerview.widget.LinearLayoutManager$SavedState r0 = r4.mPendingSavedState
            androidx.recyclerview.widget.LinearLayoutManager$SavedState r3 = new androidx.recyclerview.widget.LinearLayoutManager$SavedState
            if (r0 == 0) goto La
            r3.<init>(r0)
            return r3
        La:
            r3.<init>()
            int r0 = r4.getChildCount()
            if (r0 <= 0) goto L39
            r4.ensureLayoutState()
            boolean r1 = r4.mLastStackFromEnd
            boolean r0 = r4.mShouldReverseLayout
            r1 = r1 ^ r0
            r3.A01 = r1
            if (r1 == 0) goto L3b
            android.view.View r2 = r4.getChildClosestToEnd()
            X.4Z5 r0 = r4.mOrientationHelper
            int r1 = r0.A02()
            X.4Z5 r0 = r4.mOrientationHelper
            int r0 = r0.A08(r2)
            int r1 = r1 - r0
            r3.A00 = r1
            int r0 = r4.getPosition(r2)
        L36:
            r3.A02 = r0
            return r3
        L39:
            r0 = -1
            goto L36
        L3b:
            android.view.View r1 = r4.getChildClosestToStart()
            int r0 = r4.getPosition(r1)
            r3.A02 = r0
            X.4Z5 r0 = r4.mOrientationHelper
            int r1 = r0.A0B(r1)
            X.4Z5 r0 = r4.mOrientationHelper
            int r0 = kotlin.C4Z5.A00(r0, r1)
            r3.A00 = r0
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.onSaveInstanceState():android.os.Parcelable");
    }

    public void prepareForDrop(@NonNull View view, @NonNull View view2, int i, int i2) {
        int A08;
        int A09;
        int A0B;
        assertNotInLayoutOrScroll("Cannot drop a view during a scroll or layout calculation");
        ensureLayoutState();
        resolveShouldLayoutReverse();
        int position = getPosition(view);
        int position2 = getPosition(view2);
        char c = position < position2 ? (char) 1 : (char) 65535;
        if (this.mShouldReverseLayout) {
            A08 = this.mOrientationHelper.A02();
            C4Z5 c4z5 = this.mOrientationHelper;
            A09 = c == 1 ? c4z5.A0B(view2) + this.mOrientationHelper.A09(view) : c4z5.A08(view2);
        } else {
            C4Z5 c4z52 = this.mOrientationHelper;
            if (c == 65535) {
                A0B = c4z52.A0B(view2);
                scrollToPositionWithOffset(position2, A0B);
            } else {
                A08 = c4z52.A08(view2);
                A09 = this.mOrientationHelper.A09(view);
            }
        }
        A0B = A08 - A09;
        scrollToPositionWithOffset(position2, A0B);
    }

    public boolean resolveIsInfinite() {
        C4Z5 c4z5 = this.mOrientationHelper;
        return c4z5.A04() == 0 && c4z5.A01() == 0;
    }

    @Override // kotlin.AbstractC17204Xz
    public int scrollHorizontallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        if (this.mOrientation == 1) {
            return 0;
        }
        return scrollBy(i, c4y0, c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public void scrollToPosition(int i) {
        this.mPendingScrollPosition = i;
        this.mPendingScrollPositionOffset = Integer.MIN_VALUE;
        SavedState savedState = this.mPendingSavedState;
        if (savedState != null) {
            savedState.A02 = -1;
        }
        requestLayout();
    }

    public void scrollToPositionWithOffset(int i, int i2) {
        this.mPendingScrollPosition = i;
        this.mPendingScrollPositionOffset = i2;
        SavedState savedState = this.mPendingSavedState;
        if (savedState != null) {
            savedState.A02 = -1;
        }
        requestLayout();
    }

    @Override // kotlin.AbstractC17204Xz
    public int scrollVerticallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        if (this.mOrientation == 0) {
            return 0;
        }
        return scrollBy(i, c4y0, c4yb);
    }

    public void setOrientation(int i) {
        if (i != 0 && i != 1) {
            throw AnonymousClass001.A0M(C03K.A03("invalid orientation:", i));
        }
        assertNotInLayoutOrScroll(null);
        if (i != this.mOrientation || this.mOrientationHelper == null) {
            C4Z5 c4yl = i != 0 ? new C4YL(this) : new C4YK(this);
            this.mOrientationHelper = c4yl;
            this.mAnchorInfo.A03 = c4yl;
            this.mOrientation = i;
            requestLayout();
        }
    }

    @Override // kotlin.AbstractC17204Xz
    public boolean shouldMeasureTwice() {
        return (this.mHeightMode == 1073741824 || this.mWidthMode == 1073741824 || !hasFlexibleChildInBothOrientations()) ? false : true;
    }

    @Override // kotlin.AbstractC17204Xz
    public boolean supportsPredictiveItemAnimations() {
        return this.mPendingSavedState == null && this.mLastStackFromEnd == this.mStackFromEnd;
    }

    private View findFirstPartiallyOrCompletelyInvisibleChild() {
        return findOnePartiallyOrCompletelyInvisibleChild(0, getChildCount());
    }

    private View findLastPartiallyOrCompletelyInvisibleChild() {
        return findOnePartiallyOrCompletelyInvisibleChild(getChildCount() - 1, -1);
    }

    private void recycleViewsFromEnd(C4Y0 c4y0, int i, int i2) {
        int i3;
        int i4;
        int childCount = getChildCount();
        if (i >= 0) {
            int A01 = (this.mOrientationHelper.A01() - i) + i2;
            if (this.mShouldReverseLayout) {
                i3 = 0;
                while (i4 < childCount) {
                    View childAt = getChildAt(i4);
                    i4 = (this.mOrientationHelper.A0B(childAt) >= A01 && this.mOrientationHelper.A0D(childAt) >= A01) ? i4 + 1 : 0;
                }
                return;
            }
            i3 = childCount - 1;
            i4 = i3;
            while (i4 >= 0) {
                View childAt2 = getChildAt(i4);
                if (this.mOrientationHelper.A0B(childAt2) >= A01 && this.mOrientationHelper.A0D(childAt2) >= A01) {
                    i4--;
                }
            }
            return;
            recycleChildren(c4y0, i3, i4);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x007e, code lost:
    
        if (r4 >= r2) goto L29;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean updateAnchorFromChildren(kotlin.C4Y0 r8, kotlin.C4YB r9, kotlin.C4ZA r10) {
        /*
            r7 = this;
            int r0 = r7.getChildCount()
            r6 = 0
            if (r0 == 0) goto L97
            android.view.View r2 = r7.getFocusedChild()
            r5 = 1
            if (r2 == 0) goto L32
            X.4YY r0 = kotlin.C17194Xx.A0B(r2)
            X.4Y1 r1 = r0.A01
            int r0 = r1.mFlags
            r0 = r0 & 8
            boolean r0 = kotlin.AnonymousClass001.A1O(r0)
            if (r0 != 0) goto L32
            int r1 = r1.getLayoutPosition()
            if (r1 < 0) goto L32
            int r0 = r9.A00()
            if (r1 >= r0) goto L32
            int r0 = r7.getPosition(r2)
            r10.A01(r2, r0)
        L31:
            return r5
        L32:
            boolean r0 = r7.mLastStackFromEnd
            boolean r1 = r7.mStackFromEnd
            if (r0 != r1) goto L97
            boolean r0 = r10.A04
            android.view.View r3 = r7.findReferenceChild(r8, r9, r0, r1)
            if (r3 == 0) goto L97
            int r2 = r7.getPosition(r3)
            boolean r1 = r10.A04
            X.4Z5 r0 = r10.A03
            if (r1 == 0) goto L92
            int r1 = r0.A08(r3)
            X.4Z5 r0 = r10.A03
            int r0 = r0.A07()
            int r1 = r1 + r0
        L55:
            r10.A01 = r1
            r10.A02 = r2
            boolean r0 = r9.A0A
            if (r0 != 0) goto L31
            boolean r0 = r7.supportsPredictiveItemAnimations()
            if (r0 == 0) goto L31
            X.4Z5 r0 = r7.mOrientationHelper
            int r4 = r0.A0B(r3)
            X.4Z5 r0 = r7.mOrientationHelper
            int r3 = r0.A08(r3)
            X.4Z5 r0 = r7.mOrientationHelper
            int r2 = r0.A05()
            X.4Z5 r0 = r7.mOrientationHelper
            int r1 = r0.A02()
            if (r3 > r2) goto L80
            r0 = 1
            if (r4 < r2) goto L81
        L80:
            r0 = 0
        L81:
            if (r4 < r1) goto L86
            if (r3 <= r1) goto L86
            r6 = 1
        L86:
            if (r0 != 0) goto L8a
            if (r6 == 0) goto L31
        L8a:
            boolean r0 = r10.A04
            if (r0 == 0) goto L8f
            r2 = r1
        L8f:
            r10.A01 = r2
            return r5
        L92:
            int r1 = r0.A0B(r3)
            goto L55
        L97:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.updateAnchorFromChildren(X.4Y0, X.4YB, X.4ZA):boolean");
    }

    private void updateAnchorInfoForLayout(C4Y0 c4y0, C4YB c4yb, C4ZA c4za) {
        if (updateAnchorFromPendingData(c4yb, c4za) || updateAnchorFromChildren(c4y0, c4yb, c4za)) {
            return;
        }
        c4za.A01 = AbstractC17204Xz.A02(c4za.A03, c4za.A04 ? 1 : 0);
        c4za.A02 = this.mStackFromEnd ? c4yb.A00() - 1 : 0;
    }

    public void calculateExtraLayoutSpace(@NonNull C4YB c4yb, @NonNull int[] iArr) {
        int extraLayoutSpace = getExtraLayoutSpace(c4yb);
        int i = 0;
        if (this.mLayoutState.A03 != -1) {
            i = extraLayoutSpace;
            extraLayoutSpace = 0;
        }
        iArr[0] = extraLayoutSpace;
        iArr[1] = i;
    }

    @Override // kotlin.AbstractC17204Xz
    public int computeHorizontalScrollExtent(C4YB c4yb) {
        return computeScrollExtent(c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public int computeHorizontalScrollOffset(C4YB c4yb) {
        return computeScrollOffset(c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public int computeHorizontalScrollRange(C4YB c4yb) {
        return computeScrollRange(c4yb);
    }

    @Override // kotlin.InterfaceC17324Yl
    public PointF computeScrollVectorForPosition(int i) {
        if (getChildCount() == 0) {
            return null;
        }
        float f = (i < AbstractC17204Xz.A03(this, 0)) != this.mShouldReverseLayout ? -1 : 1;
        return this.mOrientation == 0 ? new PointF(f, Utils.MEMORY_PRESSURE_0) : new PointF(Utils.MEMORY_PRESSURE_0, f);
    }

    @Override // kotlin.AbstractC17204Xz
    public int computeVerticalScrollExtent(C4YB c4yb) {
        return computeScrollExtent(c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public int computeVerticalScrollOffset(C4YB c4yb) {
        return computeScrollOffset(c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public int computeVerticalScrollRange(C4YB c4yb) {
        return computeScrollRange(c4yb);
    }

    public int findFirstCompletelyVisibleItemPosition() {
        View findOneVisibleChild = findOneVisibleChild(0, getChildCount(), true, false);
        if (findOneVisibleChild == null) {
            return -1;
        }
        return getPosition(findOneVisibleChild);
    }

    public int findFirstVisibleItemPosition() {
        View findOneVisibleChild = findOneVisibleChild(0, getChildCount(), false, true);
        if (findOneVisibleChild == null) {
            return -1;
        }
        return getPosition(findOneVisibleChild);
    }

    public int findLastCompletelyVisibleItemPosition() {
        View findOneVisibleChild = findOneVisibleChild(getChildCount() - 1, -1, true, false);
        if (findOneVisibleChild != null) {
            return getPosition(findOneVisibleChild);
        }
        return -1;
    }

    public int findLastVisibleItemPosition() {
        View findOneVisibleChild = findOneVisibleChild(getChildCount() - 1, -1, false, true);
        if (findOneVisibleChild != null) {
            return getPosition(findOneVisibleChild);
        }
        return -1;
    }

    public View findOnePartiallyOrCompletelyInvisibleChild(int i, int i2) {
        ensureLayoutState();
        if (i2 <= i && i2 >= i) {
            return getChildAt(i);
        }
        int A0B = this.mOrientationHelper.A0B(getChildAt(i));
        int A05 = this.mOrientationHelper.A05();
        int i3 = 4161;
        int i4 = NotifAttributeChecker.SAFE_VOLUME_WARNING;
        if (A0B < A05) {
            i3 = 16644;
            i4 = 16388;
        }
        return (this.mOrientation == 0 ? this.mHorizontalBoundCheck : this.mVerticalBoundCheck).A00(i, i2, i3, i4);
    }

    public View findOneVisibleChild(int i, int i2, boolean z, boolean z2) {
        ensureLayoutState();
        return (this.mOrientation == 0 ? this.mHorizontalBoundCheck : this.mVerticalBoundCheck).A00(i, i2, z ? 24579 : 320, z2 ? 320 : 0);
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0056, code lost:
    
        if (r9 >= r5) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x005c, code lost:
    
        if (r2 <= r4) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View findReferenceChild(kotlin.C4Y0 r15, kotlin.C4YB r16, boolean r17, boolean r18) {
        /*
            r14 = this;
            r14.ensureLayoutState()
            int r1 = r14.getChildCount()
            r7 = -1
            r0 = 1
            if (r18 == 0) goto L71
            int r8 = r14.getChildCount()
            int r8 = r8 - r0
            r13 = -1
        L11:
            int r6 = r16.A00()
            X.4Z5 r0 = r14.mOrientationHelper
            int r5 = r0.A05()
            X.4Z5 r0 = r14.mOrientationHelper
            int r4 = r0.A02()
            r12 = 0
            r11 = r12
            r10 = r12
        L24:
            if (r8 == r7) goto L75
            android.view.View r3 = r14.getChildAt(r8)
            int r1 = r14.getPosition(r3)
            X.4Z5 r0 = r14.mOrientationHelper
            int r9 = r0.A0B(r3)
            X.4Z5 r0 = r14.mOrientationHelper
            int r2 = r0.A08(r3)
            if (r1 < 0) goto L51
            if (r1 >= r6) goto L51
            X.4YY r0 = kotlin.C17194Xx.A0B(r3)
            X.4Y1 r0 = r0.A01
            int r0 = r0.mFlags
            r0 = r0 & 8
            boolean r0 = kotlin.AnonymousClass001.A1O(r0)
            if (r0 == 0) goto L53
            if (r10 != 0) goto L51
            r10 = r3
        L51:
            int r8 = r8 + r13
            goto L24
        L53:
            if (r2 > r5) goto L58
            r1 = 1
            if (r9 < r5) goto L59
        L58:
            r1 = 0
        L59:
            if (r9 < r4) goto L5e
            r0 = 1
            if (r2 > r4) goto L5f
        L5e:
            r0 = 0
        L5f:
            if (r1 != 0) goto L64
            if (r0 != 0) goto L64
            return r3
        L64:
            if (r17 == 0) goto L6a
            if (r0 == 0) goto L6d
        L68:
            r11 = r3
            goto L51
        L6a:
            if (r1 == 0) goto L6d
            goto L68
        L6d:
            if (r12 != 0) goto L51
            r12 = r3
            goto L51
        L71:
            r7 = r1
            r8 = 0
            r13 = 1
            goto L11
        L75:
            if (r12 != 0) goto L7b
            r12 = r10
            if (r11 == 0) goto L7b
            return r11
        L7b:
            return r12
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.findReferenceChild(X.4Y0, X.4YB, boolean, boolean):android.view.View");
    }

    @Override // kotlin.AbstractC17204Xz
    public View findViewByPosition(int i) {
        int childCount = getChildCount();
        if (childCount == 0) {
            return null;
        }
        int A03 = i - AbstractC17204Xz.A03(this, 0);
        if (A03 >= 0 && A03 < childCount) {
            View childAt = getChildAt(A03);
            if (getPosition(childAt) == i) {
                return childAt;
            }
        }
        return super.findViewByPosition(i);
    }

    public int getInitialPrefetchItemCount() {
        return this.mInitialPrefetchItemCount;
    }

    public int getOrientation() {
        return this.mOrientation;
    }

    public boolean getRecycleChildrenOnDetach() {
        return this.mRecycleChildrenOnDetach;
    }

    public boolean getReverseLayout() {
        return this.mReverseLayout;
    }

    public boolean getStackFromEnd() {
        return this.mStackFromEnd;
    }

    public boolean isSmoothScrollbarEnabled() {
        return this.mSmoothScrollbarEnabled;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0040  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x004e A[RETURN] */
    @Override // kotlin.AbstractC17204Xz
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View onFocusSearchFailed(android.view.View r6, int r7, kotlin.C4Y0 r8, kotlin.C4YB r9) {
        /*
            r5 = this;
            r5.resolveShouldLayoutReverse()
            int r0 = r5.getChildCount()
            r4 = 0
            if (r0 == 0) goto L4f
            int r3 = r5.convertFocusDirectionToLayoutDirection(r7)
            r2 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r3 == r2) goto L4f
            r5.ensureLayoutState()
            r1 = 1051372203(0x3eaaaaab, float:0.33333334)
            X.4Z5 r0 = r5.mOrientationHelper
            int r0 = r0.A06()
            float r0 = (float) r0
            float r0 = r0 * r1
            int r1 = (int) r0
            r0 = 0
            r5.updateLayoutState(r3, r1, r0, r9)
            X.4ZB r1 = r5.mLayoutState
            r1.A06 = r2
            r1.A08 = r0
            r0 = 1
            r5.fill(r8, r1, r9, r0)
            r0 = -1
            if (r3 != r0) goto L43
            android.view.View r2 = r5.findPartiallyOrCompletelyInvisibleChildClosestToStart()
        L36:
            android.view.View r1 = r5.getChildClosestToStart()
        L3a:
            boolean r0 = r1.hasFocusable()
            if (r0 == 0) goto L4e
            if (r2 == 0) goto L4f
            return r1
        L43:
            android.view.View r2 = r5.findPartiallyOrCompletelyInvisibleChildClosestToEnd()
            if (r3 == r0) goto L36
            android.view.View r1 = r5.getChildClosestToEnd()
            goto L3a
        L4e:
            return r2
        L4f:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.onFocusSearchFailed(android.view.View, int, X.4Y0, X.4YB):android.view.View");
    }

    @Override // kotlin.AbstractC17204Xz
    public void onInitializeAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        super.onInitializeAccessibilityEvent(accessibilityEvent);
        if (getChildCount() > 0) {
            accessibilityEvent.setFromIndex(findFirstVisibleItemPosition());
            accessibilityEvent.setToIndex(findLastVisibleItemPosition());
        }
    }

    public int scrollBy(int i, C4Y0 c4y0, C4YB c4yb) {
        if (getChildCount() != 0 && i != 0) {
            ensureLayoutState();
            this.mLayoutState.A08 = true;
            int i2 = i > 0 ? 1 : -1;
            int abs = Math.abs(i);
            updateLayoutState(i2, abs, true, c4yb);
            C4ZB c4zb = this.mLayoutState;
            int fill = c4zb.A06 + fill(c4y0, c4zb, c4yb, false);
            if (fill >= 0) {
                if (abs > fill) {
                    i = i2 * fill;
                }
                this.mOrientationHelper.A0E(-i);
                this.mLayoutState.A02 = i;
                return i;
            }
        }
        return 0;
    }

    public void setInitialPrefetchItemCount(int i) {
        this.mInitialPrefetchItemCount = i;
    }

    public void setRecycleChildrenOnDetach(boolean z) {
        this.mRecycleChildrenOnDetach = z;
    }

    public void setSmoothScrollbarEnabled(boolean z) {
        this.mSmoothScrollbarEnabled = z;
    }

    @Override // kotlin.AbstractC17204Xz
    public void smoothScrollToPosition(RecyclerView recyclerView, C4YB c4yb, int i) {
        C17174Xd c17174Xd = new C17174Xd(recyclerView.getContext());
        ((C4Y6) c17174Xd).A00 = i;
        startSmoothScroll(c17174Xd);
    }

    public void validateChildOrder() {
        getChildCount();
        if (getChildCount() >= 1) {
            int A03 = AbstractC17204Xz.A03(this, 0);
            int A0B = this.mOrientationHelper.A0B(getChildAt(0));
            int i = 1;
            if (this.mShouldReverseLayout) {
                while (i < getChildCount()) {
                    View childAt = getChildAt(i);
                    int position = getPosition(childAt);
                    int A0B2 = this.mOrientationHelper.A0B(childAt);
                    if (position < A03) {
                        logChildren();
                        throw new RuntimeException(C03K.A0H("detected invalid position. loc invalid? ", A0B2 < A0B));
                    }
                    if (A0B2 > A0B) {
                        logChildren();
                        throw new RuntimeException("detected invalid location");
                    }
                    i++;
                }
                return;
            }
            while (i < getChildCount()) {
                View childAt2 = getChildAt(i);
                int position2 = getPosition(childAt2);
                int A0B3 = this.mOrientationHelper.A0B(childAt2);
                if (position2 < A03) {
                    logChildren();
                    throw new RuntimeException(C03K.A0H("detected invalid position. loc invalid? ", A0B3 < A0B));
                }
                if (A0B3 < A0B) {
                    logChildren();
                    throw new RuntimeException("detected invalid location");
                }
                i++;
            }
        }
    }

    private void updateLayoutStateToFillEnd(int i, int i2) {
        this.mLayoutState.A00 = this.mOrientationHelper.A02() - i2;
        C4ZB c4zb = this.mLayoutState;
        int i3 = 1;
        if (this.mShouldReverseLayout) {
            i3 = -1;
        }
        c4zb.A0A = i3;
        c4zb.A09 = i;
        c4zb.A03 = 1;
        c4zb.A05 = i2;
        c4zb.A06 = Integer.MIN_VALUE;
    }

    private void updateLayoutStateToFillStart(int i, int i2) {
        this.mLayoutState.A00 = C4Z5.A00(this.mOrientationHelper, i2);
        C4ZB c4zb = this.mLayoutState;
        c4zb.A09 = i;
        int i3 = -1;
        if (this.mShouldReverseLayout) {
            i3 = 1;
        }
        c4zb.A0A = i3;
        c4zb.A03 = -1;
        c4zb.A05 = i2;
        c4zb.A06 = Integer.MIN_VALUE;
    }

    public LinearLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        this.mAnchorInfo = AbstractC17204Xz.A04(this);
        this.mLayoutChunkResult = new C4ZT();
        this.mInitialPrefetchItemCount = 2;
        this.mReusableIntPair = new int[2];
        C17294Yi properties = AbstractC17204Xz.getProperties(context, attributeSet, i, i2);
        setOrientation(properties.A00);
        setReverseLayout(properties.A02);
        setStackFromEnd(properties.A03);
    }

    public LinearLayoutManager(Context context, int i, boolean z) {
        this.mAnchorInfo = AbstractC17204Xz.A04(this);
        this.mLayoutChunkResult = new C4ZT();
        this.mInitialPrefetchItemCount = 2;
        this.mReusableIntPair = new int[2];
        setOrientation(i);
        setReverseLayout(z);
    }
}
