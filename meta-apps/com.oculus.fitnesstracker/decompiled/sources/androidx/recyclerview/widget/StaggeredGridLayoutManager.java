package androidx.recyclerview.widget;

import X.AbstractC06950gr;
import X.AbstractC07010gx;
import X.AbstractC07660iM;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06940gq;
import X.C07060h3;
import X.C07150hI;
import X.C07370hg;
import X.C07640iH;
import X.C07650iL;
import X.C07680iP;
import X.C07690iQ;
import X.C07700iT;
import X.C07710iU;
import X.C0h0;
import X.C0h5;
import X.C0h6;
import X.C0h8;
import X.InterfaceC07360hf;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.PointF;
import android.graphics.Rect;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.redex.PCreatorCreatorShape0S0000000;
import java.util.BitSet;
import java.util.List;

/* loaded from: classes2.dex */
public class StaggeredGridLayoutManager extends AbstractC06950gr implements InterfaceC07360hf {
    public int A00;
    public int A03;
    public int A04;
    public AbstractC07660iM A05;
    public AbstractC07660iM A06;
    public SavedState A08;
    public BitSet A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public C07650iL[] A0F;
    public int[] A0H;
    public final C07700iT A0J;
    public boolean A0D = false;
    public int A01 = -1;
    public int A02 = Integer.MIN_VALUE;
    public C07690iQ A07 = new C07690iQ();
    public int A0G = 2;
    public final Rect A0I = AnonymousClass001.A04();
    public final C07710iU A0K = new C07710iU(this);
    public boolean A0E = true;
    public final Runnable A0L = new Runnable() { // from class: X.0iY
        public static final String __redex_internal_original_name = "StaggeredGridLayoutManager$1";

        @Override // java.lang.Runnable
        public final void run() {
            StaggeredGridLayoutManager.this.A0L();
        }
    };

    public final class SavedState implements Parcelable {
        public static final Parcelable.Creator CREATOR = new PCreatorCreatorShape0S0000000(3);
        public int A00;
        public int A01;
        public int A02;
        public int A03;
        public List A04;
        public boolean A05;
        public boolean A06;
        public boolean A07;
        public int[] A08;
        public int[] A09;

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            parcel.writeInt(this.A00);
            parcel.writeInt(this.A03);
            parcel.writeInt(this.A02);
            if (this.A02 > 0) {
                parcel.writeIntArray(this.A09);
            }
            parcel.writeInt(this.A01);
            if (this.A01 > 0) {
                parcel.writeIntArray(this.A08);
            }
            parcel.writeInt(this.A07 ? 1 : 0);
            parcel.writeInt(this.A05 ? 1 : 0);
            parcel.writeInt(this.A06 ? 1 : 0);
            parcel.writeList(this.A04);
        }

        public SavedState(Parcel parcel) {
            this.A00 = parcel.readInt();
            this.A03 = parcel.readInt();
            int readInt = parcel.readInt();
            this.A02 = readInt;
            if (readInt > 0) {
                int[] iArr = new int[readInt];
                this.A09 = iArr;
                parcel.readIntArray(iArr);
            }
            int readInt2 = parcel.readInt();
            this.A01 = readInt2;
            if (readInt2 > 0) {
                int[] iArr2 = new int[readInt2];
                this.A08 = iArr2;
                parcel.readIntArray(iArr2);
            }
            this.A07 = AnonymousClass000.A1S(parcel.readInt(), 1);
            this.A05 = AnonymousClass000.A1S(parcel.readInt(), 1);
            this.A06 = parcel.readInt() == 1;
            this.A04 = parcel.readArrayList(StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem.class.getClassLoader());
        }

        public SavedState(SavedState savedState) {
            this.A02 = savedState.A02;
            this.A00 = savedState.A00;
            this.A03 = savedState.A03;
            this.A09 = savedState.A09;
            this.A01 = savedState.A01;
            this.A08 = savedState.A08;
            this.A07 = savedState.A07;
            this.A05 = savedState.A05;
            this.A06 = savedState.A06;
            this.A04 = savedState.A04;
        }

        public SavedState() {
        }
    }

    private int A08(C07060h3 c07060h3) {
        if (getChildCount() == 0) {
            return 0;
        }
        AbstractC07660iM abstractC07660iM = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C07680iP.A02(A0B(z2), A0A(z2), abstractC07660iM, this, c07060h3, z, this.A0D);
    }

    private final void A0I(C07060h3 c07060h3, int i) {
        int A02;
        int i2;
        if (i > 0) {
            A02 = A03();
            i2 = 1;
        } else {
            A02 = A02();
            i2 = -1;
        }
        C07700iT c07700iT = this.A0J;
        c07700iT.A04 = true;
        A0H(c07060h3, A02);
        A0D(i2);
        c07700iT.A06 = A02 + c07700iT.A07;
        c07700iT.A00 = Math.abs(i);
    }

    @Override // X.AbstractC06950gr
    public final int computeHorizontalScrollExtent(C07060h3 c07060h3) {
        if (getChildCount() == 0) {
            return 0;
        }
        AbstractC07660iM abstractC07660iM = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C07680iP.A00(A0B(z2), A0A(z2), abstractC07660iM, this, c07060h3, z);
    }

    @Override // X.AbstractC06950gr
    public final int computeHorizontalScrollRange(C07060h3 c07060h3) {
        if (getChildCount() == 0) {
            return 0;
        }
        AbstractC07660iM abstractC07660iM = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C07680iP.A01(A0B(z2), A0A(z2), abstractC07660iM, this, c07060h3, z);
    }

    @Override // X.AbstractC06950gr
    public final int computeVerticalScrollExtent(C07060h3 c07060h3) {
        if (getChildCount() == 0) {
            return 0;
        }
        AbstractC07660iM abstractC07660iM = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C07680iP.A00(A0B(z2), A0A(z2), abstractC07660iM, this, c07060h3, z);
    }

    @Override // X.AbstractC06950gr
    public final int computeVerticalScrollRange(C07060h3 c07060h3) {
        if (getChildCount() == 0) {
            return 0;
        }
        AbstractC07660iM abstractC07660iM = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C07680iP.A01(A0B(z2), A0A(z2), abstractC07660iM, this, c07060h3, z);
    }

    @Override // X.AbstractC06950gr
    public final void onItemsAdded(RecyclerView recyclerView, int i, int i2) {
        A0E(i, i2, 1);
    }

    @Override // X.AbstractC06950gr
    public final void onItemsRemoved(RecyclerView recyclerView, int i, int i2) {
        A0E(i, i2, 2);
    }

    @Override // X.AbstractC06950gr
    public final void onItemsUpdated(RecyclerView recyclerView, int i, int i2, Object obj) {
        A0E(i, i2, 4);
    }

    @Override // X.AbstractC06950gr
    public final void onLayoutChildren(C06940gq c06940gq, C07060h3 c07060h3) {
        A0G(c06940gq, c07060h3, true);
    }

    @Override // X.AbstractC06950gr
    public final void onLayoutCompleted(C07060h3 c07060h3) {
        this.A01 = -1;
        this.A02 = Integer.MIN_VALUE;
        this.A08 = null;
        this.A0K.A00();
    }

    private int A04(int i) {
        C07650iL[] c07650iLArr = this.A0F;
        int A05 = c07650iLArr[0].A05(i);
        for (int i2 = 1; i2 < this.A04; i2++) {
            int A052 = c07650iLArr[i2].A05(i);
            if (A052 > A05) {
                A05 = A052;
            }
        }
        return A05;
    }

    private int A05(int i) {
        C07650iL[] c07650iLArr = this.A0F;
        int A06 = c07650iLArr[0].A06(i);
        for (int i2 = 1; i2 < this.A04; i2++) {
            int A062 = c07650iLArr[i2].A06(i);
            if (A062 < A06) {
                A06 = A062;
            }
        }
        return A06;
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0061, code lost:
    
        if (r8 >= r34.A00()) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A07(X.C07700iT r32, X.C06940gq r33, X.C07060h3 r34) {
        /*
            Method dump skipped, instructions count: 732
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A07(X.0iT, X.0gq, X.0h3):int");
    }

    private final View A0A(boolean z) {
        AbstractC07660iM abstractC07660iM = this.A05;
        int A02 = abstractC07660iM.A02();
        int A00 = abstractC07660iM.A00();
        View view = null;
        for (int childCount = getChildCount() - 1; childCount >= 0; childCount--) {
            View childAt = getChildAt(childCount);
            int A07 = abstractC07660iM.A07(childAt);
            int A04 = abstractC07660iM.A04(childAt);
            if (A04 > A02 && A07 < A00) {
                if (A04 <= A00 || !z) {
                    return childAt;
                }
                if (view == null) {
                    view = childAt;
                }
            }
        }
        return view;
    }

    private final View A0B(boolean z) {
        AbstractC07660iM abstractC07660iM = this.A05;
        int A02 = abstractC07660iM.A02();
        int A00 = abstractC07660iM.A00();
        int childCount = getChildCount();
        View view = null;
        for (int i = 0; i < childCount; i++) {
            View childAt = getChildAt(i);
            int A07 = abstractC07660iM.A07(childAt);
            if (abstractC07660iM.A04(childAt) > A02 && A07 < A00) {
                if (A07 >= A02 || !z) {
                    return childAt;
                }
                if (view == null) {
                    view = childAt;
                }
            }
        }
        return view;
    }

    private void A0C() {
        this.A0D = (this.A00 == 1 || !AnonymousClass000.A1O(this.mRecyclerView.getLayoutDirection())) ? this.A0C : !this.A0C;
    }

    private void A0D(int i) {
        C07700iT c07700iT = this.A0J;
        c07700iT.A08 = i;
        c07700iT.A07 = this.A0D != AnonymousClass000.A1S(i, -1) ? -1 : 1;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x007e  */
    /* JADX WARN: Removed duplicated region for block: B:53:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0095  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0E(int r10, int r11, int r12) {
        /*
            r9 = this;
            boolean r0 = r9.A0D
            if (r0 == 0) goto La5
            int r7 = r9.A03()
        L8:
            r6 = 8
            if (r12 != r6) goto La0
            int r5 = r11 + 1
            if (r10 < r11) goto La2
            int r5 = r10 + 1
            r4 = r11
        L13:
            X.0iQ r3 = r9.A07
            int[] r0 = r3.A01
            r2 = -1
            if (r0 == 0) goto L6e
            int r0 = r0.length
            if (r4 >= r0) goto L6e
            java.util.List r0 = r3.A00
            if (r0 == 0) goto L9c
            int r8 = r0.size()
        L25:
            int r8 = r8 + (-1)
            if (r8 < 0) goto L3a
            java.util.List r0 = r3.A00
            java.lang.Object r1 = r0.get(r8)
            androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem r1 = (androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem) r1
            int r0 = r1.A01
            if (r0 != r4) goto L25
            java.util.List r0 = r3.A00
            r0.remove(r1)
        L3a:
            java.util.List r0 = r3.A00
            int r1 = r0.size()
            r8 = 0
        L41:
            if (r8 >= r1) goto L9c
            java.util.List r0 = r3.A00
            java.lang.Object r0 = r0.get(r8)
            androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem r0 = (androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem) r0
            int r0 = r0.A01
            if (r0 < r4) goto L99
            if (r8 == r2) goto L9c
            java.util.List r0 = r3.A00
            java.lang.Object r1 = r0.get(r8)
            androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem r1 = (androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem) r1
            java.util.List r0 = r3.A00
            r0.remove(r8)
            int r0 = r1.A01
            if (r0 == r2) goto L9c
            int r1 = r0 + 1
            int[] r8 = r3.A01
            int r0 = r8.length
            int r0 = java.lang.Math.min(r1, r0)
        L6b:
            java.util.Arrays.fill(r8, r4, r0, r2)
        L6e:
            r1 = 1
            if (r12 == r1) goto L95
            r0 = 2
            if (r12 == r0) goto L91
            if (r12 != r6) goto L7c
            r3.A03(r10, r1)
            r3.A02(r11, r1)
        L7c:
            if (r5 <= r7) goto L8b
            boolean r0 = r9.A0D
            if (r0 == 0) goto L8c
            int r0 = r9.A02()
        L86:
            if (r4 > r0) goto L8b
            r9.requestLayout()
        L8b:
            return
        L8c:
            int r0 = r9.A03()
            goto L86
        L91:
            r3.A03(r10, r11)
            goto L7c
        L95:
            r3.A02(r10, r11)
            goto L7c
        L99:
            int r8 = r8 + 1
            goto L41
        L9c:
            int[] r8 = r3.A01
            int r0 = r8.length
            goto L6b
        La0:
            int r5 = r10 + r11
        La2:
            r4 = r10
            goto L13
        La5:
            int r7 = r9.A02()
            goto L8
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0E(int, int, int):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000f, code lost:
    
        if (r0 == (-1)) goto L9;
     */
    /* JADX WARN: Removed duplicated region for block: B:11:0x001b  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00e3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0F(X.C07700iT r10, X.C06940gq r11) {
        /*
            Method dump skipped, instructions count: 335
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0F(X.0iT, X.0gq):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        if (r1 != null) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x035b, code lost:
    
        if (r1 > 0) goto L216;
     */
    /* JADX WARN: Code restructure failed: missing block: B:149:0x037f, code lost:
    
        if (A0L() == false) goto L235;
     */
    /* JADX WARN: Removed duplicated region for block: B:113:0x032a  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x0385  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x039a  */
    /* JADX WARN: Removed duplicated region for block: B:158:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:160:0x02f3  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x010e  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x021b  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x024a  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x02b8  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x02d3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0G(X.C06940gq r13, X.C07060h3 r14, boolean r15) {
        /*
            Method dump skipped, instructions count: 1045
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0G(X.0gq, X.0h3, boolean):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0043  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0056  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0H(X.C07060h3 r8, int r9) {
        /*
            r7 = this;
            X.0iT r2 = r7.A0J
            r1 = 0
            r2.A00 = r1
            r2.A06 = r9
            boolean r0 = r7.isSmoothScrolling()
            r5 = 1
            if (r0 == 0) goto L6a
            int r3 = r8.A08
            r0 = -1
            if (r3 == r0) goto L6a
            boolean r4 = r7.A0D
            boolean r3 = X.AnonymousClass001.A0i(r3, r9)
            X.0iM r0 = r7.A05
            int r6 = r0.A03()
            if (r4 == r3) goto L6b
            r4 = r6
            r6 = 0
        L23:
            boolean r0 = r7.getClipToPadding()
            X.0iM r3 = r7.A05
            if (r0 == 0) goto L56
            int r0 = r3.A02()
            int r0 = r0 - r4
            r2.A02 = r0
            int r0 = r3.A00()
            int r0 = r0 + r6
            r2.A01 = r0
        L39:
            r2.A05 = r1
            r2.A04 = r5
            int r0 = r3.A01()
            if (r0 != 0) goto L4e
            boolean r0 = r3 instanceof X.C0h5
            if (r0 == 0) goto L51
            X.0gr r0 = r3.A02
            int r0 = r0.mHeight
        L4b:
            if (r0 != 0) goto L4e
            r1 = 1
        L4e:
            r2.A03 = r1
            return
        L51:
            X.0gr r0 = r3.A02
            int r0 = r0.mWidth
            goto L4b
        L56:
            boolean r0 = r3 instanceof X.C0h5
            if (r0 == 0) goto L65
            X.0gr r0 = r3.A02
            int r0 = r0.mHeight
        L5e:
            int r0 = r0 + r6
            r2.A01 = r0
            int r0 = -r4
            r2.A02 = r0
            goto L39
        L65:
            X.0gr r0 = r3.A02
            int r0 = r0.mWidth
            goto L5e
        L6a:
            r6 = 0
        L6b:
            r4 = 0
            goto L23
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0H(X.0h3, int):void");
    }

    private void A0J(C07650iL c07650iL, int i, int i2) {
        int i3 = c07650iL.A02;
        if (i == -1) {
            int i4 = c07650iL.A01;
            if (i4 == Integer.MIN_VALUE) {
                C07650iL.A02(c07650iL);
                i4 = c07650iL.A01;
            }
            if (i4 + i3 > i2) {
                return;
            }
        } else {
            int i5 = c07650iL.A00;
            if (i5 == Integer.MIN_VALUE) {
                C07650iL.A01(c07650iL);
                i5 = c07650iL.A00;
            }
            if (i5 - i3 < i2) {
                return;
            }
        }
        this.A09.set(c07650iL.A04, false);
    }

    private boolean A0K(int i) {
        if (this.A00 == 0) {
            return AnonymousClass000.A1S(i, -1) != this.A0D;
        }
        return AnonymousClass000.A1S(AnonymousClass000.A1S(i, -1) ? 1 : 0, this.A0D ? 1 : 0) == AnonymousClass000.A1O(this.mRecyclerView.getLayoutDirection());
    }

    @Override // X.AbstractC06950gr
    public final void assertNotInLayoutOrScroll(String str) {
        if (this.A08 == null) {
            super.assertNotInLayoutOrScroll(str);
        }
    }

    @Override // X.AbstractC06950gr
    public final boolean canScrollHorizontally() {
        return AnonymousClass000.A1Q(this.A00);
    }

    @Override // X.AbstractC06950gr
    public final boolean canScrollVertically() {
        return AnonymousClass000.A1O(this.A00);
    }

    @Override // X.AbstractC06950gr
    public final boolean checkLayoutParams(C07150hI c07150hI) {
        return c07150hI instanceof C07640iH;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0017, code lost:
    
        if (r0 < r5) goto L12;
     */
    @Override // X.AbstractC06950gr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void collectAdjacentPrefetchPositions(int r8, int r9, X.C07060h3 r10, X.InterfaceC07750iZ r11) {
        /*
            r7 = this;
            int r0 = r7.A00
            if (r0 == 0) goto L5
            r8 = r9
        L5:
            int r0 = r7.getChildCount()
            if (r0 == 0) goto L72
            if (r8 == 0) goto L72
            r7.A0I(r10, r8)
            int[] r0 = r7.A0H
            if (r0 == 0) goto L19
            int r0 = r0.length
            int r5 = r7.A04
            if (r0 >= r5) goto L1f
        L19:
            int r5 = r7.A04
            int[] r0 = new int[r5]
            r7.A0H = r0
        L1f:
            r4 = 0
            r2 = 0
            r3 = 0
        L22:
            if (r2 >= r5) goto L4e
            X.0iT r6 = r7.A0J
            int r1 = r6.A07
            r0 = -1
            if (r1 != r0) goto L41
            int r1 = r6.A02
            X.0iL[] r0 = r7.A0F
            r0 = r0[r2]
            int r0 = r0.A06(r1)
        L35:
            int r1 = r1 - r0
            if (r1 < 0) goto L3e
            int[] r0 = r7.A0H
            r0[r3] = r1
            int r3 = r3 + 1
        L3e:
            int r2 = r2 + 1
            goto L22
        L41:
            X.0iL[] r0 = r7.A0F
            r1 = r0[r2]
            int r0 = r6.A01
            int r1 = r1.A05(r0)
            int r0 = r6.A01
            goto L35
        L4e:
            int[] r0 = r7.A0H
            java.util.Arrays.sort(r0, r4, r3)
        L53:
            if (r4 >= r3) goto L72
            X.0iT r2 = r7.A0J
            int r1 = r2.A06
            if (r1 < 0) goto L72
            int r0 = r10.A00()
            if (r1 >= r0) goto L72
            int[] r0 = r7.A0H
            r0 = r0[r4]
            r11.A1C(r1, r0)
            int r1 = r2.A06
            int r0 = r2.A07
            int r1 = r1 + r0
            r2.A06 = r1
            int r4 = r4 + 1
            goto L53
        L72:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.collectAdjacentPrefetchPositions(int, int, X.0h3, X.0iZ):void");
    }

    @Override // X.AbstractC06950gr
    public final C07150hI generateDefaultLayoutParams() {
        return this.A00 == 0 ? new C07640iH(-2, -1) : new C07640iH(-1, -2);
    }

    @Override // X.AbstractC06950gr
    public final C07150hI generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof ViewGroup.MarginLayoutParams ? new C07640iH((ViewGroup.MarginLayoutParams) layoutParams) : new C07640iH(layoutParams);
    }

    @Override // X.AbstractC06950gr
    public final boolean isAutoMeasureEnabled() {
        return AnonymousClass000.A1P(this.A0G);
    }

    @Override // X.AbstractC06950gr
    public final void onAdapterChanged(C0h0 c0h0, C0h0 c0h02) {
        this.A07.A01();
        for (int i = 0; i < this.A04; i++) {
            this.A0F[i].A08();
        }
    }

    @Override // X.AbstractC06950gr
    public final void onDetachedFromWindow(RecyclerView recyclerView, C06940gq c06940gq) {
        removeCallbacks(this.A0L);
        for (int i = 0; i < this.A04; i++) {
            this.A0F[i].A08();
        }
        recyclerView.requestLayout();
    }

    @Override // X.AbstractC06950gr
    public final void onItemsChanged(RecyclerView recyclerView) {
        this.A07.A01();
        requestLayout();
    }

    @Override // X.AbstractC06950gr
    public final void onItemsMoved(RecyclerView recyclerView, int i, int i2, int i3) {
        A0E(i, i2, 8);
    }

    @Override // X.AbstractC06950gr
    public final void onRestoreInstanceState(Parcelable parcelable) {
        if (parcelable instanceof SavedState) {
            SavedState savedState = (SavedState) parcelable;
            this.A08 = savedState;
            if (this.A01 != -1) {
                savedState.A09 = null;
                savedState.A02 = 0;
                savedState.A00 = -1;
                savedState.A03 = -1;
                savedState.A09 = null;
                savedState.A02 = 0;
                savedState.A01 = 0;
                savedState.A08 = null;
                savedState.A04 = null;
            }
            requestLayout();
        }
    }

    @Override // X.AbstractC06950gr
    public final Parcelable onSaveInstanceState() {
        SavedState savedState;
        int A06;
        int A02;
        int[] iArr;
        SavedState savedState2 = this.A08;
        if (savedState2 != null) {
            savedState = new SavedState(savedState2);
        } else {
            savedState = new SavedState();
            savedState.A07 = this.A0C;
            savedState.A05 = this.A0A;
            savedState.A06 = this.A0B;
            C07690iQ c07690iQ = this.A07;
            if (c07690iQ == null || (iArr = c07690iQ.A01) == null) {
                savedState.A01 = 0;
            } else {
                savedState.A08 = iArr;
                savedState.A01 = iArr.length;
                savedState.A04 = c07690iQ.A00;
            }
            if (getChildCount() <= 0) {
                savedState.A00 = -1;
                savedState.A03 = -1;
                savedState.A02 = 0;
                return savedState;
            }
            savedState.A00 = this.A0A ? A03() : A02();
            View A0A = this.A0D ? A0A(true) : A0B(true);
            savedState.A03 = A0A == null ? -1 : getPosition(A0A);
            int i = this.A04;
            savedState.A02 = i;
            savedState.A09 = new int[i];
            for (int i2 = 0; i2 < i; i2++) {
                boolean z = this.A0A;
                C07650iL c07650iL = this.A0F[i2];
                if (z) {
                    A06 = c07650iL.A05(Integer.MIN_VALUE);
                    if (A06 != Integer.MIN_VALUE) {
                        A02 = this.A05.A00();
                        A06 -= A02;
                        savedState.A09[i2] = A06;
                    } else {
                        savedState.A09[i2] = A06;
                    }
                } else {
                    A06 = c07650iL.A06(Integer.MIN_VALUE);
                    if (A06 != Integer.MIN_VALUE) {
                        A02 = this.A05.A02();
                        A06 -= A02;
                        savedState.A09[i2] = A06;
                    } else {
                        savedState.A09[i2] = A06;
                    }
                }
            }
        }
        return savedState;
    }

    @Override // X.AbstractC06950gr
    public final void onScrollStateChanged(int i) {
        if (i == 0) {
            A0L();
        }
    }

    @Override // X.AbstractC06950gr
    public final void scrollToPosition(int i) {
        SavedState savedState = this.A08;
        if (savedState != null && savedState.A00 != i) {
            savedState.A09 = null;
            savedState.A02 = 0;
            savedState.A00 = -1;
            savedState.A03 = -1;
        }
        this.A01 = i;
        this.A02 = Integer.MIN_VALUE;
        requestLayout();
    }

    @Override // X.AbstractC06950gr
    public final boolean supportsPredictiveItemAnimations() {
        return AnonymousClass000.A1U(this.A08);
    }

    public StaggeredGridLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        AbstractC07660iM c0h6;
        String str;
        this.A04 = -1;
        this.A0C = false;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C07370hg.A00, i, i2);
        int i3 = obtainStyledAttributes.getInt(0, 1);
        int i4 = obtainStyledAttributes.getInt(10, 1);
        boolean z = obtainStyledAttributes.getBoolean(9, false);
        obtainStyledAttributes.getBoolean(11, false);
        obtainStyledAttributes.recycle();
        if (i3 == 0 || i3 == 1) {
            assertNotInLayoutOrScroll(null);
            if (i3 != this.A00) {
                this.A00 = i3;
                AbstractC07660iM abstractC07660iM = this.A05;
                this.A05 = this.A06;
                this.A06 = abstractC07660iM;
                requestLayout();
            }
            assertNotInLayoutOrScroll(null);
            if (i4 != this.A04) {
                this.A07.A01();
                requestLayout();
                this.A04 = i4;
                this.A09 = new BitSet(i4);
                C07650iL[] c07650iLArr = new C07650iL[i4];
                this.A0F = c07650iLArr;
                for (int i5 = 0; i5 < i4; i5++) {
                    c07650iLArr[i5] = new C07650iL(this, i5);
                }
                requestLayout();
            }
            assertNotInLayoutOrScroll(null);
            SavedState savedState = this.A08;
            if (savedState != null && savedState.A07 != z) {
                savedState.A07 = z;
            }
            this.A0C = z;
            requestLayout();
            this.A0J = new C07700iT();
            this.A05 = this.A00 != 0 ? new C0h5(this) : new C0h6(this);
            int i6 = 1 - this.A00;
            if (i6 == 0) {
                c0h6 = new C0h6(this);
            } else if (i6 == 1) {
                c0h6 = new C0h5(this);
            } else {
                str = "invalid orientation";
            }
            this.A06 = c0h6;
            return;
        }
        str = "invalid orientation.";
        throw AnonymousClass000.A0E(str);
    }

    private final int A02() {
        if (getChildCount() != 0) {
            return AbstractC06950gr.A00(this, 0);
        }
        return 0;
    }

    private final int A03() {
        int childCount = getChildCount();
        if (childCount == 0) {
            return 0;
        }
        return AbstractC06950gr.A00(this, childCount - 1);
    }

    private final int A06(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        if (getChildCount() == 0 || i == 0) {
            return 0;
        }
        A0I(c07060h3, i);
        C07700iT c07700iT = this.A0J;
        int A07 = A07(c07700iT, c06940gq, c07060h3);
        if (c07700iT.A00 >= A07) {
            i = A07;
            if (i < 0) {
                i = -A07;
            }
        }
        this.A05.A0A(-i);
        this.A0A = this.A0D;
        c07700iT.A00 = 0;
        A0F(c07700iT, c06940gq);
        return i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0021, code lost:
    
        if (X.AnonymousClass000.A1O(r11.mRecyclerView.getLayoutDirection()) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final android.view.View A09() {
        /*
            r11 = this;
            int r6 = r11.getChildCount()
            r2 = 1
            int r6 = r6 - r2
            int r1 = r11.A04
            java.util.BitSet r5 = new java.util.BitSet
            r5.<init>(r1)
            r0 = 0
            r5.set(r0, r1, r2)
            int r0 = r11.A00
            r10 = -1
            if (r0 != r2) goto L23
            androidx.recyclerview.widget.RecyclerView r0 = r11.mRecyclerView
            int r0 = r0.getLayoutDirection()
            boolean r0 = X.AnonymousClass000.A1O(r0)
            r9 = 1
            if (r0 != 0) goto L24
        L23:
            r9 = -1
        L24:
            boolean r0 = r11.A0D
            r4 = -1
            if (r0 != 0) goto L2c
            int r4 = r6 + 1
            r6 = 0
        L2c:
            if (r6 >= r4) goto L2f
            r10 = 1
        L2f:
            if (r6 == r4) goto Ld1
            android.view.View r3 = r11.getChildAt(r6)
            android.view.ViewGroup$LayoutParams r7 = r3.getLayoutParams()
            X.0iH r7 = (X.C07640iH) r7
            X.0iL r0 = r7.A00
            int r0 = r0.A04
            boolean r0 = r5.get(r0)
            if (r0 == 0) goto L8e
            X.0iL r8 = r7.A00
            boolean r0 = r11.A0D
            r2 = 0
            if (r0 == 0) goto L71
            int r1 = r8.A00
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r1 != r0) goto L57
            X.C07650iL.A01(r8)
            int r1 = r8.A00
        L57:
            X.0iM r0 = r11.A05
            int r0 = r0.A00()
            if (r1 >= r0) goto L87
            java.util.ArrayList r1 = r8.A03
            int r0 = r1.size()
            int r2 = r0 + (-1)
        L67:
            java.lang.Object r0 = r1.get(r2)
            android.view.View r0 = (android.view.View) r0
            r0.getLayoutParams()
            return r3
        L71:
            int r1 = r8.A01
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r1 != r0) goto L7c
            X.C07650iL.A02(r8)
            int r1 = r8.A01
        L7c:
            X.0iM r0 = r11.A05
            int r0 = r0.A02()
            if (r1 <= r0) goto L87
            java.util.ArrayList r1 = r8.A03
            goto L67
        L87:
            X.0iL r0 = r7.A00
            int r0 = r0.A04
            r5.clear(r0)
        L8e:
            int r0 = r6 + r10
            if (r0 == r4) goto Lce
            android.view.View r2 = r11.getChildAt(r0)
            boolean r1 = r11.A0D
            X.0iM r0 = r11.A05
            if (r1 == 0) goto La7
            int r1 = r0.A04(r3)
            int r0 = r0.A04(r2)
            if (r1 >= r0) goto Lb2
            return r3
        La7:
            int r1 = r0.A07(r3)
            int r0 = r0.A07(r2)
            if (r1 <= r0) goto Lb2
            return r3
        Lb2:
            if (r1 != r0) goto Lce
            android.view.ViewGroup$LayoutParams r1 = r2.getLayoutParams()
            X.0iH r1 = (X.C07640iH) r1
            X.0iL r0 = r7.A00
            int r2 = r0.A04
            X.0iL r0 = r1.A00
            int r0 = r0.A04
            int r2 = r2 - r0
            r1 = 0
            if (r2 >= 0) goto Lc7
            r1 = 1
        Lc7:
            r0 = 0
            if (r9 >= 0) goto Lcb
            r0 = 1
        Lcb:
            if (r1 == r0) goto Lce
            return r3
        Lce:
            int r6 = r6 + r10
            goto L2f
        Ld1:
            r3 = 0
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A09():android.view.View");
    }

    public final boolean A0L() {
        int A02;
        if (getChildCount() != 0 && this.A0G != 0 && this.mIsAttachedToWindow) {
            if (this.A0D) {
                A02 = A03();
                A02();
            } else {
                A02 = A02();
                A03();
            }
            if (A02 == 0 && A09() != null) {
                this.A07.A01();
                this.mRequestedSimpleAnimations = true;
                requestLayout();
                return true;
            }
        }
        return false;
    }

    @Override // X.AbstractC06950gr
    public final int computeHorizontalScrollOffset(C07060h3 c07060h3) {
        return A08(c07060h3);
    }

    @Override // X.InterfaceC07360hf
    public final PointF computeScrollVectorForPosition(int i) {
        int i2 = -1;
        if (getChildCount() != 0 ? AnonymousClass001.A0i(i, A02()) == this.A0D : this.A0D) {
            i2 = 1;
        }
        PointF pointF = new PointF();
        if (this.A00 == 0) {
            pointF.x = i2;
            pointF.y = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            return pointF;
        }
        pointF.x = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        pointF.y = i2;
        return pointF;
    }

    @Override // X.AbstractC06950gr
    public final int computeVerticalScrollOffset(C07060h3 c07060h3) {
        return A08(c07060h3);
    }

    @Override // X.AbstractC06950gr
    public final void offsetChildrenHorizontal(int i) {
        super.offsetChildrenHorizontal(i);
        for (int i2 = 0; i2 < this.A04; i2++) {
            C07650iL c07650iL = this.A0F[i2];
            int i3 = c07650iL.A01;
            if (i3 != Integer.MIN_VALUE) {
                c07650iL.A01 = i3 + i;
            }
            int i4 = c07650iL.A00;
            if (i4 != Integer.MIN_VALUE) {
                c07650iL.A00 = i4 + i;
            }
        }
    }

    @Override // X.AbstractC06950gr
    public final void offsetChildrenVertical(int i) {
        super.offsetChildrenVertical(i);
        for (int i2 = 0; i2 < this.A04; i2++) {
            C07650iL c07650iL = this.A0F[i2];
            int i3 = c07650iL.A01;
            if (i3 != Integer.MIN_VALUE) {
                c07650iL.A01 = i3 + i;
            }
            int i4 = c07650iL.A00;
            if (i4 != Integer.MIN_VALUE) {
                c07650iL.A00 = i4 + i;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:102:0x0075, code lost:
    
        if (r10.A00 == 0) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0086, code lost:
    
        if (X.AnonymousClass000.A1O(r10.mRecyclerView.getLayoutDirection()) != false) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0097, code lost:
    
        if (X.AnonymousClass000.A1O(r10.mRecyclerView.getLayoutDirection()) != false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x009c, code lost:
    
        if (r10.A00 == 1) goto L47;
     */
    @Override // X.AbstractC06950gr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.View onFocusSearchFailed(android.view.View r11, int r12, X.C06940gq r13, X.C07060h3 r14) {
        /*
            Method dump skipped, instructions count: 310
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.onFocusSearchFailed(android.view.View, int, X.0gq, X.0h3):android.view.View");
    }

    @Override // X.AbstractC06950gr
    public final void onInitializeAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        super.onInitializeAccessibilityEvent(accessibilityEvent);
        if (getChildCount() > 0) {
            View A0B = A0B(false);
            View A0A = A0A(false);
            if (A0B == null || A0A == null) {
                return;
            }
            int position = getPosition(A0B);
            int position2 = getPosition(A0A);
            if (position < position2) {
                accessibilityEvent.setFromIndex(position);
                accessibilityEvent.setToIndex(position2);
            } else {
                accessibilityEvent.setFromIndex(position2);
                accessibilityEvent.setToIndex(position);
            }
        }
    }

    @Override // X.AbstractC06950gr
    public final int scrollHorizontallyBy(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        return A06(i, c06940gq, c07060h3);
    }

    @Override // X.AbstractC06950gr
    public final int scrollVerticallyBy(int i, C06940gq c06940gq, C07060h3 c07060h3) {
        return A06(i, c06940gq, c07060h3);
    }

    @Override // X.AbstractC06950gr
    public final void setMeasuredDimension(Rect rect, int i, int i2) {
        int chooseSize;
        int chooseSize2;
        int paddingLeft = getPaddingLeft() + getPaddingRight();
        int paddingTop = getPaddingTop() + getPaddingBottom();
        if (this.A00 == 1) {
            chooseSize2 = AbstractC06950gr.chooseSize(i2, rect.height() + paddingTop, this.mRecyclerView.getMinimumHeight());
            chooseSize = AbstractC06950gr.chooseSize(i, (this.A03 * this.A04) + paddingLeft, this.mRecyclerView.getMinimumWidth());
        } else {
            chooseSize = AbstractC06950gr.chooseSize(i, rect.width() + paddingLeft, this.mRecyclerView.getMinimumWidth());
            chooseSize2 = AbstractC06950gr.chooseSize(i2, (this.A03 * this.A04) + paddingTop, this.mRecyclerView.getMinimumHeight());
        }
        setMeasuredDimension(chooseSize, chooseSize2);
    }

    @Override // X.AbstractC06950gr
    public final void smoothScrollToPosition(RecyclerView recyclerView, C07060h3 c07060h3, int i) {
        C0h8 c0h8 = new C0h8(recyclerView.getContext());
        ((AbstractC07010gx) c0h8).A00 = i;
        startSmoothScroll(c0h8);
    }

    @Override // X.AbstractC06950gr
    public final C07150hI generateLayoutParams(Context context, AttributeSet attributeSet) {
        return new C07640iH(context, attributeSet);
    }
}
