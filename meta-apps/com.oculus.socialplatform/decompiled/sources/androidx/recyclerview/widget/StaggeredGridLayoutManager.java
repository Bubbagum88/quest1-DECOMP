package androidx.recyclerview.widget;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.PointF;
import android.graphics.Rect;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import com.oculus.qplclient.Utils;
import java.util.BitSet;
import java.util.List;
import kotlin.AbstractC17204Xz;
import kotlin.AnonymousClass001;
import kotlin.C02r;
import kotlin.C17174Xd;
import kotlin.C17294Yi;
import kotlin.C1Gc;
import kotlin.C4Jy;
import kotlin.C4Y0;
import kotlin.C4Y6;
import kotlin.C4YB;
import kotlin.C4YK;
import kotlin.C4YL;
import kotlin.C4YY;
import kotlin.C4Z5;
import kotlin.C4Z9;
import kotlin.C4ZD;
import kotlin.C4ZF;
import kotlin.C4ZH;
import kotlin.C4ZL;
import kotlin.C4ZN;
import kotlin.InterfaceC17324Yl;

/* loaded from: classes3.dex */
public class StaggeredGridLayoutManager extends AbstractC17204Xz implements InterfaceC17324Yl {
    public int A00;
    public int A03;
    public int A04;

    @NonNull
    public C4Z5 A05;

    @NonNull
    public C4Z5 A06;
    public SavedState A08;
    public BitSet A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public C4Z9[] A0F;
    public int[] A0H;

    @NonNull
    public final C4ZH A0J;
    public boolean A0D = false;
    public int A01 = -1;
    public int A02 = Integer.MIN_VALUE;
    public C4ZD A07 = new C4ZD();
    public int A0G = 2;
    public final Rect A0I = new Rect();
    public final C4ZN A0K = new C4ZN(this);
    public boolean A0E = true;
    public final Runnable A0L = new Runnable() { // from class: X.4ZV
        public static final String __redex_internal_original_name = "StaggeredGridLayoutManager$1";

        @Override // java.lang.Runnable
        public final void run() {
            StaggeredGridLayoutManager.this.A0Q();
        }
    };

    @SuppressLint({"BanParcelableUsage"})
    @RestrictTo({C02r.LIBRARY})
    public static class SavedState implements Parcelable {
        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.Creator<SavedState>() { // from class: X.4ZQ
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ StaggeredGridLayoutManager.SavedState createFromParcel(Parcel parcel) {
                return new StaggeredGridLayoutManager.SavedState(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ StaggeredGridLayoutManager.SavedState[] newArray(int i) {
                return new StaggeredGridLayoutManager.SavedState[i];
            }
        };
        public int A00;
        public int A01;
        public int A02;
        public int A03;
        public List<StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem> A04;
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
            this.A07 = AnonymousClass001.A1S(parcel.readInt(), 1);
            this.A05 = AnonymousClass001.A1S(parcel.readInt(), 1);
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

    private int A0D(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        C4Z5 c4z5 = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C4ZF.A02(A0G(z2), A0F(z2), c4z5, this, c4yb, z, this.A0D);
    }

    private final void A0N(C4YB c4yb, int i) {
        int A06;
        int i2;
        if (i > 0) {
            A06 = A07();
            i2 = 1;
        } else {
            A06 = A06();
            i2 = -1;
        }
        C4ZH c4zh = this.A0J;
        c4zh.A04 = true;
        A0M(c4yb, A06);
        A0I(i2);
        c4zh.A06 = A06 + c4zh.A07;
        c4zh.A00 = Math.abs(i);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeHorizontalScrollExtent(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        C4Z5 c4z5 = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C4ZF.A00(A0G(z2), A0F(z2), c4z5, this, c4yb, z);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeHorizontalScrollRange(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        C4Z5 c4z5 = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C4ZF.A01(A0G(z2), A0F(z2), c4z5, this, c4yb, z);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeVerticalScrollExtent(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        C4Z5 c4z5 = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C4ZF.A00(A0G(z2), A0F(z2), c4z5, this, c4yb, z);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeVerticalScrollRange(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        C4Z5 c4z5 = this.A05;
        boolean z = this.A0E;
        boolean z2 = !z;
        return C4ZF.A01(A0G(z2), A0F(z2), c4z5, this, c4yb, z);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsAdded(RecyclerView recyclerView, int i, int i2) {
        A0J(i, i2, 1);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsRemoved(RecyclerView recyclerView, int i, int i2) {
        A0J(i, i2, 2);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsUpdated(RecyclerView recyclerView, int i, int i2, Object obj) {
        A0J(i, i2, 4);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onLayoutChildren(C4Y0 c4y0, C4YB c4yb) {
        A0L(c4y0, c4yb, true);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onLayoutCompleted(C4YB c4yb) {
        this.A01 = -1;
        this.A02 = Integer.MIN_VALUE;
        this.A08 = null;
        this.A0K.A00();
    }

    private int A08(int i) {
        C4Z9[] c4z9Arr = this.A0F;
        int A05 = c4z9Arr[0].A05(i);
        for (int i2 = 1; i2 < this.A04; i2++) {
            int A052 = c4z9Arr[i2].A05(i);
            if (A052 > A05) {
                A05 = A052;
            }
        }
        return A05;
    }

    private int A09(int i) {
        C4Z9[] c4z9Arr = this.A0F;
        int A06 = c4z9Arr[0].A06(i);
        for (int i2 = 1; i2 < this.A04; i2++) {
            int A062 = c4z9Arr[i2].A06(i);
            if (A062 < A06) {
                A06 = A062;
            }
        }
        return A06;
    }

    public static int A0A(int i, int i2, int i3) {
        int mode;
        return (!(i2 == 0 && i3 == 0) && ((mode = View.MeasureSpec.getMode(i)) == Integer.MIN_VALUE || mode == 1073741824)) ? View.MeasureSpec.makeMeasureSpec(Math.max(0, (View.MeasureSpec.getSize(i) - i2) - i3), mode) : i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x005f, code lost:
    
        if (r8 >= r34.A00()) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A0C(kotlin.C4ZH r32, kotlin.C4Y0 r33, kotlin.C4YB r34) {
        /*
            Method dump skipped, instructions count: 665
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0C(X.4ZH, X.4Y0, X.4YB):int");
    }

    private final View A0F(boolean z) {
        C4Z5 c4z5 = this.A05;
        int A05 = c4z5.A05();
        int A02 = c4z5.A02();
        View view = null;
        for (int childCount = getChildCount() - 1; childCount >= 0; childCount--) {
            View childAt = getChildAt(childCount);
            int A0B = c4z5.A0B(childAt);
            int A08 = c4z5.A08(childAt);
            if (A08 > A05 && A0B < A02) {
                if (A08 <= A02 || !z) {
                    return childAt;
                }
                if (view == null) {
                    view = childAt;
                }
            }
        }
        return view;
    }

    private final View A0G(boolean z) {
        C4Z5 c4z5 = this.A05;
        int A05 = c4z5.A05();
        int A02 = c4z5.A02();
        int childCount = getChildCount();
        View view = null;
        for (int i = 0; i < childCount; i++) {
            View childAt = getChildAt(i);
            int A0B = c4z5.A0B(childAt);
            if (c4z5.A08(childAt) > A05 && A0B < A02) {
                if (A0B >= A05 || !z) {
                    return childAt;
                }
                if (view == null) {
                    view = childAt;
                }
            }
        }
        return view;
    }

    private void A0H() {
        this.A0D = (this.A00 == 1 || !C1Gc.A1W(this.mRecyclerView.getLayoutDirection())) ? this.A0C : !this.A0C;
    }

    private void A0I(int i) {
        C4ZH c4zh = this.A0J;
        c4zh.A08 = i;
        c4zh.A07 = this.A0D != AnonymousClass001.A1S(i, -1) ? -1 : 1;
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
    private void A0J(int r10, int r11, int r12) {
        /*
            r9 = this;
            boolean r0 = r9.A0D
            if (r0 == 0) goto La5
            int r7 = r9.A07()
        L8:
            r6 = 8
            if (r12 != r6) goto La0
            int r5 = r11 + 1
            if (r10 < r11) goto La2
            int r5 = r10 + 1
            r4 = r11
        L13:
            X.4ZD r3 = r9.A07
            int[] r0 = r3.A01
            r2 = -1
            if (r0 == 0) goto L6e
            int r0 = r0.length
            if (r4 >= r0) goto L6e
            java.util.List<androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem> r0 = r3.A00
            if (r0 == 0) goto L9c
            int r8 = r0.size()
        L25:
            int r8 = r8 + (-1)
            if (r8 < 0) goto L3a
            java.util.List<androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem> r0 = r3.A00
            java.lang.Object r1 = r0.get(r8)
            androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem r1 = (androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem) r1
            int r0 = r1.A01
            if (r0 != r4) goto L25
            java.util.List<androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem> r0 = r3.A00
            r0.remove(r1)
        L3a:
            java.util.List<androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem> r0 = r3.A00
            int r1 = r0.size()
            r8 = 0
        L41:
            if (r8 >= r1) goto L9c
            java.util.List<androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem> r0 = r3.A00
            java.lang.Object r0 = r0.get(r8)
            androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem r0 = (androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem) r0
            int r0 = r0.A01
            if (r0 < r4) goto L99
            if (r8 == r2) goto L9c
            java.util.List<androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem> r0 = r3.A00
            java.lang.Object r1 = r0.get(r8)
            androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem r1 = (androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem) r1
            java.util.List<androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem> r0 = r3.A00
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
            int r0 = r9.A06()
        L86:
            if (r4 > r0) goto L8b
            r9.requestLayout()
        L8b:
            return
        L8c:
            int r0 = r9.A07()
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
            int r7 = r9.A06()
            goto L8
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0J(int, int, int):void");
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
    private void A0K(kotlin.C4ZH r10, kotlin.C4Y0 r11) {
        /*
            Method dump skipped, instructions count: 333
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0K(X.4ZH, X.4Y0):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0M(kotlin.C4YB r8, int r9) {
        /*
            r7 = this;
            X.4ZH r5 = r7.A0J
            r4 = 0
            r5.A00 = r4
            r5.A06 = r9
            boolean r0 = r7.isSmoothScrolling()
            r6 = 1
            if (r0 == 0) goto L58
            int r1 = r8.A09
            r0 = -1
            if (r1 == r0) goto L58
            boolean r2 = r7.A0D
            boolean r1 = kotlin.AnonymousClass001.A1T(r1, r9)
            X.4Z5 r0 = r7.A05
            int r3 = r0.A06()
            if (r2 == r1) goto L59
            r2 = r3
            r3 = 0
        L23:
            boolean r0 = r7.getClipToPadding()
            X.4Z5 r1 = r7.A05
            if (r0 == 0) goto L4d
            int r0 = r1.A05()
            int r0 = r0 - r2
            r5.A02 = r0
            int r0 = r1.A02()
            int r0 = r0 + r3
            r5.A01 = r0
        L39:
            r5.A05 = r4
            r5.A04 = r6
            int r0 = r1.A04()
            if (r0 != 0) goto L4a
            int r0 = r1.A01()
            if (r0 != 0) goto L4a
            r4 = 1
        L4a:
            r5.A03 = r4
            return
        L4d:
            int r0 = r1.A01()
            int r0 = r0 + r3
            r5.A01 = r0
            int r0 = -r2
            r5.A02 = r0
            goto L39
        L58:
            r3 = 0
        L59:
            r2 = 0
            goto L23
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0M(X.4YB, int):void");
    }

    private void A0O(C4Z9 c4z9, int i, int i2) {
        int i3 = c4z9.A02;
        if (i == -1) {
            int i4 = c4z9.A01;
            if (i4 == Integer.MIN_VALUE) {
                C4Z9.A02(c4z9);
                i4 = c4z9.A01;
            }
            if (i4 + i3 > i2) {
                return;
            }
        } else {
            int i5 = c4z9.A00;
            if (i5 == Integer.MIN_VALUE) {
                C4Z9.A01(c4z9);
                i5 = c4z9.A00;
            }
            if (i5 - i3 < i2) {
                return;
            }
        }
        this.A09.set(c4z9.A04, false);
    }

    private boolean A0P(int i) {
        if (this.A00 == 0) {
            return AnonymousClass001.A1S(i, -1) != this.A0D;
        }
        return AnonymousClass001.A1S(AnonymousClass001.A1S(i, -1) ? 1 : 0, this.A0D ? 1 : 0) == C1Gc.A1W(this.mRecyclerView.getLayoutDirection());
    }

    @Override // kotlin.AbstractC17204Xz
    public final void assertNotInLayoutOrScroll(String str) {
        if (this.A08 == null) {
            super.assertNotInLayoutOrScroll(str);
        }
    }

    @Override // kotlin.AbstractC17204Xz
    public final boolean canScrollHorizontally() {
        return AnonymousClass001.A1P(this.A00);
    }

    @Override // kotlin.AbstractC17204Xz
    public final boolean canScrollVertically() {
        return C1Gc.A1W(this.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0017, code lost:
    
        if (r0 < r5) goto L12;
     */
    @Override // kotlin.AbstractC17204Xz
    @androidx.annotation.RestrictTo({kotlin.C02r.LIBRARY})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void collectAdjacentPrefetchPositions(int r8, int r9, kotlin.C4YB r10, kotlin.C4ZW r11) {
        /*
            r7 = this;
            int r0 = r7.A00
            if (r0 == 0) goto L5
            r8 = r9
        L5:
            int r0 = r7.getChildCount()
            if (r0 == 0) goto L72
            if (r8 == 0) goto L72
            r7.A0N(r10, r8)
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
            X.4ZH r6 = r7.A0J
            int r1 = r6.A07
            r0 = -1
            if (r1 != r0) goto L41
            int r1 = r6.A02
            X.4Z9[] r0 = r7.A0F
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
            X.4Z9[] r0 = r7.A0F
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
            X.4ZH r2 = r7.A0J
            int r1 = r2.A06
            if (r1 < 0) goto L72
            int r0 = r10.A00()
            if (r1 >= r0) goto L72
            int[] r0 = r7.A0H
            r0 = r0[r4]
            r11.A1E(r1, r0)
            int r1 = r2.A06
            int r0 = r2.A07
            int r1 = r1 + r0
            r2.A06 = r1
            int r4 = r4 + 1
            goto L53
        L72:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.collectAdjacentPrefetchPositions(int, int, X.4YB, X.4ZW):void");
    }

    @Override // kotlin.AbstractC17204Xz
    public final C4YY generateDefaultLayoutParams() {
        return this.A00 == 0 ? new C4ZL(-2, -1) : new C4ZL(-1, -2);
    }

    @Override // kotlin.AbstractC17204Xz
    public final C4YY generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof ViewGroup.MarginLayoutParams ? new C4ZL((ViewGroup.MarginLayoutParams) layoutParams) : new C4ZL(layoutParams);
    }

    @Override // kotlin.AbstractC17204Xz
    public final boolean isAutoMeasureEnabled() {
        return AnonymousClass001.A1O(this.A0G);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onAdapterChanged(@Nullable C4Jy c4Jy, @Nullable C4Jy c4Jy2) {
        this.A07.A01();
        for (int i = 0; i < this.A04; i++) {
            this.A0F[i].A08();
        }
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onDetachedFromWindow(RecyclerView recyclerView, C4Y0 c4y0) {
        removeCallbacks(this.A0L);
        for (int i = 0; i < this.A04; i++) {
            this.A0F[i].A08();
        }
        recyclerView.requestLayout();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsChanged(RecyclerView recyclerView) {
        this.A07.A01();
        requestLayout();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsMoved(RecyclerView recyclerView, int i, int i2, int i3) {
        A0J(i, i2, 8);
    }

    @Override // kotlin.AbstractC17204Xz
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

    @Override // kotlin.AbstractC17204Xz
    public final Parcelable onSaveInstanceState() {
        SavedState savedState;
        int A06;
        int A05;
        int[] iArr;
        SavedState savedState2 = this.A08;
        if (savedState2 != null) {
            savedState = new SavedState(savedState2);
        } else {
            savedState = new SavedState();
            savedState.A07 = this.A0C;
            savedState.A05 = this.A0A;
            savedState.A06 = this.A0B;
            C4ZD c4zd = this.A07;
            if (c4zd == null || (iArr = c4zd.A01) == null) {
                savedState.A01 = 0;
            } else {
                savedState.A08 = iArr;
                savedState.A01 = iArr.length;
                savedState.A04 = c4zd.A00;
            }
            if (getChildCount() <= 0) {
                savedState.A00 = -1;
                savedState.A03 = -1;
                savedState.A02 = 0;
                return savedState;
            }
            savedState.A00 = this.A0A ? A07() : A06();
            View A0F = this.A0D ? A0F(true) : A0G(true);
            savedState.A03 = A0F == null ? -1 : getPosition(A0F);
            int i = this.A04;
            savedState.A02 = i;
            savedState.A09 = new int[i];
            for (int i2 = 0; i2 < i; i2++) {
                boolean z = this.A0A;
                C4Z9 c4z9 = this.A0F[i2];
                if (z) {
                    A06 = c4z9.A05(Integer.MIN_VALUE);
                    if (A06 != Integer.MIN_VALUE) {
                        A05 = this.A05.A02();
                        A06 -= A05;
                        savedState.A09[i2] = A06;
                    } else {
                        savedState.A09[i2] = A06;
                    }
                } else {
                    A06 = c4z9.A06(Integer.MIN_VALUE);
                    if (A06 != Integer.MIN_VALUE) {
                        A05 = this.A05.A05();
                        A06 -= A05;
                        savedState.A09[i2] = A06;
                    } else {
                        savedState.A09[i2] = A06;
                    }
                }
            }
        }
        return savedState;
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onScrollStateChanged(int i) {
        if (i == 0) {
            A0Q();
        }
    }

    @Override // kotlin.AbstractC17204Xz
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

    @Override // kotlin.AbstractC17204Xz
    public final boolean supportsPredictiveItemAnimations() {
        return AnonymousClass001.A1X(this.A08);
    }

    public StaggeredGridLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        C4Z5 c4yk;
        String str;
        this.A04 = -1;
        this.A0C = false;
        C17294Yi properties = AbstractC17204Xz.getProperties(context, attributeSet, i, i2);
        int i3 = properties.A00;
        if (i3 == 0 || i3 == 1) {
            assertNotInLayoutOrScroll(null);
            if (i3 != this.A00) {
                this.A00 = i3;
                C4Z5 c4z5 = this.A05;
                this.A05 = this.A06;
                this.A06 = c4z5;
                requestLayout();
            }
            int i4 = properties.A01;
            assertNotInLayoutOrScroll(null);
            if (i4 != this.A04) {
                this.A07.A01();
                requestLayout();
                this.A04 = i4;
                this.A09 = new BitSet(i4);
                C4Z9[] c4z9Arr = new C4Z9[i4];
                this.A0F = c4z9Arr;
                for (int i5 = 0; i5 < i4; i5++) {
                    c4z9Arr[i5] = new C4Z9(this, i5);
                }
                requestLayout();
            }
            boolean z = properties.A02;
            assertNotInLayoutOrScroll(null);
            SavedState savedState = this.A08;
            if (savedState != null && savedState.A07 != z) {
                savedState.A07 = z;
            }
            this.A0C = z;
            requestLayout();
            this.A0J = new C4ZH();
            this.A05 = this.A00 != 0 ? new C4YL(this) : new C4YK(this);
            int i6 = 1 - this.A00;
            if (i6 == 0) {
                c4yk = new C4YK(this);
            } else if (i6 == 1) {
                c4yk = new C4YL(this);
            } else {
                str = "invalid orientation";
            }
            this.A06 = c4yk;
            return;
        }
        str = "invalid orientation.";
        throw AnonymousClass001.A0M(str);
    }

    private final int A06() {
        if (getChildCount() != 0) {
            return AbstractC17204Xz.A03(this, 0);
        }
        return 0;
    }

    private final int A07() {
        int childCount = getChildCount();
        if (childCount == 0) {
            return 0;
        }
        return AbstractC17204Xz.A03(this, childCount - 1);
    }

    private final int A0B(int i, C4Y0 c4y0, C4YB c4yb) {
        if (getChildCount() == 0 || i == 0) {
            return 0;
        }
        A0N(c4yb, i);
        C4ZH c4zh = this.A0J;
        int A0C = A0C(c4zh, c4y0, c4yb);
        if (c4zh.A00 >= A0C) {
            i = A0C;
            if (i < 0) {
                i = -A0C;
            }
        }
        this.A05.A0E(-i);
        this.A0A = this.A0D;
        c4zh.A00 = 0;
        A0K(c4zh, c4y0);
        return i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0021, code lost:
    
        if (kotlin.C1Gc.A1W(r11.mRecyclerView.getLayoutDirection()) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final android.view.View A0E() {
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
            boolean r0 = kotlin.C1Gc.A1W(r0)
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
            X.4ZL r7 = (kotlin.C4ZL) r7
            X.4Z9 r0 = r7.A00
            int r0 = r0.A04
            boolean r0 = r5.get(r0)
            if (r0 == 0) goto L8e
            X.4Z9 r8 = r7.A00
            boolean r0 = r11.A0D
            r2 = 0
            if (r0 == 0) goto L71
            int r1 = r8.A00
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r1 != r0) goto L57
            kotlin.C4Z9.A01(r8)
            int r1 = r8.A00
        L57:
            X.4Z5 r0 = r11.A05
            int r0 = r0.A02()
            if (r1 >= r0) goto L87
            java.util.ArrayList<android.view.View> r1 = r8.A03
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
            kotlin.C4Z9.A02(r8)
            int r1 = r8.A01
        L7c:
            X.4Z5 r0 = r11.A05
            int r0 = r0.A05()
            if (r1 <= r0) goto L87
            java.util.ArrayList<android.view.View> r1 = r8.A03
            goto L67
        L87:
            X.4Z9 r0 = r7.A00
            int r0 = r0.A04
            r5.clear(r0)
        L8e:
            int r0 = r6 + r10
            if (r0 == r4) goto Lce
            android.view.View r2 = r11.getChildAt(r0)
            boolean r1 = r11.A0D
            X.4Z5 r0 = r11.A05
            if (r1 == 0) goto La7
            int r1 = r0.A08(r3)
            int r0 = r0.A08(r2)
            if (r1 >= r0) goto Lb2
            return r3
        La7:
            int r1 = r0.A0B(r3)
            int r0 = r0.A0B(r2)
            if (r1 <= r0) goto Lb2
            return r3
        Lb2:
            if (r1 != r0) goto Lce
            android.view.ViewGroup$LayoutParams r1 = r2.getLayoutParams()
            X.4ZL r1 = (kotlin.C4ZL) r1
            X.4Z9 r0 = r7.A00
            int r2 = r0.A04
            X.4Z9 r0 = r1.A00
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
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0E():android.view.View");
    }

    public final boolean A0Q() {
        int A06;
        if (getChildCount() != 0 && this.A0G != 0 && this.mIsAttachedToWindow) {
            if (this.A0D) {
                A06 = A07();
                A06();
            } else {
                A06 = A06();
                A07();
            }
            if (A06 == 0 && A0E() != null) {
                this.A07.A01();
                this.mRequestedSimpleAnimations = true;
                requestLayout();
                return true;
            }
        }
        return false;
    }

    @Override // kotlin.AbstractC17204Xz
    public final boolean checkLayoutParams(C4YY c4yy) {
        return c4yy instanceof C4ZL;
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeHorizontalScrollOffset(C4YB c4yb) {
        return A0D(c4yb);
    }

    @Override // kotlin.InterfaceC17324Yl
    public final PointF computeScrollVectorForPosition(int i) {
        int i2 = -1;
        if (getChildCount() != 0 ? AnonymousClass001.A1T(i, A06()) == this.A0D : this.A0D) {
            i2 = 1;
        }
        PointF pointF = new PointF();
        if (this.A00 == 0) {
            pointF.x = i2;
            pointF.y = Utils.MEMORY_PRESSURE_0;
            return pointF;
        }
        pointF.x = Utils.MEMORY_PRESSURE_0;
        pointF.y = i2;
        return pointF;
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeVerticalScrollOffset(C4YB c4yb) {
        return A0D(c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void offsetChildrenHorizontal(int i) {
        super.offsetChildrenHorizontal(i);
        for (int i2 = 0; i2 < this.A04; i2++) {
            C4Z9 c4z9 = this.A0F[i2];
            int i3 = c4z9.A01;
            if (i3 != Integer.MIN_VALUE) {
                c4z9.A01 = i3 + i;
            }
            int i4 = c4z9.A00;
            if (i4 != Integer.MIN_VALUE) {
                c4z9.A00 = i4 + i;
            }
        }
    }

    @Override // kotlin.AbstractC17204Xz
    public final void offsetChildrenVertical(int i) {
        super.offsetChildrenVertical(i);
        for (int i2 = 0; i2 < this.A04; i2++) {
            C4Z9 c4z9 = this.A0F[i2];
            int i3 = c4z9.A01;
            if (i3 != Integer.MIN_VALUE) {
                c4z9.A01 = i3 + i;
            }
            int i4 = c4z9.A00;
            if (i4 != Integer.MIN_VALUE) {
                c4z9.A00 = i4 + i;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:102:0x0075, code lost:
    
        if (r10.A00 == 0) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0086, code lost:
    
        if (kotlin.C1Gc.A1W(r10.mRecyclerView.getLayoutDirection()) != false) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0097, code lost:
    
        if (kotlin.C1Gc.A1W(r10.mRecyclerView.getLayoutDirection()) != false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x009c, code lost:
    
        if (r10.A00 == 1) goto L47;
     */
    @Override // kotlin.AbstractC17204Xz
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.View onFocusSearchFailed(android.view.View r11, int r12, kotlin.C4Y0 r13, kotlin.C4YB r14) {
        /*
            Method dump skipped, instructions count: 310
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.onFocusSearchFailed(android.view.View, int, X.4Y0, X.4YB):android.view.View");
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onInitializeAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        super.onInitializeAccessibilityEvent(accessibilityEvent);
        if (getChildCount() > 0) {
            View A0G = A0G(false);
            View A0F = A0F(false);
            if (A0G == null || A0F == null) {
                return;
            }
            int position = getPosition(A0G);
            int position2 = getPosition(A0F);
            if (position < position2) {
                accessibilityEvent.setFromIndex(position);
                accessibilityEvent.setToIndex(position2);
            } else {
                accessibilityEvent.setFromIndex(position2);
                accessibilityEvent.setToIndex(position);
            }
        }
    }

    @Override // kotlin.AbstractC17204Xz
    public final int scrollHorizontallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        return A0B(i, c4y0, c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int scrollVerticallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        return A0B(i, c4y0, c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void setMeasuredDimension(Rect rect, int i, int i2) {
        int chooseSize;
        int chooseSize2;
        int paddingLeft = getPaddingLeft() + getPaddingRight();
        int paddingTop = getPaddingTop() + getPaddingBottom();
        if (this.A00 == 1) {
            chooseSize2 = AbstractC17204Xz.chooseSize(i2, rect.height() + paddingTop, this.mRecyclerView.getMinimumHeight());
            chooseSize = AbstractC17204Xz.chooseSize(i, (this.A03 * this.A04) + paddingLeft, this.mRecyclerView.getMinimumWidth());
        } else {
            chooseSize = AbstractC17204Xz.chooseSize(i, rect.width() + paddingLeft, this.mRecyclerView.getMinimumWidth());
            chooseSize2 = AbstractC17204Xz.chooseSize(i2, (this.A03 * this.A04) + paddingTop, this.mRecyclerView.getMinimumHeight());
        }
        setMeasuredDimension(chooseSize, chooseSize2);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void smoothScrollToPosition(RecyclerView recyclerView, C4YB c4yb, int i) {
        C17174Xd c17174Xd = new C17174Xd(recyclerView.getContext());
        ((C4Y6) c17174Xd).A00 = i;
        startSmoothScroll(c17174Xd);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        if (r1 != null) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0344, code lost:
    
        if (r0 > 0) goto L206;
     */
    /* JADX WARN: Code restructure failed: missing block: B:149:0x0368, code lost:
    
        if (A0Q() == false) goto L225;
     */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0314  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x036e  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0383  */
    /* JADX WARN: Removed duplicated region for block: B:158:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:160:0x02dd  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0107  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0205  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0234  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x02a2  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x02bd  */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v24 */
    /* JADX WARN: Type inference failed for: r2v5, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r2v6 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0L(kotlin.C4Y0 r13, kotlin.C4YB r14, boolean r15) {
        /*
            Method dump skipped, instructions count: 1021
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.StaggeredGridLayoutManager.A0L(X.4Y0, X.4YB, boolean):void");
    }

    @Override // kotlin.AbstractC17204Xz
    public final C4YY generateLayoutParams(Context context, AttributeSet attributeSet) {
        return new C4ZL(context, attributeSet);
    }
}
