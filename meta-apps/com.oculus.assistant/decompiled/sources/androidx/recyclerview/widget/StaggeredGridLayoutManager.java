package androidx.recyclerview.widget;

import X.AnonymousClass000;
import X.AnonymousClass165;
import X.C0S9;
import X.C0SA;
import X.C15651Lh;
import X.C1L1;
import X.C1L2;
import X.C1LD;
import X.C1LI;
import X.C1LM;
import X.C1LN;
import X.C1LO;
import X.C1LQ;
import X.C1LW;
import X.C1M4;
import X.C1M5;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.PointF;
import android.graphics.Rect;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.view.View;
import android.view.accessibility.AccessibilityEvent;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import com.facebook.redex.PCreatorCreatorShape0S0000000;
import java.util.BitSet;
import java.util.List;

/* loaded from: classes2.dex */
public class StaggeredGridLayoutManager extends C1L1 implements C1M4 {
    public int A01;
    public int A04;
    public int A05;
    public C1LO A06;
    public C1LO A07;
    public SavedState A09;
    public BitSet A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public int[] A0G;
    public C1LD[] A0H;
    public final C1LW A0J;
    public boolean A0E = false;
    public int A02 = -1;
    public int A03 = RecyclerView.UNDEFINED_DURATION;
    public AnonymousClass165 A08 = new AnonymousClass165();
    public int A00 = 2;
    public final Rect A0I = C0SA.A08();
    public final C15651Lh A0L = new C15651Lh(this);
    public boolean A0F = true;
    public final Runnable A0K = new Runnable() { // from class: X.1Lv
        public static final String __redex_internal_original_name = "StaggeredGridLayoutManager$1";

        @Override // java.lang.Runnable
        public final void run() {
            StaggeredGridLayoutManager.this.A12();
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

        public SavedState() {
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
            this.A07 = C0S9.A1N(parcel.readInt(), 1);
            this.A05 = C0S9.A1N(parcel.readInt(), 1);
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
    }

    public static int A0E(C1LI c1li, StaggeredGridLayoutManager staggeredGridLayoutManager) {
        if (staggeredGridLayoutManager.A0T() == 0) {
            return 0;
        }
        C1LO c1lo = staggeredGridLayoutManager.A06;
        boolean z = staggeredGridLayoutManager.A0F;
        boolean z2 = !z;
        return C1LQ.A02(A0J(staggeredGridLayoutManager, z2), A0I(staggeredGridLayoutManager, z2), c1lo, staggeredGridLayoutManager, c1li, z, staggeredGridLayoutManager.A0E);
    }

    public static final void A0P(C1LI c1li, StaggeredGridLayoutManager staggeredGridLayoutManager, int i) {
        int A0F;
        int i2;
        if (i > 0) {
            A0F = A0G(staggeredGridLayoutManager);
            i2 = 1;
        } else {
            A0F = A0F(staggeredGridLayoutManager);
            i2 = -1;
        }
        C1LW c1lw = staggeredGridLayoutManager.A0J;
        c1lw.A02 = true;
        staggeredGridLayoutManager.A0O(c1li, A0F);
        staggeredGridLayoutManager.A0L(i2);
        c1lw.A04 = A0F + c1lw.A06;
        c1lw.A00 = Math.abs(i);
    }

    @Override // X.C1L1
    public final void A0z(C1L2 c1l2, C1LI c1li) {
        A0N(c1l2, c1li, true);
    }

    @Override // X.C1L1
    public final void A10(C1LI c1li) {
        this.A02 = -1;
        this.A03 = RecyclerView.UNDEFINED_DURATION;
        this.A09 = null;
        this.A0L.A00();
    }

    private int A0A(int i) {
        C1LD[] c1ldArr = this.A0H;
        int A05 = c1ldArr[0].A05(i);
        for (int i2 = 1; i2 < this.A05; i2++) {
            int A052 = c1ldArr[i2].A05(i);
            if (A052 > A05) {
                A05 = A052;
            }
        }
        return A05;
    }

    private int A0B(int i) {
        C1LD[] c1ldArr = this.A0H;
        int A06 = c1ldArr[0].A06(i);
        for (int i2 = 1; i2 < this.A05; i2++) {
            int A062 = c1ldArr[i2].A06(i);
            if (A062 < A06) {
                A06 = A062;
            }
        }
        return A06;
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0061, code lost:
    
        if (r8 >= r26.A00()) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A0C(X.C1LW r24, X.C1L2 r25, X.C1LI r26) {
        /*
            Method dump skipped, instructions count: 729
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0C(X.1LW, X.1L2, X.1LI):int");
    }

    public static final View A0I(StaggeredGridLayoutManager staggeredGridLayoutManager, boolean z) {
        C1LO c1lo = staggeredGridLayoutManager.A06;
        int A03 = c1lo.A03();
        int A01 = c1lo.A01();
        View view = null;
        for (int A0T = staggeredGridLayoutManager.A0T() - 1; A0T >= 0; A0T--) {
            View A0Y = staggeredGridLayoutManager.A0Y(A0T);
            int A08 = c1lo.A08(A0Y);
            int A05 = c1lo.A05(A0Y);
            if (A05 > A03 && A08 < A01) {
                if (A05 <= A01 || !z) {
                    return A0Y;
                }
                if (view == null) {
                    view = A0Y;
                }
            }
        }
        return view;
    }

    public static final View A0J(StaggeredGridLayoutManager staggeredGridLayoutManager, boolean z) {
        C1LO c1lo = staggeredGridLayoutManager.A06;
        int A03 = c1lo.A03();
        int A01 = c1lo.A01();
        int A0T = staggeredGridLayoutManager.A0T();
        View view = null;
        for (int i = 0; i < A0T; i++) {
            View A0Y = staggeredGridLayoutManager.A0Y(i);
            int A08 = c1lo.A08(A0Y);
            if (c1lo.A05(A0Y) > A03 && A08 < A01) {
                if (A08 >= A03 || !z) {
                    return A0Y;
                }
                if (view == null) {
                    view = A0Y;
                }
            }
        }
        return view;
    }

    private void A0K() {
        this.A0E = (this.A01 == 1 || !C0S9.A1M(C1L1.A03(this))) ? this.A0D : !this.A0D;
    }

    private void A0L(int i) {
        C1LW c1lw = this.A0J;
        c1lw.A07 = i;
        c1lw.A06 = this.A0E != C0S9.A1N(i, -1) ? -1 : 1;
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
    private void A0M(X.C1LW r10, X.C1L2 r11) {
        /*
            Method dump skipped, instructions count: 333
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0M(X.1LW, X.1L2):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        if (r1 != null) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0359, code lost:
    
        if (r1 > 0) goto L216;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x0381, code lost:
    
        if (A12() == false) goto L238;
     */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0328  */
    /* JADX WARN: Removed duplicated region for block: B:150:0x037a  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0387  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x039a  */
    /* JADX WARN: Removed duplicated region for block: B:161:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:163:0x02f1  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x010c  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0219  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0248  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x02b6  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x02d1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0N(X.C1L2 r13, X.C1LI r14, boolean r15) {
        /*
            Method dump skipped, instructions count: 1043
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0N(X.1L2, X.1LI, boolean):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0030, code lost:
    
        if (r1 == false) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
    
        if (r1 == false) goto L6;
     */
    /* JADX WARN: Removed duplicated region for block: B:14:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0059  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0O(X.C1LI r8, int r9) {
        /*
            r7 = this;
            X.1LW r4 = r7.A0J
            r3 = 0
            r4.A00 = r3
            r4.A04 = r9
            X.1L7 r0 = r7.A07
            if (r0 == 0) goto L10
            boolean r1 = r0.A0A
            r0 = 1
            if (r1 != 0) goto L11
        L10:
            r0 = 0
        L11:
            r6 = 1
            if (r0 == 0) goto L64
            int r1 = r8.A08
            r0 = -1
            if (r1 == r0) goto L64
            boolean r2 = r7.A0E
            boolean r1 = X.AnonymousClass000.A0k(r1, r9)
            X.1LO r0 = r7.A06
            int r5 = r0.A04()
            if (r2 == r1) goto L65
            r2 = r5
            r5 = 0
        L29:
            androidx.recyclerview.widget.RecyclerView r0 = r7.A08
            if (r0 == 0) goto L32
            boolean r1 = r0.mClipToPadding
            r0 = 1
            if (r1 != 0) goto L33
        L32:
            r0 = 0
        L33:
            X.1LO r1 = r7.A06
            if (r0 == 0) goto L59
            int r0 = r1.A03()
            int r0 = r0 - r2
            r4.A08 = r0
            int r0 = r1.A01()
            int r0 = r0 + r5
            r4.A05 = r0
        L45:
            r4.A03 = r3
            r4.A02 = r6
            int r0 = r1.A02()
            if (r0 != 0) goto L56
            int r0 = r1.A00()
            if (r0 != 0) goto L56
            r3 = 1
        L56:
            r4.A01 = r3
            return
        L59:
            int r0 = r1.A00()
            int r0 = r0 + r5
            r4.A05 = r0
            int r0 = -r2
            r4.A08 = r0
            goto L45
        L64:
            r5 = 0
        L65:
            r2 = 0
            goto L29
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0O(X.1LI, int):void");
    }

    private void A0Q(C1LD c1ld, int i, int i2) {
        int i3 = c1ld.A02;
        if (i == -1) {
            int i4 = c1ld.A01;
            if (i4 == Integer.MIN_VALUE) {
                C1LD.A02(c1ld);
                i4 = c1ld.A01;
            }
            if (i4 + i3 > i2) {
                return;
            }
        } else {
            int i5 = c1ld.A00;
            if (i5 == Integer.MIN_VALUE) {
                C1LD.A01(c1ld);
                i5 = c1ld.A00;
            }
            if (i5 - i3 < i2) {
                return;
            }
        }
        this.A0A.set(c1ld.A04, false);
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
    public static void A0R(androidx.recyclerview.widget.StaggeredGridLayoutManager r9, int r10, int r11, int r12) {
        /*
            boolean r0 = r9.A0E
            if (r0 == 0) goto La5
            int r7 = A0G(r9)
        L8:
            r6 = 8
            if (r12 != r6) goto La0
            int r5 = r11 + 1
            if (r10 < r11) goto La2
            int r5 = r10 + 1
            r4 = r11
        L13:
            X.165 r3 = r9.A08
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
            boolean r0 = r9.A0E
            if (r0 == 0) goto L8c
            int r0 = A0F(r9)
        L86:
            if (r4 > r0) goto L8b
            r9.A0Z()
        L8b:
            return
        L8c:
            int r0 = A0G(r9)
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
            int r7 = A0F(r9)
            goto L8
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0R(androidx.recyclerview.widget.StaggeredGridLayoutManager, int, int, int):void");
    }

    private boolean A0S(int i) {
        if (this.A01 == 0) {
            return C0S9.A1N(i, -1) != this.A0E;
        }
        return C0S9.A1N(C0S9.A1N(i, -1) ? 1 : 0, this.A0E ? 1 : 0) == C0S9.A1M(C1L1.A03(this));
    }

    @Override // X.C1L1
    public final void A11(String str) {
        if (this.A09 == null) {
            super.A11(str);
        }
    }

    public StaggeredGridLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        C1LO c1ln;
        String str;
        this.A05 = -1;
        this.A0D = false;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C1M5.A00, i, i2);
        int i3 = obtainStyledAttributes.getInt(0, 1);
        int i4 = obtainStyledAttributes.getInt(10, 1);
        boolean z = obtainStyledAttributes.getBoolean(9, false);
        obtainStyledAttributes.getBoolean(11, false);
        obtainStyledAttributes.recycle();
        if (i3 == 0 || i3 == 1) {
            A11(null);
            if (i3 != this.A01) {
                this.A01 = i3;
                C1LO c1lo = this.A06;
                this.A06 = this.A07;
                this.A07 = c1lo;
                A0Z();
            }
            A11(null);
            if (i4 != this.A05) {
                this.A08.A01();
                A0Z();
                this.A05 = i4;
                this.A0A = new BitSet(i4);
                C1LD[] c1ldArr = new C1LD[i4];
                this.A0H = c1ldArr;
                for (int i5 = 0; i5 < i4; i5++) {
                    c1ldArr[i5] = new C1LD(this, i5);
                }
                A0Z();
            }
            A11(null);
            SavedState savedState = this.A09;
            if (savedState != null && savedState.A07 != z) {
                savedState.A07 = z;
            }
            this.A0D = z;
            A0Z();
            this.A0J = new C1LW();
            this.A06 = this.A01 != 0 ? new C1LM(this) : new C1LN(this);
            int i6 = 1 - this.A01;
            if (i6 == 0) {
                c1ln = new C1LN(this);
            } else if (i6 == 1) {
                c1ln = new C1LM(this);
            } else {
                str = "invalid orientation";
            }
            this.A07 = c1ln;
            return;
        }
        str = "invalid orientation.";
        throw AnonymousClass000.A09(str);
    }

    private final int A0D(C1L2 c1l2, C1LI c1li, int i) {
        if (A0T() == 0 || i == 0) {
            return 0;
        }
        A0P(c1li, this, i);
        C1LW c1lw = this.A0J;
        int A0C = A0C(c1lw, c1l2, c1li);
        if (c1lw.A00 >= A0C) {
            i = A0C;
            if (i < 0) {
                i = -A0C;
            }
        }
        this.A06.A0B(-i);
        this.A0B = this.A0E;
        c1lw.A00 = 0;
        A0M(c1lw, c1l2);
        return i;
    }

    public static final int A0F(StaggeredGridLayoutManager staggeredGridLayoutManager) {
        if (staggeredGridLayoutManager.A0T() != 0) {
            return C1L1.A04(staggeredGridLayoutManager, 0);
        }
        return 0;
    }

    public static final int A0G(StaggeredGridLayoutManager staggeredGridLayoutManager) {
        int A0T = staggeredGridLayoutManager.A0T();
        if (A0T == 0) {
            return 0;
        }
        return C1L1.A04(staggeredGridLayoutManager, A0T - 1);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x001f, code lost:
    
        if (X.C0S9.A1M(X.C1L1.A03(r11)) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final android.view.View A0H() {
        /*
            r11 = this;
            int r6 = r11.A0T()
            r2 = 1
            int r6 = r6 - r2
            int r1 = r11.A05
            java.util.BitSet r5 = new java.util.BitSet
            r5.<init>(r1)
            r0 = 0
            r5.set(r0, r1, r2)
            int r0 = r11.A01
            r10 = -1
            if (r0 != r2) goto L21
            int r0 = X.C1L1.A03(r11)
            boolean r0 = X.C0S9.A1M(r0)
            r9 = 1
            if (r0 != 0) goto L22
        L21:
            r9 = -1
        L22:
            boolean r0 = r11.A0E
            r4 = -1
            if (r0 != 0) goto L2a
            int r4 = r6 + 1
            r6 = 0
        L2a:
            if (r6 >= r4) goto L2d
            r10 = 1
        L2d:
            if (r6 == r4) goto Lcf
            android.view.View r3 = r11.A0Y(r6)
            android.view.ViewGroup$LayoutParams r7 = r3.getLayoutParams()
            X.1LZ r7 = (X.C1LZ) r7
            X.1LD r0 = r7.A00
            int r0 = r0.A04
            boolean r0 = r5.get(r0)
            if (r0 == 0) goto L8c
            X.1LD r8 = r7.A00
            boolean r0 = r11.A0E
            r2 = 0
            if (r0 == 0) goto L6f
            int r1 = r8.A00
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r1 != r0) goto L55
            X.C1LD.A01(r8)
            int r1 = r8.A00
        L55:
            X.1LO r0 = r11.A06
            int r0 = r0.A01()
            if (r1 >= r0) goto L85
            java.util.ArrayList r1 = r8.A03
            int r0 = r1.size()
            int r2 = r0 + (-1)
        L65:
            java.lang.Object r0 = r1.get(r2)
            android.view.View r0 = (android.view.View) r0
            r0.getLayoutParams()
            return r3
        L6f:
            int r1 = r8.A01
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r1 != r0) goto L7a
            X.C1LD.A02(r8)
            int r1 = r8.A01
        L7a:
            X.1LO r0 = r11.A06
            int r0 = r0.A03()
            if (r1 <= r0) goto L85
            java.util.ArrayList r1 = r8.A03
            goto L65
        L85:
            X.1LD r0 = r7.A00
            int r0 = r0.A04
            r5.clear(r0)
        L8c:
            int r0 = r6 + r10
            if (r0 == r4) goto Lcc
            android.view.View r2 = r11.A0Y(r0)
            boolean r1 = r11.A0E
            X.1LO r0 = r11.A06
            if (r1 == 0) goto La5
            int r1 = r0.A05(r3)
            int r0 = r0.A05(r2)
            if (r1 >= r0) goto Lb0
            return r3
        La5:
            int r1 = r0.A08(r3)
            int r0 = r0.A08(r2)
            if (r1 <= r0) goto Lb0
            return r3
        Lb0:
            if (r1 != r0) goto Lcc
            android.view.ViewGroup$LayoutParams r1 = r2.getLayoutParams()
            X.1LZ r1 = (X.C1LZ) r1
            X.1LD r0 = r7.A00
            int r2 = r0.A04
            X.1LD r0 = r1.A00
            int r0 = r0.A04
            int r2 = r2 - r0
            r1 = 0
            if (r2 >= 0) goto Lc5
            r1 = 1
        Lc5:
            r0 = 0
            if (r9 >= 0) goto Lc9
            r0 = 1
        Lc9:
            if (r1 == r0) goto Lcc
            return r3
        Lcc:
            int r6 = r6 + r10
            goto L2d
        Lcf:
            r3 = 0
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0H():android.view.View");
    }

    @Override // X.C1L1
    public final int A0s(C1L2 c1l2, C1LI c1li, int i) {
        return A0D(c1l2, c1li, i);
    }

    @Override // X.C1L1
    public final int A0t(C1L2 c1l2, C1LI c1li, int i) {
        return A0D(c1l2, c1li, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:103:0x00a6, code lost:
    
        if (r10.A01 == 1) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0083, code lost:
    
        if (r10.A01 == 0) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0092, code lost:
    
        if (X.C0S9.A1M(X.C1L1.A03(r10)) != false) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x00a1, code lost:
    
        if (X.C0S9.A1M(X.C1L1.A03(r10)) != false) goto L24;
     */
    @Override // X.C1L1
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.View A0u(android.view.View r11, X.C1L2 r12, X.C1LI r13, int r14) {
        /*
            Method dump skipped, instructions count: 320
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0u(android.view.View, X.1L2, X.1LI, int):android.view.View");
    }

    @Override // X.C1L1
    public final void A0v(int i) {
        super.A0v(i);
        for (int i2 = 0; i2 < this.A05; i2++) {
            C1LD c1ld = this.A0H[i2];
            int i3 = c1ld.A01;
            if (i3 != Integer.MIN_VALUE) {
                c1ld.A01 = i3 + i;
            }
            int i4 = c1ld.A00;
            if (i4 != Integer.MIN_VALUE) {
                c1ld.A00 = i4 + i;
            }
        }
    }

    @Override // X.C1L1
    public final void A0w(int i) {
        super.A0w(i);
        for (int i2 = 0; i2 < this.A05; i2++) {
            C1LD c1ld = this.A0H[i2];
            int i3 = c1ld.A01;
            if (i3 != Integer.MIN_VALUE) {
                c1ld.A01 = i3 + i;
            }
            int i4 = c1ld.A00;
            if (i4 != Integer.MIN_VALUE) {
                c1ld.A00 = i4 + i;
            }
        }
    }

    @Override // X.C1L1
    public final void A0x(Rect rect, int i, int i2) {
        int A00;
        int A002;
        int A0V = A0V() + A0W();
        int A0X = A0X() + A0U();
        if (this.A01 == 1) {
            A002 = C1L1.A00(i2, rect.height() + A0X, super.A08.getMinimumHeight());
            A00 = C1L1.A00(i, (this.A04 * this.A05) + A0V, super.A08.getMinimumWidth());
        } else {
            A00 = C1L1.A00(i, rect.width() + A0V, super.A08.getMinimumWidth());
            A002 = C1L1.A00(i2, (this.A04 * this.A05) + A0X, super.A08.getMinimumHeight());
        }
        super.A08.setMeasuredDimension(A00, A002);
    }

    @Override // X.C1L1
    public final void A0y(AccessibilityEvent accessibilityEvent) {
        super.A0y(accessibilityEvent);
        if (A0T() > 0) {
            View A0J = A0J(this, false);
            View A0I = A0I(this, false);
            if (A0J == null || A0I == null) {
                return;
            }
            int A02 = C1L1.A02(A0J);
            int A022 = C1L1.A02(A0I);
            if (A02 < A022) {
                accessibilityEvent.setFromIndex(A02);
                accessibilityEvent.setToIndex(A022);
            } else {
                accessibilityEvent.setFromIndex(A022);
                accessibilityEvent.setToIndex(A02);
            }
        }
    }

    public final boolean A12() {
        int A0F;
        if (A0T() != 0 && this.A00 != 0 && super.A0B) {
            if (this.A0E) {
                A0F = A0G(this);
                A0F(this);
            } else {
                A0F = A0F(this);
                A0G(this);
            }
            if (A0F == 0 && A0H() != null) {
                this.A08.A01();
                super.A0C = true;
                A0Z();
                return true;
            }
        }
        return false;
    }

    @Override // X.C1M4
    public final PointF A1b(int i) {
        int i2 = -1;
        if (A0T() != 0 ? AnonymousClass000.A0k(i, A0F(this)) == this.A0E : this.A0E) {
            i2 = 1;
        }
        PointF pointF = new PointF();
        if (this.A01 == 0) {
            pointF.x = i2;
            pointF.y = RecyclerView.DECELERATION_RATE;
            return pointF;
        }
        pointF.x = RecyclerView.DECELERATION_RATE;
        pointF.y = i2;
        return pointF;
    }
}
