package androidx.recyclerview.widget;

import X.AbstractC06950gr;
import X.AbstractC06960gs;
import X.AbstractC07010gx;
import X.AbstractC07660iM;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06940gq;
import X.C07060h3;
import X.C07150hI;
import X.C07370hg;
import X.C07670iN;
import X.C07680iP;
import X.C07730iX;
import X.C0h5;
import X.C0h6;
import X.C0h8;
import X.C0iO;
import X.InterfaceC07360hf;
import X.InterfaceC07750iZ;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.PointF;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.view.View;
import android.view.accessibility.AccessibilityEvent;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.redex.PCreatorCreatorShape0S0000000;
import java.util.List;

/* loaded from: classes2.dex */
public class LinearLayoutManager extends AbstractC06950gr implements InterfaceC07360hf {
    public static final boolean DEBUG = false;
    public static final int HORIZONTAL = 0;
    public static final int INVALID_OFFSET = Integer.MIN_VALUE;
    public static final float MAX_SCROLL_FACTOR = 0.33333334f;
    public static final String TAG = "LinearLayoutManager";
    public static final int VERTICAL = 1;
    public final C07670iN mAnchorInfo;
    public int mInitialPrefetchItemCount;
    public boolean mLastStackFromEnd;
    public final C07730iX mLayoutChunkResult;
    public C0iO mLayoutState;
    public int mOrientation;
    public AbstractC07660iM mOrientationHelper;
    public SavedState mPendingSavedState;
    public int mPendingScrollPosition;
    public int mPendingScrollPositionOffset;
    public boolean mRecycleChildrenOnDetach;
    public int[] mReusableIntPair;
    public boolean mReverseLayout;
    public boolean mShouldReverseLayout;
    public boolean mSmoothScrollbarEnabled;
    public boolean mStackFromEnd;

    public final class SavedState implements Parcelable {
        public static final Parcelable.Creator CREATOR = new PCreatorCreatorShape0S0000000(1);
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
            this.A01 = AnonymousClass000.A1O(parcel.readInt());
        }

        public SavedState(SavedState savedState) {
            this.A02 = savedState.A02;
            this.A00 = savedState.A00;
            this.A01 = savedState.A01;
        }

        public SavedState() {
        }
    }

    private int computeScrollExtent(C07060h3 c07060h3) {
        if (getChildCount() == 0) {
            return 0;
        }
        ensureLayoutState();
        return C07680iP.A00(findFirstVisibleChildClosestToStart(!this.mSmoothScrollbarEnabled, true), findFirstVisibleChildClosestToEnd(!this.mSmoothScrollbarEnabled, true), this.mOrientationHelper, this, c07060h3, this.mSmoothScrollbarEnabled);
    }

    private int computeScrollOffset(C07060h3 c07060h3) {
        if (getChildCount() == 0) {
            return 0;
        }
        ensureLayoutState();
        return C07680iP.A02(findFirstVisibleChildClosestToStart(!this.mSmoothScrollbarEnabled, true), findFirstVisibleChildClosestToEnd(!this.mSmoothScrollbarEnabled, true), this.mOrientationHelper, this, c07060h3, this.mSmoothScrollbarEnabled, this.mShouldReverseLayout);
    }

    private int computeScrollRange(C07060h3 c07060h3) {
        if (getChildCount() == 0) {
            return 0;
        }
        ensureLayoutState();
        return C07680iP.A01(findFirstVisibleChildClosestToStart(!this.mSmoothScrollbarEnabled, true), findFirstVisibleChildClosestToEnd(!this.mSmoothScrollbarEnabled, true), this.mOrientationHelper, this, c07060h3, this.mSmoothScrollbarEnabled);
    }

    private void logChildren() {
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            getPosition(childAt);
            this.mOrientationHelper.A07(childAt);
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

    @Override // X.AbstractC06950gr
    public C07150hI generateDefaultLayoutParams() {
        return new C07150hI(-2, -2);
    }

    @Override // X.AbstractC06950gr
    public boolean isAutoMeasureEnabled() {
        return true;
    }

    public void onAnchorReady(C06940gq c06940gq, C07060h3 c07060h3, C07670iN c07670iN, int i) {
    }

    @Override // X.AbstractC06950gr
    public void onLayoutCompleted(C07060h3 c07060h3) {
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

    private int fixLayoutEndGap(int i, C06940gq c06940gq, C07060h3 c07060h3, boolean z) {
        int A00;
        int A002 = this.mOrientationHelper.A00() - i;
        if (A002 <= 0) {
            return 0;
        }
        int i2 = -scrollBy(-A002, c06940gq, c07060h3);
        int i3 = i + i2;
        if (!z || (A00 = this.mOrientationHelper.A00() - i3) <= 0) {
            return i2;
        }
        this.mOrientationHelper.A0A(A00);
        return A00 + i2;
    }

    private int fixLayoutStartGap(int i, C06940gq c06940gq, C07060h3 c07060h3, boolean z) {
        int A02;
        int A022 = i - this.mOrientationHelper.A02();
        if (A022 <= 0) {
            return 0;
        }
        int i2 = -scrollBy(A022, c06940gq, c07060h3);
        int i3 = i + i2;
        if (!z || (A02 = i3 - this.mOrientationHelper.A02()) <= 0) {
            return i2;
        }
        this.mOrientationHelper.A0A(-A02);
        return i2 - A02;
    }

    private View getChildClosestToEnd() {
        return getChildAt(this.mShouldReverseLayout ? 0 : getChildCount() - 1);
    }

    private View getChildClosestToStart() {
        return getChildAt(this.mShouldReverseLayout ? getChildCount() - 1 : 0);
    }

    private void layoutForPredictiveAnimations(C06940gq c06940gq, C07060h3 c07060h3, int i, int i2) {
        if (!c07060h3.A0B || getChildCount() == 0 || c07060h3.A09 || !supportsPredictiveItemAnimations()) {
            return;
        }
        List list = c06940gq.A07;
        int size = list.size();
        int A00 = AbstractC06950gr.A00(this, 0);
        int i3 = 0;
        int i4 = 0;
        for (int i5 = 0; i5 < size; i5++) {
            AbstractC06960gs abstractC06960gs = (AbstractC06960gs) list.get(i5);
            if (!AnonymousClass000.A1P(abstractC06960gs.mFlags & 8)) {
                boolean A0i = AnonymousClass001.A0i(abstractC06960gs.getLayoutPosition(), A00);
                boolean z = this.mShouldReverseLayout;
                int A05 = this.mOrientationHelper.A05(abstractC06960gs.itemView);
                if (A0i != z) {
                    i3 += A05;
                } else {
                    i4 += A05;
                }
            }
        }
        this.mLayoutState.A0B = list;
        if (i3 > 0) {
            updateLayoutStateToFillStart(getPosition(getChildClosestToStart()), i);
            C0iO c0iO = this.mLayoutState;
            c0iO.A01 = i3;
            c0iO.A00 = 0;
            C0iO.A00(null, c0iO);
            fill(c06940gq, this.mLayoutState, c07060h3, false);
        }
        if (i4 > 0) {
            updateLayoutStateToFillEnd(getPosition(getChildClosestToEnd()), i2);
            C0iO c0iO2 = this.mLayoutState;
            c0iO2.A01 = i4;
            c0iO2.A00 = 0;
            C0iO.A00(null, c0iO2);
            fill(c06940gq, this.mLayoutState, c07060h3, false);
        }
        this.mLayoutState.A0B = null;
    }

    private void recycleByLayoutState(C06940gq c06940gq, C0iO c0iO) {
        if (!c0iO.A08 || c0iO.A07) {
            return;
        }
        int i = c0iO.A06;
        int i2 = c0iO.A04;
        if (c0iO.A03 == -1) {
            recycleViewsFromEnd(c06940gq, i, i2);
        } else {
            recycleViewsFromStart(c06940gq, i, i2);
        }
    }

    private void recycleChildren(C06940gq c06940gq, int i, int i2) {
        if (i == i2) {
            return;
        }
        if (i2 <= i) {
            while (i > i2) {
                removeAndRecycleViewAt(i, c06940gq);
                i--;
            }
        } else {
            while (true) {
                i2--;
                if (i2 < i) {
                    return;
                } else {
                    removeAndRecycleViewAt(i2, c06940gq);
                }
            }
        }
    }

    private void recycleViewsFromStart(C06940gq c06940gq, int i, int i2) {
        int i3;
        int i4;
        if (i >= 0) {
            int i5 = i - i2;
            int childCount = getChildCount();
            if (!this.mShouldReverseLayout) {
                i3 = 0;
                while (i4 < childCount) {
                    View childAt = getChildAt(i4);
                    i4 = (this.mOrientationHelper.A04(childAt) <= i5 && this.mOrientationHelper.A08(childAt) <= i5) ? i4 + 1 : 0;
                }
                return;
            }
            i3 = childCount - 1;
            i4 = i3;
            while (i4 >= 0) {
                View childAt2 = getChildAt(i4);
                if (this.mOrientationHelper.A04(childAt2) <= i5 && this.mOrientationHelper.A08(childAt2) <= i5) {
                    i4--;
                }
            }
            return;
            recycleChildren(c06940gq, i3, i4);
        }
    }

    private void resolveShouldLayoutReverse() {
        this.mShouldReverseLayout = (this.mOrientation == 1 || !isLayoutRTL()) ? this.mReverseLayout : !this.mReverseLayout;
    }

    private boolean updateAnchorFromPendingData(C07060h3 c07060h3, C07670iN c07670iN) {
        int i;
        int A02;
        int i2;
        int A00;
        int i3;
        int A002;
        if (!c07060h3.A09 && (i = this.mPendingScrollPosition) != -1) {
            if (i >= 0 && i < c07060h3.A00()) {
                c07670iN.A02 = i;
                SavedState savedState = this.mPendingSavedState;
                if (savedState == null || savedState.A02 < 0) {
                    if (this.mPendingScrollPositionOffset == Integer.MIN_VALUE) {
                        View findViewByPosition = findViewByPosition(i);
                        if (findViewByPosition != null) {
                            if (this.mOrientationHelper.A05(findViewByPosition) <= this.mOrientationHelper.A03()) {
                                int A07 = this.mOrientationHelper.A07(findViewByPosition) - this.mOrientationHelper.A02();
                                AbstractC07660iM abstractC07660iM = this.mOrientationHelper;
                                if (A07 < 0) {
                                    c07670iN.A01 = abstractC07660iM.A02();
                                    c07670iN.A04 = false;
                                    return true;
                                }
                                if (abstractC07660iM.A00() - this.mOrientationHelper.A04(findViewByPosition) < 0) {
                                    c07670iN.A01 = this.mOrientationHelper.A00();
                                    c07670iN.A04 = true;
                                    return true;
                                }
                                boolean z = c07670iN.A04;
                                AbstractC07660iM abstractC07660iM2 = this.mOrientationHelper;
                                if (z) {
                                    A02 = abstractC07660iM2.A04(findViewByPosition);
                                    AbstractC07660iM abstractC07660iM3 = this.mOrientationHelper;
                                    i2 = Integer.MIN_VALUE == abstractC07660iM3.A00 ? 0 : abstractC07660iM3.A03() - abstractC07660iM3.A00;
                                } else {
                                    A002 = abstractC07660iM2.A07(findViewByPosition);
                                }
                            }
                        } else if (getChildCount() > 0) {
                            c07670iN.A04 = AnonymousClass001.A0i(this.mPendingScrollPosition, AbstractC06950gr.A00(this, 0)) == this.mShouldReverseLayout;
                        }
                        boolean z2 = c07670iN.A04;
                        AbstractC07660iM abstractC07660iM4 = c07670iN.A03;
                        A002 = z2 ? abstractC07660iM4.A00() : abstractC07660iM4.A02();
                    } else {
                        boolean z3 = this.mShouldReverseLayout;
                        c07670iN.A04 = z3;
                        AbstractC07660iM abstractC07660iM5 = this.mOrientationHelper;
                        if (z3) {
                            A00 = abstractC07660iM5.A00();
                            i3 = this.mPendingScrollPositionOffset;
                            A002 = A00 - i3;
                        } else {
                            A02 = abstractC07660iM5.A02();
                            i2 = this.mPendingScrollPositionOffset;
                        }
                    }
                    A002 = A02 + i2;
                } else {
                    boolean z4 = savedState.A01;
                    c07670iN.A04 = z4;
                    AbstractC07660iM abstractC07660iM6 = this.mOrientationHelper;
                    if (z4) {
                        A00 = abstractC07660iM6.A00();
                        i3 = this.mPendingSavedState.A00;
                        A002 = A00 - i3;
                    } else {
                        A02 = abstractC07660iM6.A02();
                        i2 = this.mPendingSavedState.A00;
                        A002 = A02 + i2;
                    }
                }
                c07670iN.A01 = A002;
                return true;
            }
            this.mPendingScrollPosition = -1;
            this.mPendingScrollPositionOffset = Integer.MIN_VALUE;
        }
        return false;
    }

    private void updateLayoutState(int i, int i2, boolean z, C07060h3 c07060h3) {
        int A02;
        C0iO c0iO = this.mLayoutState;
        c0iO.A07 = resolveIsInfinite();
        c0iO.A03 = i;
        int[] iArr = this.mReusableIntPair;
        iArr[0] = 0;
        iArr[1] = 0;
        calculateExtraLayoutSpace(c07060h3, iArr);
        int[] iArr2 = this.mReusableIntPair;
        int max = Math.max(0, iArr2[0]);
        int max2 = Math.max(0, iArr2[1]);
        boolean z2 = i == 1;
        C0iO c0iO2 = this.mLayoutState;
        int i3 = max;
        if (z2) {
            i3 = max2;
        }
        c0iO2.A01 = i3;
        if (!z2) {
            max = max2;
        }
        c0iO2.A04 = max;
        if (z2) {
            AbstractC07660iM abstractC07660iM = this.mOrientationHelper;
            c0iO2.A01 = i3 + (abstractC07660iM instanceof C0h5 ? abstractC07660iM.A02.getPaddingBottom() : abstractC07660iM.A02.getPaddingRight());
            View childClosestToEnd = getChildClosestToEnd();
            C0iO c0iO3 = this.mLayoutState;
            c0iO3.A0A = this.mShouldReverseLayout ? -1 : 1;
            int position = getPosition(childClosestToEnd);
            C0iO c0iO4 = this.mLayoutState;
            c0iO3.A09 = position + c0iO4.A0A;
            c0iO4.A05 = this.mOrientationHelper.A04(childClosestToEnd);
            A02 = this.mOrientationHelper.A04(childClosestToEnd) - this.mOrientationHelper.A00();
        } else {
            View childClosestToStart = getChildClosestToStart();
            this.mLayoutState.A01 += this.mOrientationHelper.A02();
            C0iO c0iO5 = this.mLayoutState;
            c0iO5.A0A = this.mShouldReverseLayout ? 1 : -1;
            int position2 = getPosition(childClosestToStart);
            C0iO c0iO6 = this.mLayoutState;
            c0iO5.A09 = position2 + c0iO6.A0A;
            c0iO6.A05 = this.mOrientationHelper.A07(childClosestToStart);
            A02 = (-this.mOrientationHelper.A07(childClosestToStart)) + this.mOrientationHelper.A02();
        }
        C0iO c0iO7 = this.mLayoutState;
        c0iO7.A00 = i2;
        if (z) {
            c0iO7.A00 = i2 - A02;
        }
        c0iO7.A06 = A02;
    }

    private void updateLayoutStateToFillEnd(C07670iN c07670iN) {
        updateLayoutStateToFillEnd(c07670iN.A02, c07670iN.A01);
    }

    private void updateLayoutStateToFillStart(C07670iN c07670iN) {
        updateLayoutStateToFillStart(c07670iN.A02, c07670iN.A01);
    }

    @Override // X.AbstractC06950gr
    public void assertNotInLayoutOrScroll(String str) {
        if (this.mPendingSavedState == null) {
            super.assertNotInLayoutOrScroll(str);
        }
    }

    @Override // X.AbstractC06950gr
    public boolean canScrollHorizontally() {
        return AnonymousClass000.A1Q(this.mOrientation);
    }

    @Override // X.AbstractC06950gr
    public boolean canScrollVertically() {
        return AnonymousClass000.A1O(this.mOrientation);
    }

    @Override // X.AbstractC06950gr
    public void collectAdjacentPrefetchPositions(int i, int i2, C07060h3 c07060h3, InterfaceC07750iZ interfaceC07750iZ) {
        if (this.mOrientation != 0) {
            i = i2;
        }
        if (getChildCount() == 0 || i == 0) {
            return;
        }
        ensureLayoutState();
        updateLayoutState(i > 0 ? 1 : -1, Math.abs(i), true, c07060h3);
        collectPrefetchPositionsForLayoutState(c07060h3, this.mLayoutState, interfaceC07750iZ);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000c, code lost:
    
        if (r0 != false) goto L8;
     */
    @Override // X.AbstractC06950gr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void collectInitialPrefetchPositions(int r6, X.InterfaceC07750iZ r7) {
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
            r7.A1C(r2, r3)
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
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.collectInitialPrefetchPositions(int, X.0iZ):void");
    }

    public void collectPrefetchPositionsForLayoutState(C07060h3 c07060h3, C0iO c0iO, InterfaceC07750iZ interfaceC07750iZ) {
        int i = c0iO.A09;
        if (i < 0 || i >= c07060h3.A00()) {
            return;
        }
        interfaceC07750iZ.A1C(i, Math.max(0, c0iO.A06));
    }

    public C0iO createLayoutState() {
        return new C0iO();
    }

    public void ensureLayoutState() {
        if (this.mLayoutState == null) {
            this.mLayoutState = new C0iO();
        }
    }

    public int fill(C06940gq c06940gq, C0iO c0iO, C07060h3 c07060h3, boolean z) {
        int i;
        int i2 = c0iO.A00;
        int i3 = c0iO.A06;
        if (i3 != Integer.MIN_VALUE) {
            if (i2 < 0) {
                c0iO.A06 = i3 + i2;
            }
            recycleByLayoutState(c06940gq, c0iO);
        }
        int i4 = c0iO.A00 + c0iO.A01;
        C07730iX c07730iX = this.mLayoutChunkResult;
        while (true) {
            if ((!c0iO.A07 && i4 <= 0) || (i = c0iO.A09) < 0 || i >= c07060h3.A00()) {
                break;
            }
            c07730iX.A00 = 0;
            c07730iX.A01 = false;
            c07730iX.A03 = false;
            c07730iX.A02 = false;
            layoutChunk(c06940gq, c07060h3, c0iO, c07730iX);
            if (!c07730iX.A01) {
                int i5 = c0iO.A05;
                int i6 = c07730iX.A00;
                c0iO.A05 = i5 + (c0iO.A03 * i6);
                if (!c07730iX.A03 || c0iO.A0B != null || !c07060h3.A09) {
                    c0iO.A00 -= i6;
                    i4 -= i6;
                }
                int i7 = c0iO.A06;
                if (i7 != Integer.MIN_VALUE) {
                    int i8 = i7 + i6;
                    c0iO.A06 = i8;
                    int i9 = c0iO.A00;
                    if (i9 < 0) {
                        c0iO.A06 = i8 + i9;
                    }
                    recycleByLayoutState(c06940gq, c0iO);
                }
                if (z && c07730iX.A02) {
                    break;
                }
            } else {
                break;
            }
        }
        return i2 - c0iO.A00;
    }

    public View findFirstVisibleChildClosestToEnd(boolean z, boolean z2) {
        return this.mShouldReverseLayout ? findOneVisibleChild(0, getChildCount(), z, z2) : findOneVisibleChild(getChildCount() - 1, -1, z, z2);
    }

    public View findFirstVisibleChildClosestToStart(boolean z, boolean z2) {
        return this.mShouldReverseLayout ? findOneVisibleChild(getChildCount() - 1, -1, z, z2) : findOneVisibleChild(0, getChildCount(), z, z2);
    }

    @Deprecated
    public int getExtraLayoutSpace(C07060h3 c07060h3) {
        if (c07060h3.A08 != -1) {
            return this.mOrientationHelper.A03();
        }
        return 0;
    }

    public boolean isLayoutRTL() {
        return AnonymousClass000.A1O(this.mRecyclerView.getLayoutDirection());
    }

    public void layoutChunk(C06940gq c06940gq, C07060h3 c07060h3, C0iO c0iO, C07730iX c07730iX) {
        int paddingTop;
        int A06;
        int i;
        int i2;
        View A01 = c0iO.A01(c06940gq);
        if (A01 == null) {
            c07730iX.A01 = true;
            return;
        }
        C07150hI c07150hI = (C07150hI) A01.getLayoutParams();
        List list = c0iO.A0B;
        boolean z = this.mShouldReverseLayout;
        boolean A1S = AnonymousClass000.A1S(c0iO.A03, -1);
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
        c07730iX.A00 = this.mOrientationHelper.A05(A01);
        if (this.mOrientation == 1) {
            if (isLayoutRTL()) {
                i2 = this.mWidth - getPaddingRight();
                i = i2 - this.mOrientationHelper.A06(A01);
            } else {
                i = getPaddingLeft();
                i2 = this.mOrientationHelper.A06(A01) + i;
            }
            int i3 = c0iO.A03;
            int i4 = c0iO.A05;
            int i5 = c07730iX.A00;
            A06 = i4 + i5;
            paddingTop = i4;
            if (i3 == -1) {
                paddingTop = i4 - i5;
                A06 = i4;
            }
        } else {
            paddingTop = getPaddingTop();
            A06 = this.mOrientationHelper.A06(A01) + paddingTop;
            int i6 = c0iO.A03;
            i = c0iO.A05;
            int i7 = c07730iX.A00;
            i2 = i + i7;
            if (i6 == -1) {
                i2 = i;
                i -= i7;
            }
        }
        layoutDecoratedWithMargins(A01, i, paddingTop, i2, A06);
        AbstractC06960gs abstractC06960gs = c07150hI.A01;
        if (AnonymousClass000.A1P(abstractC06960gs.mFlags & 8) || AnonymousClass000.A1P(abstractC06960gs.mFlags & 2)) {
            c07730iX.A03 = true;
        }
        c07730iX.A02 = A01.hasFocusable();
    }

    @Override // X.AbstractC06950gr
    public void onDetachedFromWindow(RecyclerView recyclerView, C06940gq c06940gq) {
        if (this.mRecycleChildrenOnDetach) {
            removeAndRecycleAllViews(c06940gq);
            c06940gq.A05.clear();
            C06940gq.A05(c06940gq);
        }
    }

    @Override // X.AbstractC06950gr
    public void onLayoutChildren(C06940gq c06940gq, C07060h3 c07060h3) {
        int i;
        int i2;
        int i3;
        int i4;
        int fixLayoutEndGap;
        int i5;
        View findViewByPosition;
        int A07;
        int i6;
        int i7;
        SavedState savedState = this.mPendingSavedState;
        int i8 = -1;
        if (!(savedState == null && this.mPendingScrollPosition == -1) && c07060h3.A00() == 0) {
            removeAndRecycleAllViews(c06940gq);
            return;
        }
        if (savedState != null && (i7 = savedState.A02) >= 0) {
            this.mPendingScrollPosition = i7;
        }
        ensureLayoutState();
        this.mLayoutState.A08 = false;
        resolveShouldLayoutReverse();
        View focusedChild = getFocusedChild();
        C07670iN c07670iN = this.mAnchorInfo;
        if (!c07670iN.A00 || this.mPendingScrollPosition != -1 || this.mPendingSavedState != null) {
            c07670iN.A00();
            c07670iN.A04 = this.mShouldReverseLayout ^ this.mStackFromEnd;
            updateAnchorInfoForLayout(c06940gq, c07060h3, c07670iN);
            this.mAnchorInfo.A00 = true;
        } else if (focusedChild != null && (this.mOrientationHelper.A07(focusedChild) >= this.mOrientationHelper.A00() || this.mOrientationHelper.A04(focusedChild) <= this.mOrientationHelper.A02())) {
            this.mAnchorInfo.A02(focusedChild, getPosition(focusedChild));
        }
        C0iO c0iO = this.mLayoutState;
        c0iO.A03 = c0iO.A02 >= 0 ? 1 : -1;
        int[] iArr = this.mReusableIntPair;
        iArr[0] = 0;
        iArr[1] = 0;
        calculateExtraLayoutSpace(c07060h3, iArr);
        int max = Math.max(0, this.mReusableIntPair[0]) + this.mOrientationHelper.A02();
        int max2 = Math.max(0, this.mReusableIntPair[1]);
        AbstractC07660iM abstractC07660iM = this.mOrientationHelper;
        int paddingBottom = max2 + (abstractC07660iM instanceof C0h5 ? abstractC07660iM.A02.getPaddingBottom() : abstractC07660iM.A02.getPaddingRight());
        if (c07060h3.A09 && (i5 = this.mPendingScrollPosition) != -1 && this.mPendingScrollPositionOffset != Integer.MIN_VALUE && (findViewByPosition = findViewByPosition(i5)) != null) {
            boolean z = this.mShouldReverseLayout;
            AbstractC07660iM abstractC07660iM2 = this.mOrientationHelper;
            if (z) {
                i6 = abstractC07660iM2.A00() - this.mOrientationHelper.A04(findViewByPosition);
                A07 = this.mPendingScrollPositionOffset;
            } else {
                A07 = abstractC07660iM2.A07(findViewByPosition) - this.mOrientationHelper.A02();
                i6 = this.mPendingScrollPositionOffset;
            }
            int i9 = i6 - A07;
            if (i9 > 0) {
                max += i9;
            } else {
                paddingBottom -= i9;
            }
        }
        C07670iN c07670iN2 = this.mAnchorInfo;
        boolean z2 = c07670iN2.A04;
        boolean z3 = this.mShouldReverseLayout;
        if (!z2 ? !z3 : z3) {
            i8 = 1;
        }
        onAnchorReady(c06940gq, c07060h3, c07670iN2, i8);
        detachAndScrapAttachedViews(c06940gq);
        C0iO c0iO2 = this.mLayoutState;
        c0iO2.A07 = resolveIsInfinite();
        c0iO2.A04 = 0;
        C07670iN c07670iN3 = this.mAnchorInfo;
        if (c07670iN3.A04) {
            updateLayoutStateToFillStart(c07670iN3);
            C0iO c0iO3 = this.mLayoutState;
            c0iO3.A01 = max;
            fill(c06940gq, c0iO3, c07060h3, false);
            C0iO c0iO4 = this.mLayoutState;
            i2 = c0iO4.A05;
            int i10 = c0iO4.A09;
            int i11 = c0iO4.A00;
            if (i11 > 0) {
                paddingBottom += i11;
            }
            updateLayoutStateToFillEnd(this.mAnchorInfo);
            C0iO c0iO5 = this.mLayoutState;
            c0iO5.A01 = paddingBottom;
            c0iO5.A09 += c0iO5.A0A;
            fill(c06940gq, c0iO5, c07060h3, false);
            C0iO c0iO6 = this.mLayoutState;
            i = c0iO6.A05;
            int i12 = c0iO6.A00;
            if (i12 > 0) {
                updateLayoutStateToFillStart(i10, i2);
                C0iO c0iO7 = this.mLayoutState;
                c0iO7.A01 = i12;
                fill(c06940gq, c0iO7, c07060h3, false);
                i2 = this.mLayoutState.A05;
            }
        } else {
            updateLayoutStateToFillEnd(c07670iN3);
            C0iO c0iO8 = this.mLayoutState;
            c0iO8.A01 = paddingBottom;
            fill(c06940gq, c0iO8, c07060h3, false);
            C0iO c0iO9 = this.mLayoutState;
            i = c0iO9.A05;
            int i13 = c0iO9.A09;
            int i14 = c0iO9.A00;
            if (i14 > 0) {
                max += i14;
            }
            updateLayoutStateToFillStart(this.mAnchorInfo);
            C0iO c0iO10 = this.mLayoutState;
            c0iO10.A01 = max;
            c0iO10.A09 += c0iO10.A0A;
            fill(c06940gq, c0iO10, c07060h3, false);
            C0iO c0iO11 = this.mLayoutState;
            i2 = c0iO11.A05;
            int i15 = c0iO11.A00;
            if (i15 > 0) {
                updateLayoutStateToFillEnd(i13, i);
                C0iO c0iO12 = this.mLayoutState;
                c0iO12.A01 = i15;
                fill(c06940gq, c0iO12, c07060h3, false);
                i = this.mLayoutState.A05;
            }
        }
        if (getChildCount() > 0) {
            if (this.mShouldReverseLayout ^ this.mStackFromEnd) {
                int fixLayoutEndGap2 = fixLayoutEndGap(i, c06940gq, c07060h3, true);
                i3 = i2 + fixLayoutEndGap2;
                i4 = i + fixLayoutEndGap2;
                fixLayoutEndGap = fixLayoutStartGap(i3, c06940gq, c07060h3, false);
            } else {
                int fixLayoutStartGap = fixLayoutStartGap(i2, c06940gq, c07060h3, true);
                i3 = i2 + fixLayoutStartGap;
                i4 = i + fixLayoutStartGap;
                fixLayoutEndGap = fixLayoutEndGap(i4, c06940gq, c07060h3, false);
            }
            i2 = i3 + fixLayoutEndGap;
            i = i4 + fixLayoutEndGap;
        }
        layoutForPredictiveAnimations(c06940gq, c07060h3, i2, i);
        if (c07060h3.A09) {
            this.mAnchorInfo.A00();
        } else {
            AbstractC07660iM abstractC07660iM3 = this.mOrientationHelper;
            abstractC07660iM3.A00 = abstractC07660iM3.A03();
        }
        this.mLastStackFromEnd = this.mStackFromEnd;
    }

    @Override // X.AbstractC06950gr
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
    @Override // X.AbstractC06950gr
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
            X.0iM r0 = r4.mOrientationHelper
            int r1 = r0.A00()
            X.0iM r0 = r4.mOrientationHelper
            int r0 = r0.A04(r2)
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
            X.0iM r0 = r4.mOrientationHelper
            int r1 = r0.A07(r1)
            X.0iM r0 = r4.mOrientationHelper
            int r0 = r0.A02()
            int r1 = r1 - r0
            r3.A00 = r1
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.onSaveInstanceState():android.os.Parcelable");
    }

    public void prepareForDrop(View view, View view2, int i, int i2) {
        int A04;
        int A05;
        int A07;
        assertNotInLayoutOrScroll("Cannot drop a view during a scroll or layout calculation");
        ensureLayoutState();
        resolveShouldLayoutReverse();
        int position = getPosition(view);
        int position2 = getPosition(view2);
        char c = position < position2 ? (char) 1 : (char) 65535;
        if (this.mShouldReverseLayout) {
            A04 = this.mOrientationHelper.A00();
            AbstractC07660iM abstractC07660iM = this.mOrientationHelper;
            A05 = c == 1 ? abstractC07660iM.A07(view2) + this.mOrientationHelper.A05(view) : abstractC07660iM.A04(view2);
        } else {
            AbstractC07660iM abstractC07660iM2 = this.mOrientationHelper;
            if (c == 65535) {
                A07 = abstractC07660iM2.A07(view2);
                scrollToPositionWithOffset(position2, A07);
            } else {
                A04 = abstractC07660iM2.A04(view2);
                A05 = this.mOrientationHelper.A05(view);
            }
        }
        A07 = A04 - A05;
        scrollToPositionWithOffset(position2, A07);
    }

    public boolean resolveIsInfinite() {
        AbstractC07660iM abstractC07660iM = this.mOrientationHelper;
        if (abstractC07660iM.A01() == 0) {
            if ((abstractC07660iM instanceof C0h5 ? abstractC07660iM.A02.mHeight : abstractC07660iM.A02.mWidth) == 0) {
                return true;
            }
        }
        return false;
    }

    @Override // X.AbstractC06950gr
    public int scrollHorizontallyBy(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        if (this.mOrientation == 1) {
            return 0;
        }
        return scrollBy(i, c06940gq, c07060h3);
    }

    @Override // X.AbstractC06950gr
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

    @Override // X.AbstractC06950gr
    public int scrollVerticallyBy(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        if (this.mOrientation == 0) {
            return 0;
        }
        return scrollBy(i, c06940gq, c07060h3);
    }

    public void setInitialPrefetchItemCount(int i) {
        this.mInitialPrefetchItemCount = i;
    }

    public void setOrientation(int i) {
        if (i != 0 && i != 1) {
            throw AnonymousClass000.A0E(C000200j.A0C("invalid orientation:", i));
        }
        assertNotInLayoutOrScroll(null);
        if (i != this.mOrientation || this.mOrientationHelper == null) {
            AbstractC07660iM c0h5 = i != 0 ? new C0h5(this) : new C0h6(this);
            this.mOrientationHelper = c0h5;
            this.mAnchorInfo.A03 = c0h5;
            this.mOrientation = i;
            requestLayout();
        }
    }

    public void setRecycleChildrenOnDetach(boolean z) {
        this.mRecycleChildrenOnDetach = z;
    }

    public void setSmoothScrollbarEnabled(boolean z) {
        this.mSmoothScrollbarEnabled = z;
    }

    @Override // X.AbstractC06950gr
    public boolean shouldMeasureTwice() {
        return (this.mHeightMode == 1073741824 || this.mWidthMode == 1073741824 || !hasFlexibleChildInBothOrientations()) ? false : true;
    }

    @Override // X.AbstractC06950gr
    public boolean supportsPredictiveItemAnimations() {
        return this.mPendingSavedState == null && this.mLastStackFromEnd == this.mStackFromEnd;
    }

    public LinearLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        this.mOrientation = 1;
        this.mReverseLayout = false;
        this.mShouldReverseLayout = false;
        this.mStackFromEnd = false;
        this.mSmoothScrollbarEnabled = true;
        this.mPendingScrollPosition = -1;
        this.mPendingScrollPositionOffset = Integer.MIN_VALUE;
        this.mPendingSavedState = null;
        this.mAnchorInfo = new C07670iN();
        this.mLayoutChunkResult = new C07730iX();
        this.mInitialPrefetchItemCount = 2;
        this.mReusableIntPair = new int[2];
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C07370hg.A00, i, i2);
        int i3 = obtainStyledAttributes.getInt(0, 1);
        obtainStyledAttributes.getInt(10, 1);
        boolean z = obtainStyledAttributes.getBoolean(9, false);
        boolean z2 = obtainStyledAttributes.getBoolean(11, false);
        obtainStyledAttributes.recycle();
        setOrientation(i3);
        setReverseLayout(z);
        setStackFromEnd(z2);
    }

    private View findFirstPartiallyOrCompletelyInvisibleChild() {
        return findOnePartiallyOrCompletelyInvisibleChild(0, getChildCount());
    }

    private View findLastPartiallyOrCompletelyInvisibleChild() {
        return findOnePartiallyOrCompletelyInvisibleChild(getChildCount() - 1, -1);
    }

    private void recycleViewsFromEnd(C06940gq c06940gq, int i, int i2) {
        int i3;
        int i4;
        int childCount = getChildCount();
        if (i >= 0) {
            AbstractC07660iM abstractC07660iM = this.mOrientationHelper;
            int i5 = ((abstractC07660iM instanceof C0h5 ? abstractC07660iM.A02.mHeight : abstractC07660iM.A02.mWidth) - i) + i2;
            if (this.mShouldReverseLayout) {
                i3 = 0;
                while (i4 < childCount) {
                    View childAt = getChildAt(i4);
                    i4 = (this.mOrientationHelper.A07(childAt) >= i5 && this.mOrientationHelper.A09(childAt) >= i5) ? i4 + 1 : 0;
                }
                return;
            }
            i3 = childCount - 1;
            i4 = i3;
            while (i4 >= 0) {
                View childAt2 = getChildAt(i4);
                if (this.mOrientationHelper.A07(childAt2) >= i5 && this.mOrientationHelper.A09(childAt2) >= i5) {
                    i4--;
                }
            }
            return;
            recycleChildren(c06940gq, i3, i4);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x006c, code lost:
    
        if (r4 >= r2) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean updateAnchorFromChildren(X.C06940gq r8, X.C07060h3 r9, X.C07670iN r10) {
        /*
            r7 = this;
            int r0 = r7.getChildCount()
            r6 = 0
            if (r0 == 0) goto L80
            android.view.View r2 = r7.getFocusedChild()
            r5 = 1
            if (r2 == 0) goto L32
            X.0hI r0 = X.C06910gm.A0Q(r2)
            X.0gs r1 = r0.A01
            int r0 = r1.mFlags
            r0 = r0 & 8
            boolean r0 = X.AnonymousClass000.A1P(r0)
            if (r0 != 0) goto L32
            int r1 = r1.getLayoutPosition()
            if (r1 < 0) goto L32
            int r0 = r9.A00()
            if (r1 >= r0) goto L32
            int r0 = r7.getPosition(r2)
            r10.A02(r2, r0)
        L31:
            return r5
        L32:
            boolean r0 = r7.mLastStackFromEnd
            boolean r1 = r7.mStackFromEnd
            if (r0 != r1) goto L80
            boolean r0 = r10.A04
            android.view.View r1 = r7.findReferenceChild(r8, r9, r0, r1)
            if (r1 == 0) goto L80
            int r0 = r7.getPosition(r1)
            r10.A01(r1, r0)
            boolean r0 = r9.A09
            if (r0 != 0) goto L31
            boolean r0 = r7.supportsPredictiveItemAnimations()
            if (r0 == 0) goto L31
            X.0iM r0 = r7.mOrientationHelper
            int r4 = r0.A07(r1)
            X.0iM r0 = r7.mOrientationHelper
            int r3 = r0.A04(r1)
            X.0iM r0 = r7.mOrientationHelper
            int r2 = r0.A02()
            X.0iM r0 = r7.mOrientationHelper
            int r1 = r0.A00()
            if (r3 > r2) goto L6e
            r0 = 1
            if (r4 < r2) goto L6f
        L6e:
            r0 = 0
        L6f:
            if (r4 < r1) goto L74
            if (r3 <= r1) goto L74
            r6 = 1
        L74:
            if (r0 != 0) goto L78
            if (r6 == 0) goto L31
        L78:
            boolean r0 = r10.A04
            if (r0 == 0) goto L7d
            r2 = r1
        L7d:
            r10.A01 = r2
            return r5
        L80:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.updateAnchorFromChildren(X.0gq, X.0h3, X.0iN):boolean");
    }

    private void updateAnchorInfoForLayout(C06940gq c06940gq, C07060h3 c07060h3, C07670iN c07670iN) {
        if (updateAnchorFromPendingData(c07060h3, c07670iN) || updateAnchorFromChildren(c06940gq, c07060h3, c07670iN)) {
            return;
        }
        boolean z = c07670iN.A04;
        AbstractC07660iM abstractC07660iM = c07670iN.A03;
        c07670iN.A01 = z ? abstractC07660iM.A00() : abstractC07660iM.A02();
        c07670iN.A02 = this.mStackFromEnd ? c07060h3.A00() - 1 : 0;
    }

    public void calculateExtraLayoutSpace(C07060h3 c07060h3, int[] iArr) {
        int extraLayoutSpace = getExtraLayoutSpace(c07060h3);
        int i = 0;
        if (this.mLayoutState.A03 != -1) {
            i = extraLayoutSpace;
            extraLayoutSpace = 0;
        }
        iArr[0] = extraLayoutSpace;
        iArr[1] = i;
    }

    @Override // X.AbstractC06950gr
    public int computeHorizontalScrollExtent(C07060h3 c07060h3) {
        return computeScrollExtent(c07060h3);
    }

    @Override // X.AbstractC06950gr
    public int computeHorizontalScrollOffset(C07060h3 c07060h3) {
        return computeScrollOffset(c07060h3);
    }

    @Override // X.AbstractC06950gr
    public int computeHorizontalScrollRange(C07060h3 c07060h3) {
        return computeScrollRange(c07060h3);
    }

    @Override // X.InterfaceC07360hf
    public PointF computeScrollVectorForPosition(int i) {
        if (getChildCount() == 0) {
            return null;
        }
        float f = (i < AbstractC06950gr.A00(this, 0)) != this.mShouldReverseLayout ? -1 : 1;
        return this.mOrientation == 0 ? new PointF(f, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) : new PointF(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, f);
    }

    @Override // X.AbstractC06950gr
    public int computeVerticalScrollExtent(C07060h3 c07060h3) {
        return computeScrollExtent(c07060h3);
    }

    @Override // X.AbstractC06950gr
    public int computeVerticalScrollOffset(C07060h3 c07060h3) {
        return computeScrollOffset(c07060h3);
    }

    @Override // X.AbstractC06950gr
    public int computeVerticalScrollRange(C07060h3 c07060h3) {
        return computeScrollRange(c07060h3);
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
        int i3 = 4161;
        int i4 = 4097;
        if (this.mOrientationHelper.A07(getChildAt(i)) < this.mOrientationHelper.A02()) {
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
    public android.view.View findReferenceChild(X.C06940gq r15, X.C07060h3 r16, boolean r17, boolean r18) {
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
            X.0iM r0 = r14.mOrientationHelper
            int r5 = r0.A02()
            X.0iM r0 = r14.mOrientationHelper
            int r4 = r0.A00()
            r12 = 0
            r11 = r12
            r10 = r12
        L24:
            if (r8 == r7) goto L75
            android.view.View r3 = r14.getChildAt(r8)
            int r1 = r14.getPosition(r3)
            X.0iM r0 = r14.mOrientationHelper
            int r9 = r0.A07(r3)
            X.0iM r0 = r14.mOrientationHelper
            int r2 = r0.A04(r3)
            if (r1 < 0) goto L51
            if (r1 >= r6) goto L51
            X.0hI r0 = X.C06910gm.A0Q(r3)
            X.0gs r0 = r0.A01
            int r0 = r0.mFlags
            r0 = r0 & 8
            boolean r0 = X.AnonymousClass000.A1P(r0)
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
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.findReferenceChild(X.0gq, X.0h3, boolean, boolean):android.view.View");
    }

    @Override // X.AbstractC06950gr
    public View findViewByPosition(int i) {
        int childCount = getChildCount();
        if (childCount == 0) {
            return null;
        }
        int A00 = i - AbstractC06950gr.A00(this, 0);
        if (A00 >= 0 && A00 < childCount) {
            View childAt = getChildAt(A00);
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
    @Override // X.AbstractC06950gr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View onFocusSearchFailed(android.view.View r6, int r7, X.C06940gq r8, X.C07060h3 r9) {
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
            X.0iM r0 = r5.mOrientationHelper
            int r0 = r0.A03()
            float r0 = (float) r0
            float r0 = r0 * r1
            int r1 = (int) r0
            r0 = 0
            r5.updateLayoutState(r3, r1, r0, r9)
            X.0iO r1 = r5.mLayoutState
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
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.onFocusSearchFailed(android.view.View, int, X.0gq, X.0h3):android.view.View");
    }

    @Override // X.AbstractC06950gr
    public void onInitializeAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        super.onInitializeAccessibilityEvent(accessibilityEvent);
        if (getChildCount() > 0) {
            accessibilityEvent.setFromIndex(findFirstVisibleItemPosition());
            accessibilityEvent.setToIndex(findLastVisibleItemPosition());
        }
    }

    public int scrollBy(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        if (getChildCount() != 0 && i != 0) {
            ensureLayoutState();
            this.mLayoutState.A08 = true;
            int i2 = i > 0 ? 1 : -1;
            int abs = Math.abs(i);
            updateLayoutState(i2, abs, true, c07060h3);
            C0iO c0iO = this.mLayoutState;
            int fill = c0iO.A06 + fill(c06940gq, c0iO, c07060h3, false);
            if (fill >= 0) {
                if (abs > fill) {
                    i = i2 * fill;
                }
                this.mOrientationHelper.A0A(-i);
                this.mLayoutState.A02 = i;
                return i;
            }
        }
        return 0;
    }

    @Override // X.AbstractC06950gr
    public void smoothScrollToPosition(RecyclerView recyclerView, C07060h3 c07060h3, int i) {
        C0h8 c0h8 = new C0h8(recyclerView.getContext());
        ((AbstractC07010gx) c0h8).A00 = i;
        startSmoothScroll(c0h8);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0065  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void validateChildOrder() {
        /*
            r9 = this;
            r9.getChildCount()
            int r0 = r9.getChildCount()
            r7 = 1
            if (r0 < r7) goto L6f
            r0 = 0
            int r6 = X.AbstractC06950gr.A00(r9, r0)
            X.0iM r1 = r9.mOrientationHelper
            android.view.View r0 = r9.getChildAt(r0)
            int r5 = r1.A07(r0)
            boolean r0 = r9.mShouldReverseLayout
            java.lang.String r8 = "detected invalid location"
            java.lang.String r4 = "detected invalid position. loc invalid? "
            r3 = 1
            if (r0 == 0) goto L3d
        L22:
            int r0 = r9.getChildCount()
            if (r3 >= r0) goto L6f
            android.view.View r2 = r9.getChildAt(r3)
            int r1 = r9.getPosition(r2)
            X.0iM r0 = r9.mOrientationHelper
            int r0 = r0.A07(r2)
            if (r1 < r6) goto L60
            if (r0 > r5) goto L58
            int r3 = r3 + 1
            goto L22
        L3d:
            int r0 = r9.getChildCount()
            if (r3 >= r0) goto L6f
            android.view.View r2 = r9.getChildAt(r3)
            int r1 = r9.getPosition(r2)
            X.0iM r0 = r9.mOrientationHelper
            int r0 = r0.A07(r2)
            if (r1 < r6) goto L60
            if (r0 < r5) goto L58
            int r3 = r3 + 1
            goto L3d
        L58:
            r9.logChildren()
            java.lang.RuntimeException r0 = X.AnonymousClass001.A0I(r8)
            throw r0
        L60:
            r9.logChildren()
            if (r0 < r5) goto L66
            r7 = 0
        L66:
            java.lang.String r0 = X.C000200j.A0O(r4, r7)
            java.lang.RuntimeException r0 = X.AnonymousClass001.A0I(r0)
            throw r0
        L6f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.validateChildOrder():void");
    }

    public LinearLayoutManager(Context context, int i, boolean z) {
        this.mOrientation = 1;
        this.mReverseLayout = false;
        this.mShouldReverseLayout = false;
        this.mStackFromEnd = false;
        this.mSmoothScrollbarEnabled = true;
        this.mPendingScrollPosition = -1;
        this.mPendingScrollPositionOffset = Integer.MIN_VALUE;
        this.mPendingSavedState = null;
        this.mAnchorInfo = new C07670iN();
        this.mLayoutChunkResult = new C07730iX();
        this.mInitialPrefetchItemCount = 2;
        this.mReusableIntPair = new int[2];
        setOrientation(i);
        setReverseLayout(z);
    }

    private void updateLayoutStateToFillEnd(int i, int i2) {
        this.mLayoutState.A00 = this.mOrientationHelper.A00() - i2;
        C0iO c0iO = this.mLayoutState;
        int i3 = 1;
        if (this.mShouldReverseLayout) {
            i3 = -1;
        }
        c0iO.A0A = i3;
        c0iO.A09 = i;
        c0iO.A03 = 1;
        c0iO.A05 = i2;
        c0iO.A06 = Integer.MIN_VALUE;
    }

    private void updateLayoutStateToFillStart(int i, int i2) {
        this.mLayoutState.A00 = i2 - this.mOrientationHelper.A02();
        C0iO c0iO = this.mLayoutState;
        c0iO.A09 = i;
        int i3 = -1;
        if (this.mShouldReverseLayout) {
            i3 = 1;
        }
        c0iO.A0A = i3;
        c0iO.A03 = -1;
        c0iO.A05 = i2;
        c0iO.A06 = Integer.MIN_VALUE;
    }

    public LinearLayoutManager(Context context) {
        this(context, 1, false);
    }
}
