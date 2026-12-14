package androidx.recyclerview.widget;

import X.AbstractC06950gr;
import X.AbstractC06960gs;
import X.AbstractC07660iM;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06940gq;
import X.C07060h3;
import X.C07150hI;
import X.C07370hg;
import X.C07630iG;
import X.C07670iN;
import X.C07720iW;
import X.C07730iX;
import X.C09R;
import X.C0h5;
import X.C0iO;
import X.InterfaceC07750iZ;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.util.Log;
import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;

/* loaded from: classes2.dex */
public class GridLayoutManager extends LinearLayoutManager {
    public int A00;
    public C07720iW A01;
    public boolean A02;
    public int[] A03;
    public View[] A04;
    public final Rect A05;
    public final SparseIntArray A06;
    public final SparseIntArray A07;

    private int A02(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        int i2;
        int i3;
        int i4;
        if (c07060h3.A09) {
            int A06 = c06940gq.A06(i);
            if (A06 == -1) {
                Log.w("GridLayoutManager", C000200j.A0C("Cannot find span size for pre layout position. ", i));
                return 0;
            }
            i2 = this.A00;
            i3 = 0;
            i4 = 0;
            for (int i5 = 0; i5 < A06; i5++) {
                i4++;
                if (i4 == i2) {
                    i3++;
                    i4 = 0;
                } else if (i4 > i2) {
                    i3++;
                    i4 = 1;
                }
            }
        } else {
            i2 = this.A00;
            i3 = 0;
            i4 = 0;
            for (int i6 = 0; i6 < i; i6++) {
                i4++;
                if (i4 == i2) {
                    i3++;
                    i4 = 0;
                } else if (i4 > i2) {
                    i3++;
                    i4 = 1;
                }
            }
        }
        return i4 + 1 > i2 ? i3 + 1 : i3;
    }

    private int A03(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        if (!c07060h3.A09) {
            return i % this.A00;
        }
        int i2 = this.A06.get(i, -1);
        if (i2 != -1) {
            return i2;
        }
        int A06 = c06940gq.A06(i);
        if (A06 != -1) {
            return A06 % this.A00;
        }
        Log.w("GridLayoutManager", C000200j.A0C("Cannot find span size for pre layout position. It is not cached, not in the adapter. Pos:", i));
        return 0;
    }

    private int A04(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        if (c07060h3.A09) {
            int i2 = this.A07.get(i, -1);
            if (i2 != -1) {
                return i2;
            }
            if (c06940gq.A06(i) == -1) {
                Log.w("GridLayoutManager", C000200j.A0C("Cannot find span size for pre layout position. It is not cached, not in the adapter. Pos:", i));
            }
        }
        return 1;
    }

    private void A05() {
        View[] viewArr = this.A04;
        if (viewArr == null || viewArr.length != this.A00) {
            this.A04 = new View[this.A00];
        }
    }

    private void A06() {
        int paddingBottom;
        int paddingTop;
        if (this.mOrientation == 1) {
            paddingBottom = this.mWidth - getPaddingRight();
            paddingTop = getPaddingLeft();
        } else {
            paddingBottom = this.mHeight - getPaddingBottom();
            paddingTop = getPaddingTop();
        }
        A07(paddingBottom - paddingTop);
    }

    private void A07(int i) {
        int i2;
        int length;
        int[] iArr = this.A03;
        int i3 = this.A00;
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

    @Override // X.AbstractC06950gr
    public final boolean checkLayoutParams(C07150hI c07150hI) {
        return c07150hI instanceof C07630iG;
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final void collectPrefetchPositionsForLayoutState(C07060h3 c07060h3, C0iO c0iO, InterfaceC07750iZ interfaceC07750iZ) {
        int i = this.A00;
        for (int i2 = 0; i2 < i; i2++) {
            int i3 = c0iO.A09;
            if (i3 < 0 || i3 >= c07060h3.A00() || i <= 0) {
                return;
            }
            interfaceC07750iZ.A1C(i3, Math.max(0, c0iO.A06));
            i--;
            c0iO.A09 += c0iO.A0A;
        }
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final C07150hI generateDefaultLayoutParams() {
        return this.mOrientation == 0 ? new C07630iG(-2, -1) : new C07630iG(-1, -2);
    }

    @Override // X.AbstractC06950gr
    public final C07150hI generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof ViewGroup.MarginLayoutParams ? new C07630iG((ViewGroup.MarginLayoutParams) layoutParams) : new C07630iG(layoutParams);
    }

    @Override // X.AbstractC06950gr
    public final int getColumnCountForAccessibility(C06940gq c06940gq, C07060h3 c07060h3) {
        if (this.mOrientation == 1) {
            return this.A00;
        }
        int A00 = c07060h3.A00();
        if (A00 < 1) {
            return 0;
        }
        return A02(A00 - 1, c06940gq, c07060h3) + 1;
    }

    @Override // X.AbstractC06950gr
    public final int getRowCountForAccessibility(C06940gq c06940gq, C07060h3 c07060h3) {
        if (this.mOrientation == 0) {
            return this.A00;
        }
        int A00 = c07060h3.A00();
        if (A00 < 1) {
            return 0;
        }
        return A02(A00 - 1, c06940gq, c07060h3) + 1;
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final void layoutChunk(C06940gq c06940gq, C07060h3 c07060h3, C0iO c0iO, C07730iX c07730iX) {
        int i;
        int i2;
        int i3;
        int[] iArr;
        int i4;
        int makeMeasureSpec;
        int childMeasureSpec;
        View A01;
        AbstractC07660iM abstractC07660iM = this.mOrientationHelper;
        int i5 = abstractC07660iM instanceof C0h5 ? abstractC07660iM.A02.mWidthMode : abstractC07660iM.A02.mHeightMode;
        int i6 = 0;
        boolean z = i5 != 1073741824;
        int i7 = getChildCount() > 0 ? this.A03[this.A00] : 0;
        if (z) {
            A06();
        }
        boolean A1S = AnonymousClass000.A1S(c0iO.A0A, 1);
        int i8 = this.A00;
        if (!A1S) {
            i8 = A03(c0iO.A09, c06940gq, c07060h3) + A04(c0iO.A09, c06940gq, c07060h3);
        }
        int i9 = 0;
        while (i9 < i8) {
            int i10 = c0iO.A09;
            if (i10 < 0 || i10 >= c07060h3.A00() || i8 <= 0) {
                break;
            }
            int A04 = A04(i10, c06940gq, c07060h3);
            if (A04 > i8) {
                StringBuilder A0h = AnonymousClass000.A0h("Item at position ");
                A0h.append(i10);
                A0h.append(" requires ");
                A0h.append(A04);
                A0h.append(" spans but GridLayoutManager has only ");
                A0h.append(i8);
                throw AnonymousClass000.A0E(AnonymousClass000.A0P(" spans.", A0h));
            }
            i8 -= A04;
            if (i8 < 0 || (A01 = c0iO.A01(c06940gq)) == null) {
                break;
            }
            this.A04[i9] = A01;
            i9++;
        }
        if (i9 == 0) {
            c07730iX.A01 = true;
            return;
        }
        float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        int i11 = 0;
        int i12 = -1;
        int i13 = i9 - 1;
        int i14 = -1;
        if (A1S) {
            i12 = i9;
            i14 = 1;
            View view = this.A04[0];
            C07630iG c07630iG = (C07630iG) view.getLayoutParams();
            int A042 = A04(getPosition(view), c06940gq, c07060h3);
            c07630iG.A01 = A042;
            c07630iG.A00 = 0;
            i11 = 0 + A042;
            i13 = 0 + 1;
        }
        while (i13 != i12) {
            View view2 = this.A04[i13];
            C07630iG c07630iG2 = (C07630iG) view2.getLayoutParams();
            int A043 = A04(getPosition(view2), c06940gq, c07060h3);
            c07630iG2.A01 = A043;
            c07630iG2.A00 = i11;
            i11 += A043;
            i13 += i14;
        }
        int i15 = 0;
        for (int i16 = 0; i16 < i9; i16++) {
            View view3 = this.A04[i16];
            if (c0iO.A0B == null) {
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
            A08(view3, i5, false);
            int A05 = this.mOrientationHelper.A05(view3);
            if (A05 > i15) {
                i15 = A05;
            }
            float A06 = (this.mOrientationHelper.A06(view3) * 1.0f) / ((C07630iG) view3.getLayoutParams()).A01;
            if (A06 > f) {
                f = A06;
            }
        }
        if (z) {
            A07(Math.max(Math.round(f * i8), i7));
            i15 = 0;
            for (int i17 = 0; i17 < i9; i17++) {
                View view4 = this.A04[i17];
                A08(view4, 1073741824, true);
                int A052 = this.mOrientationHelper.A05(view4);
                if (A052 > i15) {
                    i15 = A052;
                }
            }
        }
        for (int i18 = 0; i18 < i9; i18++) {
            View view5 = this.A04[i18];
            if (this.mOrientationHelper.A05(view5) != i15) {
                C07630iG c07630iG3 = (C07630iG) view5.getLayoutParams();
                Rect rect = c07630iG3.A03;
                int i19 = rect.top + rect.bottom + c07630iG3.topMargin + c07630iG3.bottomMargin;
                int i20 = rect.left + rect.right + c07630iG3.leftMargin + c07630iG3.rightMargin;
                int i21 = c07630iG3.A00;
                int i22 = c07630iG3.A01;
                if (this.mOrientation == 1 && isLayoutRTL()) {
                    int[] iArr2 = this.A03;
                    iArr = iArr2;
                    int i23 = i8 - i21;
                    i4 = iArr2[i23];
                    i21 = i23 - i22;
                } else {
                    int[] iArr3 = this.A03;
                    iArr = iArr3;
                    i4 = iArr3[i22 + i21];
                }
                int i24 = i4 - iArr[i21];
                if (this.mOrientation == 1) {
                    makeMeasureSpec = AbstractC06950gr.getChildMeasureSpec(i24, 1073741824, i20, c07630iG3.width, false);
                    childMeasureSpec = View.MeasureSpec.makeMeasureSpec(i15 - i19, 1073741824);
                } else {
                    makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(i15 - i20, 1073741824);
                    childMeasureSpec = AbstractC06950gr.getChildMeasureSpec(i24, 1073741824, i19, c07630iG3.height, false);
                }
                if (shouldReMeasureChild(view5, makeMeasureSpec, childMeasureSpec, C06910gm.A0Q(view5))) {
                    view5.measure(makeMeasureSpec, childMeasureSpec);
                }
            }
        }
        c07730iX.A00 = i15;
        int i25 = this.mOrientation;
        int i26 = c0iO.A03;
        if (i25 == 1) {
            i3 = c0iO.A05;
            i6 = i3 - i15;
            if (i26 != -1) {
                i6 = i3;
                i3 = i15 + i3;
            }
            i = 0;
            i2 = 0;
        } else {
            int i27 = c0iO.A05;
            i = i15 + i27;
            i2 = i27;
            if (i26 == -1) {
                i2 = i27 - i15;
                i = i27;
            }
            i3 = 0;
        }
        for (int i28 = 0; i28 < i9; i28++) {
            View view6 = this.A04[i28];
            C07630iG c07630iG4 = (C07630iG) view6.getLayoutParams();
            if (this.mOrientation == 1) {
                boolean isLayoutRTL = isLayoutRTL();
                int paddingLeft = getPaddingLeft();
                int[] iArr4 = this.A03;
                if (isLayoutRTL) {
                    i = paddingLeft + iArr4[i8 - c07630iG4.A00];
                    i2 = i - this.mOrientationHelper.A06(view6);
                } else {
                    int i29 = paddingLeft + iArr4[c07630iG4.A00];
                    i2 = i29;
                    i = this.mOrientationHelper.A06(view6) + i29;
                }
            } else {
                i6 = getPaddingTop() + this.A03[c07630iG4.A00];
                i3 = this.mOrientationHelper.A06(view6) + i6;
            }
            layoutDecoratedWithMargins(view6, i2, i6, i, i3);
            AbstractC06960gs abstractC06960gs = ((C07150hI) c07630iG4).A01;
            if (AnonymousClass000.A1P(abstractC06960gs.mFlags & 8) || AnonymousClass000.A1P(abstractC06960gs.mFlags & 2)) {
                c07730iX.A03 = true;
            }
            c07730iX.A02 |= view6.hasFocusable();
        }
        Arrays.fill(this.A04, (Object) null);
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
    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.View onFocusSearchFailed(android.view.View r25, int r26, X.C06940gq r27, X.C07060h3 r28) {
        /*
            Method dump skipped, instructions count: 240
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.GridLayoutManager.onFocusSearchFailed(android.view.View, int, X.0gq, X.0h3):android.view.View");
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final void onLayoutChildren(C06940gq c06940gq, C07060h3 c07060h3) {
        if (c07060h3.A09) {
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                C07630iG c07630iG = (C07630iG) getChildAt(i).getLayoutParams();
                int layoutPosition = ((C07150hI) c07630iG).A01.getLayoutPosition();
                this.A07.put(layoutPosition, c07630iG.A01);
                this.A06.put(layoutPosition, c07630iG.A00);
            }
        }
        super.onLayoutChildren(c06940gq, c07060h3);
        this.A07.clear();
        this.A06.clear();
    }

    @Override // X.AbstractC06950gr
    public final void setMeasuredDimension(Rect rect, int i, int i2) {
        int chooseSize;
        int chooseSize2;
        if (this.A03 == null) {
            super.setMeasuredDimension(rect, i, i2);
        }
        int paddingLeft = getPaddingLeft() + getPaddingRight();
        int paddingTop = getPaddingTop() + getPaddingBottom();
        if (this.mOrientation == 1) {
            chooseSize2 = AbstractC06950gr.chooseSize(i2, rect.height() + paddingTop, this.mRecyclerView.getMinimumHeight());
            int[] iArr = this.A03;
            chooseSize = AbstractC06950gr.chooseSize(i, iArr[iArr.length - 1] + paddingLeft, this.mRecyclerView.getMinimumWidth());
        } else {
            chooseSize = AbstractC06950gr.chooseSize(i, rect.width() + paddingLeft, this.mRecyclerView.getMinimumWidth());
            int[] iArr2 = this.A03;
            chooseSize2 = AbstractC06950gr.chooseSize(i2, iArr2[iArr2.length - 1] + paddingTop, this.mRecyclerView.getMinimumHeight());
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

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final boolean supportsPredictiveItemAnimations() {
        return this.mPendingSavedState == null && !this.A02;
    }

    public GridLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.A02 = false;
        this.A00 = -1;
        this.A07 = new SparseIntArray();
        this.A06 = new SparseIntArray();
        this.A01 = new C07720iW(0);
        this.A05 = AnonymousClass001.A04();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C07370hg.A00, i, i2);
        obtainStyledAttributes.getInt(0, 1);
        int i3 = obtainStyledAttributes.getInt(10, 1);
        obtainStyledAttributes.getBoolean(9, false);
        obtainStyledAttributes.getBoolean(11, false);
        obtainStyledAttributes.recycle();
        if (i3 != this.A00) {
            this.A02 = true;
            if (i3 < 1) {
                throw AnonymousClass000.A0E(C000200j.A0C("Span count should be at least 1. Provided ", i3));
            }
            this.A00 = i3;
            this.A01.A01.clear();
            requestLayout();
        }
    }

    private void A08(View view, int i, boolean z) {
        int i2;
        int i3;
        int childMeasureSpec;
        int childMeasureSpec2;
        C07630iG c07630iG = (C07630iG) view.getLayoutParams();
        Rect rect = c07630iG.A03;
        int i4 = rect.top + rect.bottom + c07630iG.topMargin + c07630iG.bottomMargin;
        int i5 = rect.left + rect.right + c07630iG.leftMargin + c07630iG.rightMargin;
        int i6 = c07630iG.A00;
        int i7 = c07630iG.A01;
        if (this.mOrientation == 1 && isLayoutRTL()) {
            int[] iArr = this.A03;
            int i8 = this.A00 - i6;
            i2 = iArr[i8];
            i3 = iArr[i8 - i7];
        } else {
            int[] iArr2 = this.A03;
            i2 = iArr2[i7 + i6];
            i3 = iArr2[i6];
        }
        int i9 = i2 - i3;
        if (this.mOrientation == 1) {
            childMeasureSpec2 = AbstractC06950gr.getChildMeasureSpec(i9, i, i5, c07630iG.width, false);
            childMeasureSpec = AbstractC06950gr.getChildMeasureSpec(this.mOrientationHelper.A03(), this.mHeightMode, i4, c07630iG.height, true);
        } else {
            childMeasureSpec = AbstractC06950gr.getChildMeasureSpec(i9, i, i4, c07630iG.height, false);
            childMeasureSpec2 = AbstractC06950gr.getChildMeasureSpec(this.mOrientationHelper.A03(), this.mWidthMode, i5, c07630iG.width, true);
        }
        C07150hI A0Q = C06910gm.A0Q(view);
        if (z ? shouldReMeasureChild(view, childMeasureSpec2, childMeasureSpec, A0Q) : shouldMeasureChild(view, childMeasureSpec2, childMeasureSpec, A0Q)) {
            view.measure(childMeasureSpec2, childMeasureSpec);
        }
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final int computeHorizontalScrollOffset(C07060h3 c07060h3) {
        return super.computeHorizontalScrollOffset(c07060h3);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final int computeHorizontalScrollRange(C07060h3 c07060h3) {
        return super.computeHorizontalScrollRange(c07060h3);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final int computeVerticalScrollOffset(C07060h3 c07060h3) {
        return super.computeVerticalScrollOffset(c07060h3);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final int computeVerticalScrollRange(C07060h3 c07060h3) {
        return super.computeVerticalScrollRange(c07060h3);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final View findReferenceChild(C06940gq c06940gq, C07060h3 c07060h3, boolean z, boolean z2) {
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
        int A00 = c07060h3.A00();
        ensureLayoutState();
        int A02 = this.mOrientationHelper.A02();
        int A002 = this.mOrientationHelper.A00();
        View view = null;
        View view2 = null;
        while (i != i2) {
            View childAt = getChildAt(i);
            int position = getPosition(childAt);
            if (position >= 0 && position < A00 && A03(position, c06940gq, c07060h3) == 0) {
                if (AnonymousClass000.A1P(C06910gm.A0Q(childAt).A01.mFlags & 8)) {
                    if (view2 == null) {
                        view2 = childAt;
                    }
                } else {
                    if (this.mOrientationHelper.A07(childAt) < A002 && this.mOrientationHelper.A04(childAt) >= A02) {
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
    public final void onAnchorReady(C06940gq c06940gq, C07060h3 c07060h3, C07670iN c07670iN, int i) {
        A06();
        if (c07060h3.A00() > 0 && !c07060h3.A09) {
            boolean A1S = AnonymousClass000.A1S(i, 1);
            int A03 = A03(c07670iN.A02, c06940gq, c07060h3);
            if (A1S) {
                while (A03 > 0) {
                    int i2 = c07670iN.A02;
                    if (i2 <= 0) {
                        break;
                    }
                    int i3 = i2 - 1;
                    c07670iN.A02 = i3;
                    A03 = A03(i3, c06940gq, c07060h3);
                }
            } else {
                int A00 = c07060h3.A00() - 1;
                int i4 = c07670iN.A02;
                while (i4 < A00) {
                    int i5 = i4 + 1;
                    int A032 = A03(i5, c06940gq, c07060h3);
                    if (A032 <= A03) {
                        break;
                    }
                    i4 = i5;
                    A03 = A032;
                }
                c07670iN.A02 = i4;
            }
        }
        A05();
    }

    @Override // X.AbstractC06950gr
    public final void onInitializeAccessibilityNodeInfoForItem(C06940gq c06940gq, C07060h3 c07060h3, View view, C09R c09r) {
        ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        if (!(layoutParams instanceof C07630iG)) {
            super.onInitializeAccessibilityNodeInfoForItem(view, c09r);
            return;
        }
        C07630iG c07630iG = (C07630iG) layoutParams;
        int A02 = A02(((C07150hI) c07630iG).A01.getLayoutPosition(), c06940gq, c07060h3);
        int i = this.mOrientation;
        int i2 = c07630iG.A00;
        int i3 = c07630iG.A01;
        c09r.A01.setCollectionItemInfo(i == 0 ? AccessibilityNodeInfo.CollectionItemInfo.obtain(i2, i3, A02, 1, false, false) : AccessibilityNodeInfo.CollectionItemInfo.obtain(A02, 1, i2, i3, false, false));
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final void onLayoutCompleted(C07060h3 c07060h3) {
        super.onLayoutCompleted(c07060h3);
        this.A02 = false;
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final int scrollHorizontallyBy(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        A06();
        A05();
        return super.scrollHorizontallyBy(i, c06940gq, c07060h3);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
    public final int scrollVerticallyBy(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        A06();
        A05();
        return super.scrollVerticallyBy(i, c06940gq, c07060h3);
    }

    @Override // X.AbstractC06950gr
    public final void onItemsAdded(RecyclerView recyclerView, int i, int i2) {
        AbstractC06950gr.A01(this);
    }

    @Override // X.AbstractC06950gr
    public final void onItemsChanged(RecyclerView recyclerView) {
        AbstractC06950gr.A01(this);
    }

    @Override // X.AbstractC06950gr
    public final void onItemsRemoved(RecyclerView recyclerView, int i, int i2) {
        AbstractC06950gr.A01(this);
    }

    @Override // X.AbstractC06950gr
    public final void onItemsMoved(RecyclerView recyclerView, int i, int i2, int i3) {
        AbstractC06950gr.A01(this);
    }

    @Override // X.AbstractC06950gr
    public final void onItemsUpdated(RecyclerView recyclerView, int i, int i2, Object obj) {
        AbstractC06950gr.A01(this);
    }

    @Override // X.AbstractC06950gr
    public final C07150hI generateLayoutParams(Context context, AttributeSet attributeSet) {
        return new C07630iG(context, attributeSet);
    }
}
