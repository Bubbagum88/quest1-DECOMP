package androidx.recyclerview.widget;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C010708h;
import X.C0S9;
import X.C0SA;
import X.C15581La;
import X.C15761Ls;
import X.C1L1;
import X.C1L2;
import X.C1LI;
import X.C1LR;
import X.C1M5;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.util.Log;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.GridView;

/* loaded from: classes2.dex */
public class GridLayoutManager extends LinearLayoutManager {
    public int A00;
    public C15761Ls A01;
    public boolean A02;
    public int[] A03;
    public View[] A04;
    public final Rect A05;
    public final SparseIntArray A06;
    public final SparseIntArray A07;

    public static int A0A(GridLayoutManager gridLayoutManager, C1L2 c1l2, C1LI c1li, int i) {
        int i2;
        int i3;
        int i4;
        if (c1li.A09) {
            int A06 = c1l2.A06(i);
            if (A06 == -1) {
                Log.w("GridLayoutManager", AnonymousClass002.A01("Cannot find span size for pre layout position. ", i));
                return 0;
            }
            i2 = gridLayoutManager.A00;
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
            i2 = gridLayoutManager.A00;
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

    public static int A0C(GridLayoutManager gridLayoutManager, C1L2 c1l2, C1LI c1li, int i) {
        if (!c1li.A09) {
            return i % gridLayoutManager.A00;
        }
        int i2 = gridLayoutManager.A06.get(i, -1);
        if (i2 != -1) {
            return i2;
        }
        int A06 = c1l2.A06(i);
        if (A06 != -1) {
            return A06 % gridLayoutManager.A00;
        }
        Log.w("GridLayoutManager", AnonymousClass002.A01("Cannot find span size for pre layout position. It is not cached, not in the adapter. Pos:", i));
        return 0;
    }

    public static int A0D(GridLayoutManager gridLayoutManager, C1L2 c1l2, C1LI c1li, int i) {
        if (c1li.A09) {
            int i2 = gridLayoutManager.A07.get(i, -1);
            if (i2 != -1) {
                return i2;
            }
            if (c1l2.A06(i) == -1) {
                Log.w("GridLayoutManager", AnonymousClass002.A01("Cannot find span size for pre layout position. It is not cached, not in the adapter. Pos:", i));
            }
        }
        return 1;
    }

    public static void A0F(GridLayoutManager gridLayoutManager) {
        View[] viewArr = gridLayoutManager.A04;
        if (viewArr == null || viewArr.length != gridLayoutManager.A00) {
            gridLayoutManager.A04 = new View[gridLayoutManager.A00];
        }
    }

    public static void A0G(GridLayoutManager gridLayoutManager) {
        int A0U;
        int A0X;
        if (((LinearLayoutManager) gridLayoutManager).A01 == 1) {
            A0U = ((C1L1) gridLayoutManager).A04 - gridLayoutManager.A0W();
            A0X = gridLayoutManager.A0V();
        } else {
            A0U = ((C1L1) gridLayoutManager).A02 - gridLayoutManager.A0U();
            A0X = gridLayoutManager.A0X();
        }
        A0H(gridLayoutManager, A0U - A0X);
    }

    public static void A0H(GridLayoutManager gridLayoutManager, int i) {
        int i2;
        int length;
        int[] iArr = gridLayoutManager.A03;
        int i3 = gridLayoutManager.A00;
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
        gridLayoutManager.A03 = iArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x005d, code lost:
    
        if (X.C1L1.A03(r22) != 1) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00e6, code lost:
    
        if (r4 <= r17) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00e8, code lost:
    
        r2 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00e9, code lost:
    
        if (r7 != r2) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0106, code lost:
    
        if (r4 > r16) goto L55;
     */
    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.C1L1
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.View A0u(android.view.View r23, X.C1L2 r24, X.C1LI r25, int r26) {
        /*
            Method dump skipped, instructions count: 268
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.GridLayoutManager.A0u(android.view.View, X.1L2, X.1LI, int):android.view.View");
    }

    @Override // X.C1L1
    public final void A0x(Rect rect, int i, int i2) {
        int A00;
        int A002;
        if (this.A03 == null) {
            super.A0x(rect, i, i2);
        }
        int A0V = A0V() + A0W();
        int A0X = A0X() + A0U();
        if (((LinearLayoutManager) this).A01 == 1) {
            A002 = C1L1.A00(i2, rect.height() + A0X, ((C1L1) this).A08.getMinimumHeight());
            int[] iArr = this.A03;
            A00 = C1L1.A00(i, iArr[iArr.length - 1] + A0V, ((C1L1) this).A08.getMinimumWidth());
        } else {
            A00 = C1L1.A00(i, rect.width() + A0V, ((C1L1) this).A08.getMinimumWidth());
            int[] iArr2 = this.A03;
            A002 = C1L1.A00(i2, iArr2[iArr2.length - 1] + A0X, ((C1L1) this).A08.getMinimumHeight());
        }
        ((C1L1) this).A08.setMeasuredDimension(A00, A002);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.C1L1
    public final void A0z(C1L2 c1l2, C1LI c1li) {
        if (c1li.A09) {
            int A0T = A0T();
            for (int i = 0; i < A0T; i++) {
                C15581La c15581La = (C15581La) A0Y(i).getLayoutParams();
                int layoutPosition = ((C1LR) c15581La).A01.getLayoutPosition();
                this.A07.put(layoutPosition, c15581La.A01);
                this.A06.put(layoutPosition, c15581La.A00);
            }
        }
        super.A0z(c1l2, c1li);
        this.A07.clear();
        this.A06.clear();
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final void A16(boolean z) {
        if (z) {
            throw C0SA.A0R("GridLayoutManager does not support stack from end. Consider using reverse layout");
        }
        super.A16(false);
    }

    public GridLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.A02 = false;
        this.A00 = -1;
        this.A07 = new SparseIntArray();
        this.A06 = new SparseIntArray();
        this.A01 = new C15761Ls(0);
        this.A05 = C0SA.A08();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C1M5.A00, i, i2);
        obtainStyledAttributes.getInt(0, 1);
        int i3 = obtainStyledAttributes.getInt(10, 1);
        obtainStyledAttributes.getBoolean(9, false);
        obtainStyledAttributes.getBoolean(11, false);
        obtainStyledAttributes.recycle();
        if (i3 != this.A00) {
            this.A02 = true;
            if (i3 < 1) {
                throw AnonymousClass000.A09(AnonymousClass002.A01("Span count should be at least 1. Provided ", i3));
            }
            this.A00 = i3;
            this.A01.A01.clear();
            A0Z();
        }
    }

    public static void A0E(View view, GridLayoutManager gridLayoutManager, int i, boolean z) {
        int i2;
        int i3;
        int A01;
        int A012;
        C15581La c15581La = (C15581La) view.getLayoutParams();
        Rect rect = c15581La.A03;
        int i4 = rect.top + rect.bottom + c15581La.topMargin + c15581La.bottomMargin;
        int i5 = rect.left + rect.right + c15581La.leftMargin + c15581La.rightMargin;
        int i6 = c15581La.A00;
        int i7 = c15581La.A01;
        if (((LinearLayoutManager) gridLayoutManager).A01 == 1 && C1L1.A03(gridLayoutManager) == 1) {
            int[] iArr = gridLayoutManager.A03;
            int i8 = gridLayoutManager.A00 - i6;
            i2 = iArr[i8];
            i3 = iArr[i8 - i7];
        } else {
            int[] iArr2 = gridLayoutManager.A03;
            i2 = iArr2[i7 + i6];
            i3 = iArr2[i6];
        }
        int i9 = i2 - i3;
        if (((LinearLayoutManager) gridLayoutManager).A01 == 1) {
            A012 = C1L1.A01(i9, i, i5, c15581La.width, false);
            A01 = C1L1.A01(((LinearLayoutManager) gridLayoutManager).A06.A04(), ((C1L1) gridLayoutManager).A03, i4, c15581La.height, true);
        } else {
            A01 = C1L1.A01(i9, i, i4, c15581La.height, false);
            A012 = C1L1.A01(((LinearLayoutManager) gridLayoutManager).A06.A04(), ((C1L1) gridLayoutManager).A05, i5, c15581La.width, true);
        }
        C1LR A0I = C0S9.A0I(view);
        if (z) {
            if (C1L1.A09(view.getMeasuredWidth(), A012, A0I.width) && C1L1.A09(view.getMeasuredHeight(), A01, A0I.height)) {
                return;
            }
        } else if (!gridLayoutManager.A0p(view, A0I, A012, A01)) {
            return;
        }
        view.measure(A012, A01);
    }

    @Override // X.C1L1
    public final void A0q(C010708h c010708h, C1L2 c1l2, C1LI c1li) {
        super.A0q(c010708h, c1l2, c1li);
        c010708h.A00.setClassName(GridView.class.getName());
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.C1L1
    public final int A0s(C1L2 c1l2, C1LI c1li, int i) {
        A0G(this);
        A0F(this);
        return super.A0s(c1l2, c1li, i);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.C1L1
    public final int A0t(C1L2 c1l2, C1LI c1li, int i) {
        A0G(this);
        A0F(this);
        return super.A0t(c1l2, c1li, i);
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager, X.C1L1
    public final void A10(C1LI c1li) {
        super.A10(c1li);
        this.A02 = false;
    }
}
