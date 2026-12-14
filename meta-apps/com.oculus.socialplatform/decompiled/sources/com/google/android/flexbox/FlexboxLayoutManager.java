package com.google.android.flexbox;

import android.content.Context;
import android.graphics.PointF;
import android.graphics.Rect;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.SparseArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.recyclerview.widget.RecyclerView;
import com.google.android.flexbox.FlexboxLayoutManager;
import com.oculus.qplclient.Utils;
import java.util.List;
import kotlin.AbstractC17204Xz;
import kotlin.AnonymousClass001;
import kotlin.C17174Xd;
import kotlin.C17194Xx;
import kotlin.C17294Yi;
import kotlin.C17474Za;
import kotlin.C4Jy;
import kotlin.C4Y0;
import kotlin.C4Y6;
import kotlin.C4YB;
import kotlin.C4YK;
import kotlin.C4YL;
import kotlin.C4YY;
import kotlin.C4Z4;
import kotlin.C4Z5;
import kotlin.C4ZG;
import kotlin.C4ZU;
import kotlin.C4ZY;
import kotlin.InterfaceC17324Yl;
import kotlin.InterfaceC17484Zb;

/* loaded from: classes3.dex */
public class FlexboxLayoutManager extends AbstractC17204Xz implements InterfaceC17484Zb, InterfaceC17324Yl {
    public static final Rect A0O = new Rect();
    public int A00;
    public int A02;
    public int A03;
    public C4Z5 A08;
    public C4Z5 A09;
    public C4YB A0A;
    public C4ZG A0D;
    public SavedState A0E;
    public boolean A0G;
    public boolean A0H;
    public View A0K;
    public C4Y0 A0L;
    public final Context A0M;
    public int A0I = -1;
    public List<C17474Za> A0F = AnonymousClass001.A0m();
    public final C4ZY A0N = new C4ZY(this);
    public C4Z4 A0C = new C4Z4(this);
    public int A06 = -1;
    public int A07 = Integer.MIN_VALUE;
    public int A05 = Integer.MIN_VALUE;
    public int A04 = Integer.MIN_VALUE;
    public SparseArray<View> A0J = new SparseArray<>();
    public int A01 = -1;
    public C4ZU A0B = new C4ZU();

    public static class LayoutParams extends C4YY implements FlexItem {
        public static final Parcelable.Creator<LayoutParams> CREATOR = new Parcelable.Creator<LayoutParams>() { // from class: X.4ZR
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ FlexboxLayoutManager.LayoutParams createFromParcel(Parcel parcel) {
                return new FlexboxLayoutManager.LayoutParams(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ FlexboxLayoutManager.LayoutParams[] newArray(int i) {
                return new FlexboxLayoutManager.LayoutParams[i];
            }
        };
        public float A00;
        public float A01;
        public float A02;
        public int A03;
        public int A04;
        public int A05;
        public int A06;
        public int A07;
        public boolean A08;

        public LayoutParams(Parcel parcel) {
            super(-2, -2);
            A00(this);
            this.A01 = parcel.readFloat();
            this.A02 = parcel.readFloat();
            this.A03 = parcel.readInt();
            this.A00 = parcel.readFloat();
            this.A07 = parcel.readInt();
            this.A06 = parcel.readInt();
            this.A05 = parcel.readInt();
            this.A04 = parcel.readInt();
            this.A08 = AnonymousClass001.A1O(parcel.readByte());
            this.bottomMargin = parcel.readInt();
            this.leftMargin = parcel.readInt();
            this.rightMargin = parcel.readInt();
            this.topMargin = parcel.readInt();
            this.height = parcel.readInt();
            this.width = parcel.readInt();
        }

        public static void A00(LayoutParams layoutParams) {
            layoutParams.A01 = Utils.MEMORY_PRESSURE_0;
            layoutParams.A02 = 1.0f;
            layoutParams.A03 = -1;
            layoutParams.A00 = -1.0f;
            layoutParams.A05 = 16777215;
            layoutParams.A04 = 16777215;
        }

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int getOrder() {
            return 1;
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            parcel.writeFloat(this.A01);
            parcel.writeFloat(this.A02);
            parcel.writeInt(this.A03);
            parcel.writeFloat(this.A00);
            parcel.writeInt(this.A07);
            parcel.writeInt(this.A06);
            parcel.writeInt(this.A05);
            parcel.writeInt(this.A04);
            parcel.writeByte(this.A08 ? (byte) 1 : (byte) 0);
            parcel.writeInt(this.bottomMargin);
            parcel.writeInt(this.leftMargin);
            parcel.writeInt(this.rightMargin);
            parcel.writeInt(this.topMargin);
            parcel.writeInt(this.height);
            parcel.writeInt(this.width);
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A2r() {
            return this.A03;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final float A3O() {
            return this.A00;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final float A3P() {
            return this.A01;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final float A3R() {
            return this.A02;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A3i() {
            return this.bottomMargin;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A3j() {
            return this.leftMargin;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A3k() {
            return this.rightMargin;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A3l() {
            return this.topMargin;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A3m() {
            return this.A04;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A3n() {
            return this.A05;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A3r() {
            return this.A06;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A3s() {
            return this.A07;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final boolean A5R() {
            return this.A08;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int getHeight() {
            return this.height;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int getWidth() {
            return this.width;
        }

        public LayoutParams(Context context, AttributeSet attributeSet) {
            super(context, attributeSet);
            A00(this);
        }

        public LayoutParams() {
            super(-2, -2);
            A00(this);
        }
    }

    public static class SavedState implements Parcelable {
        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.Creator<SavedState>() { // from class: X.4ZS
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ FlexboxLayoutManager.SavedState createFromParcel(Parcel parcel) {
                return new FlexboxLayoutManager.SavedState(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ FlexboxLayoutManager.SavedState[] newArray(int i) {
                return new FlexboxLayoutManager.SavedState[i];
            }
        };
        public int A00;
        public int A01;

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        public final String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("SavedState{mAnchorPosition=");
            A0j.append(this.A01);
            A0j.append(", mAnchorOffset=");
            A0j.append(this.A00);
            return AnonymousClass001.A0c(A0j);
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            parcel.writeInt(this.A01);
            parcel.writeInt(this.A00);
        }

        public SavedState(Parcel parcel) {
            this.A01 = parcel.readInt();
            this.A00 = parcel.readInt();
        }

        public SavedState(SavedState savedState) {
            this.A01 = savedState.A01;
            this.A00 = savedState.A00;
        }

        public SavedState() {
        }
    }

    private View A0E(int i) {
        View A0H = A0H(0, getChildCount(), i);
        if (A0H == null) {
            return null;
        }
        int i2 = this.A0N.A00[getPosition(A0H)];
        if (i2 != -1) {
            return A0I(A0H, AbstractC17204Xz.A05(this, i2));
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0055, code lost:
    
        if (r2 >= r6) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x004f, code lost:
    
        if (r3 >= r8) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.view.View A0G(int r12, int r13) {
        /*
            r11 = this;
            r10 = -1
            if (r13 <= r12) goto L4
            r10 = 1
        L4:
            if (r12 == r13) goto L5f
            android.view.View r7 = r11.getChildAt(r12)
            int r8 = r11.getPaddingLeft()
            int r6 = r11.getPaddingTop()
            int r9 = r11.mWidth
            int r0 = r11.getPaddingRight()
            int r9 = r9 - r0
            int r5 = r11.mHeight
            int r0 = r11.getPaddingBottom()
            int r5 = r5 - r0
            X.4YY r0 = kotlin.C17194Xx.A0B(r7)
            int r1 = r11.getDecoratedLeft(r7)
            int r0 = r0.leftMargin
            int r1 = r1 - r0
            X.4YY r0 = kotlin.C17194Xx.A0B(r7)
            int r4 = r11.getDecoratedTop(r7)
            int r0 = r0.topMargin
            int r4 = r4 - r0
            X.4YY r0 = kotlin.C17194Xx.A0B(r7)
            int r3 = r11.getDecoratedRight(r7)
            int r0 = r0.rightMargin
            int r3 = r3 + r0
            X.4YY r0 = kotlin.C17194Xx.A0B(r7)
            int r2 = r11.getDecoratedBottom(r7)
            int r0 = r0.bottomMargin
            int r2 = r2 + r0
            if (r1 >= r9) goto L51
            r1 = 0
            if (r3 < r8) goto L52
        L51:
            r1 = 1
        L52:
            if (r4 >= r5) goto L57
            r0 = 0
            if (r2 < r6) goto L58
        L57:
            r0 = 1
        L58:
            if (r1 == 0) goto L5d
            if (r0 == 0) goto L5d
            return r7
        L5d:
            int r12 = r12 + r10
            goto L4
        L5f:
            r7 = 0
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayoutManager.A0G(int, int):android.view.View");
    }

    @Override // kotlin.InterfaceC17484Zb
    public final void A6V(C17474Za c17474Za) {
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int getAlignContent() {
        return 5;
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onLayoutCompleted(C4YB c4yb) {
        this.A0E = null;
        this.A06 = -1;
        this.A07 = Integer.MIN_VALUE;
        this.A01 = -1;
        C4Z4.A01(this.A0C);
        this.A0J.clear();
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0024, code lost:
    
        r4 = java.lang.Math.abs(r2);
        r1.A03 = r6;
        r10 = android.view.View.MeasureSpec.makeMeasureSpec(r26.mWidth, r26.mWidthMode);
        r9 = android.view.View.MeasureSpec.makeMeasureSpec(r26.mHeight, r26.mHeightMode);
        r8 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x003b, code lost:
    
        if (r18 != false) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x003d, code lost:
    
        r16 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0041, code lost:
    
        if (r26.A0H != false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0046, code lost:
    
        if (r6 != 1) goto L50;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0048, code lost:
    
        r1 = getChildAt(getChildCount() - 1);
        r26.A0D.A04 = kotlin.AbstractC17204Xz.A01(r1, r26);
        r14 = getPosition(r1);
        r3 = r26.A0N;
        r1 = A0J(r1, kotlin.AbstractC17204Xz.A05(r26, r3.A00[r14]));
        r13 = r26.A0D;
        r15 = r14 + 1;
        r13.A05 = r15;
        r14 = r3.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0074, code lost:
    
        if (r14.length > r15) goto L49;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0076, code lost:
    
        r13.A01 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0078, code lost:
    
        if (r16 == false) goto L48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x007a, code lost:
    
        r13.A04 = kotlin.AbstractC17204Xz.A00(r1, r26);
        r26.A0D.A06 = (-kotlin.AbstractC17204Xz.A00(r1, r26)) + r26.A08.A05();
        r1 = r26.A0D;
        r0 = r1.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0094, code lost:
    
        if (r0 < 0) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0096, code lost:
    
        r8 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0097, code lost:
    
        r1.A06 = r8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0099, code lost:
    
        r1 = r26.A0D.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x009d, code lost:
    
        if (r1 == (-1)) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x00a6, code lost:
    
        if (r1 <= (r26.A0F.size() - 1)) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x00e4, code lost:
    
        r3 = r26.A0D;
        r1 = r3.A06;
        r3.A00 = r4 - r1;
        r1 = r1 + A0A(r28, r29, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x00f5, code lost:
    
        if (r1 < 0) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x00f7, code lost:
    
        if (r17 == false) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x00f9, code lost:
    
        if (r4 <= r1) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x00fb, code lost:
    
        r2 = (-r6) * r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x00fd, code lost:
    
        r26.A08.A0E(-r2);
        r26.A0D.A02 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0107, code lost:
    
        return r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0108, code lost:
    
        if (r4 <= r1) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x010a, code lost:
    
        r2 = r6 * r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x00a8, code lost:
    
        r1 = r26.A0D;
        r8 = r1.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00b2, code lost:
    
        if (r8 > r26.A0A.A00()) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00b4, code lost:
    
        r23 = r4 - r1.A06;
        r1 = r26.A0B;
        r1.A01 = null;
        r1.A00 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00bf, code lost:
    
        if (r23 <= 0) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00c1, code lost:
    
        r0 = r26.A0F;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00c3, code lost:
    
        if (r18 == false) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00c5, code lost:
    
        r21 = r10;
        r22 = r9;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00c9, code lost:
    
        r3.A0K(r1, r0, r21, r22, r23, r8, -1);
        r3.A0H(r10, r9, r26.A0D.A05);
        r3.A0G(r26.A0D.A05);
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x010d, code lost:
    
        r21 = r9;
        r22 = r10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x0112, code lost:
    
        r13.A04 = kotlin.AbstractC17204Xz.A01(r1, r26);
        r26.A0D.A06 = kotlin.AbstractC17204Xz.A01(r1, r26) - r26.A08.A02();
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0129, code lost:
    
        r13.A01 = r14[r15];
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x012f, code lost:
    
        r9 = getChildAt(0);
        r26.A0D.A04 = kotlin.AbstractC17204Xz.A00(r9, r26);
        r10 = getPosition(r9);
        r3 = r26.A0N;
        r9 = A0I(r9, kotlin.AbstractC17204Xz.A05(r26, r3.A00[r10]));
        r1 = r26.A0D;
        r3 = r3.A00[r10];
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0153, code lost:
    
        if (r3 == (-1)) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x0155, code lost:
    
        if (r3 <= 0) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0157, code lost:
    
        r0 = r26.A0F.get(r3 - 1);
        r1 = r26.A0D;
        r1.A05 = r10 - r0.A0A;
        r3 = r3 - 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x0169, code lost:
    
        r1.A01 = r3;
        r0 = r26.A08;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x016d, code lost:
    
        if (r16 == false) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x016f, code lost:
    
        r1.A04 = r0.A08(r9);
        r26.A0D.A06 = kotlin.AbstractC17204Xz.A01(r9, r26) - r26.A08.A02();
        r1 = r26.A0D;
        r0 = r1.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x0188, code lost:
    
        if (r0 < 0) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x018a, code lost:
    
        r8 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x018b, code lost:
    
        r1.A06 = r8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0193, code lost:
    
        r1.A04 = r0.A0B(r9);
        r26.A0D.A06 = (-kotlin.AbstractC17204Xz.A00(r9, r26)) + r26.A08.A05();
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x018f, code lost:
    
        r1.A05 = -1;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x0043, code lost:
    
        r16 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x01b1, code lost:
    
        r6 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x01ad, code lost:
    
        if (r27 > 0) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0022, code lost:
    
        if (r27 < 0) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A07(int r27, kotlin.C4Y0 r28, kotlin.C4YB r29) {
        /*
            Method dump skipped, instructions count: 437
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayoutManager.A07(int, X.4Y0, X.4YB):int");
    }

    private int A0A(C4Y0 c4y0, C4YB c4yb, C4ZG c4zg) {
        int i;
        int round;
        int round2;
        int round3;
        int measuredWidth;
        int i2 = c4zg.A06;
        if (i2 != Integer.MIN_VALUE) {
            int i3 = c4zg.A00;
            if (i3 < 0) {
                c4zg.A06 = i2 + i3;
            }
            A0N(c4y0, c4zg);
        }
        int i4 = c4zg.A00;
        int i5 = i4;
        int i6 = 0;
        boolean A5L = A5L();
        while (true) {
            if (i5 <= 0 && !this.A0D.A07) {
                break;
            }
            List<C17474Za> list = this.A0F;
            int i7 = c4zg.A05;
            if (i7 < 0 || i7 >= c4yb.A00() || (i = c4zg.A01) < 0 || i >= list.size()) {
                break;
            }
            C17474Za c17474Za = this.A0F.get(c4zg.A01);
            c4zg.A05 = c17474Za.A08;
            if (A5L()) {
                int paddingLeft = getPaddingLeft();
                int paddingRight = getPaddingRight();
                int i8 = this.mWidth;
                int i9 = c4zg.A04;
                if (c4zg.A03 == -1) {
                    i9 -= c17474Za.A07;
                }
                int i10 = c4zg.A05;
                float f = this.A0C.A02;
                float f2 = paddingLeft - f;
                float f3 = (i8 - paddingRight) - f;
                float max = Math.max(Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0);
                int i11 = 0;
                int i12 = c17474Za.A0A;
                for (int i13 = i10; i13 < i10 + i12; i13++) {
                    View A3Q = A3Q(i13);
                    if (A3Q != null) {
                        int i14 = c4zg.A03;
                        Rect rect = A0O;
                        if (i14 == 1) {
                            calculateItemDecorationsForChild(A3Q, rect);
                            addView(A3Q, -1);
                        } else {
                            calculateItemDecorationsForChild(A3Q, rect);
                            addView(A3Q, i11);
                            i11++;
                        }
                        C4ZY c4zy = this.A0N;
                        long j = c4zy.A01[i13];
                        int i15 = (int) j;
                        int i16 = (int) (j >> 32);
                        LayoutParams layoutParams = (LayoutParams) A3Q.getLayoutParams();
                        if (A3Q.isLayoutRequested() || !this.mMeasurementCacheEnabled || !A0Q(A3Q.getWidth(), i15, ((C4YY) layoutParams).width) || !A0Q(A3Q.getHeight(), i16, ((C4YY) layoutParams).height)) {
                            A3Q.measure(i15, i16);
                        }
                        float f4 = f2 + layoutParams.leftMargin + C17194Xx.A0B(A3Q).A03.left;
                        float f5 = f3 - (layoutParams.rightMargin + C17194Xx.A0B(A3Q).A03.right);
                        int i17 = i9 + C17194Xx.A0B(A3Q).A03.top;
                        if (this.A0H) {
                            measuredWidth = Math.round(f5);
                            round3 = measuredWidth - A3Q.getMeasuredWidth();
                        } else {
                            round3 = Math.round(f4);
                            measuredWidth = round3 + A3Q.getMeasuredWidth();
                        }
                        c4zy.A0I(A3Q, c17474Za, round3, i17, measuredWidth, i17 + A3Q.getMeasuredHeight());
                        f2 = f4 + A3Q.getMeasuredWidth() + layoutParams.rightMargin + C17194Xx.A0B(A3Q).A03.right + max;
                        f3 = f5 - (((A3Q.getMeasuredWidth() + layoutParams.leftMargin) + C17194Xx.A0B(A3Q).A03.left) + max);
                    }
                }
            } else {
                int paddingTop = getPaddingTop();
                int paddingBottom = getPaddingBottom();
                int i18 = this.mHeight;
                int i19 = c4zg.A04;
                int i20 = i19;
                if (c4zg.A03 == -1) {
                    int i21 = c17474Za.A07;
                    i20 = i19 - i21;
                    i19 += i21;
                }
                int i22 = c4zg.A05;
                float f6 = this.A0C.A02;
                float f7 = paddingTop - f6;
                float f8 = (i18 - paddingBottom) - f6;
                float max2 = Math.max(Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0);
                int i23 = 0;
                int i24 = c17474Za.A0A;
                for (int i25 = i22; i25 < i22 + i24; i25++) {
                    View A3Q2 = A3Q(i25);
                    if (A3Q2 != null) {
                        C4ZY c4zy2 = this.A0N;
                        long j2 = c4zy2.A01[i25];
                        int i26 = (int) j2;
                        int i27 = (int) (j2 >> 32);
                        LayoutParams layoutParams2 = (LayoutParams) A3Q2.getLayoutParams();
                        if (A3Q2.isLayoutRequested() || !this.mMeasurementCacheEnabled || !A0Q(A3Q2.getWidth(), i26, ((C4YY) layoutParams2).width) || !A0Q(A3Q2.getHeight(), i27, ((C4YY) layoutParams2).height)) {
                            A3Q2.measure(i26, i27);
                        }
                        float f9 = f7 + layoutParams2.topMargin + C17194Xx.A0B(A3Q2).A03.top;
                        float f10 = f8 - (layoutParams2.rightMargin + C17194Xx.A0B(A3Q2).A03.bottom);
                        int i28 = c4zg.A03;
                        Rect rect2 = A0O;
                        if (i28 == 1) {
                            calculateItemDecorationsForChild(A3Q2, rect2);
                            addView(A3Q2, -1);
                        } else {
                            calculateItemDecorationsForChild(A3Q2, rect2);
                            addView(A3Q2, i23);
                            i23++;
                        }
                        int i29 = i20 + C17194Xx.A0B(A3Q2).A03.left;
                        int i30 = i19 - C17194Xx.A0B(A3Q2).A03.right;
                        boolean z = this.A0H;
                        boolean z2 = this.A0G;
                        if (z) {
                            i29 = i30 - A3Q2.getMeasuredWidth();
                            if (z2) {
                                round2 = Math.round(f10);
                                round = round2 - A3Q2.getMeasuredHeight();
                                c4zy2.A0J(A3Q2, c17474Za, i29, round, i30, round2, z);
                                f7 = f9 + A3Q2.getMeasuredHeight() + layoutParams2.topMargin + C17194Xx.A0B(A3Q2).A03.bottom + max2;
                                f8 = f10 - (((A3Q2.getMeasuredHeight() + layoutParams2.bottomMargin) + C17194Xx.A0B(A3Q2).A03.top) + max2);
                            } else {
                                round = Math.round(f9);
                                round2 = round + A3Q2.getMeasuredHeight();
                                c4zy2.A0J(A3Q2, c17474Za, i29, round, i30, round2, z);
                                f7 = f9 + A3Q2.getMeasuredHeight() + layoutParams2.topMargin + C17194Xx.A0B(A3Q2).A03.bottom + max2;
                                f8 = f10 - (((A3Q2.getMeasuredHeight() + layoutParams2.bottomMargin) + C17194Xx.A0B(A3Q2).A03.top) + max2);
                            }
                        } else if (z2) {
                            round2 = Math.round(f10);
                            round = round2 - A3Q2.getMeasuredHeight();
                            i30 = i29 + A3Q2.getMeasuredWidth();
                            c4zy2.A0J(A3Q2, c17474Za, i29, round, i30, round2, z);
                            f7 = f9 + A3Q2.getMeasuredHeight() + layoutParams2.topMargin + C17194Xx.A0B(A3Q2).A03.bottom + max2;
                            f8 = f10 - (((A3Q2.getMeasuredHeight() + layoutParams2.bottomMargin) + C17194Xx.A0B(A3Q2).A03.top) + max2);
                        } else {
                            round = Math.round(f9);
                            i30 = i29 + A3Q2.getMeasuredWidth();
                            round2 = round + A3Q2.getMeasuredHeight();
                            c4zy2.A0J(A3Q2, c17474Za, i29, round, i30, round2, z);
                            f7 = f9 + A3Q2.getMeasuredHeight() + layoutParams2.topMargin + C17194Xx.A0B(A3Q2).A03.bottom + max2;
                            f8 = f10 - (((A3Q2.getMeasuredHeight() + layoutParams2.bottomMargin) + C17194Xx.A0B(A3Q2).A03.top) + max2);
                        }
                    }
                }
            }
            c4zg.A01 += this.A0D.A03;
            int i31 = c17474Za.A07;
            i6 += i31;
            c4zg.A04 = (A5L || !this.A0H) ? c4zg.A04 + (c4zg.A03 * i31) : c4zg.A04 - (c4zg.A03 * i31);
            i5 -= i31;
        }
        int i32 = c4zg.A00 - i6;
        c4zg.A00 = i32;
        int i33 = c4zg.A06;
        if (i33 != Integer.MIN_VALUE) {
            int i34 = i33 + i6;
            c4zg.A06 = i34;
            if (i32 < 0) {
                c4zg.A06 = i34 + i32;
            }
            A0N(c4y0, c4zg);
        }
        return i4 - c4zg.A00;
    }

    private void A0K() {
        C4Z5 c4yk;
        if (this.A08 == null) {
            boolean A5L = A5L();
            int i = this.A03;
            if (!A5L ? i == 0 : i != 0) {
                this.A08 = new C4YK(this);
                c4yk = new C4YL(this);
            } else {
                this.A08 = new C4YL(this);
                c4yk = new C4YK(this);
            }
            this.A09 = c4yk;
        }
    }

    private final void A0M(int i) {
        if (this.A02 != i) {
            removeAllViews();
            this.A02 = i;
            this.A08 = null;
            this.A09 = null;
            this.A0F.clear();
            C4Z4 c4z4 = this.A0C;
            C4Z4.A01(c4z4);
            c4z4.A02 = 0;
            requestLayout();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x005d A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0N(kotlin.C4Y0 r11, kotlin.C4ZG r12) {
        /*
            r10 = this;
            boolean r0 = r12.A08
            if (r0 == 0) goto Ld7
            int r1 = r12.A03
            r3 = -1
            int r0 = r12.A06
            if (r1 != r3) goto L6e
            if (r0 < 0) goto Ld7
            int r6 = r10.getChildCount()
            if (r6 == 0) goto Ld7
            int r5 = r6 + (-1)
            android.view.View r2 = r10.getChildAt(r5)
            X.4ZY r0 = r10.A0N
            int[] r1 = r0.A00
            int r0 = r10.getPosition(r2)
            r4 = r1[r0]
            if (r4 == r3) goto Ld7
            X.4Za r2 = kotlin.AbstractC17204Xz.A05(r10, r4)
            r3 = r5
        L2a:
            if (r3 < 0) goto L4d
            android.view.View r7 = r10.getChildAt(r3)
            int r8 = r12.A06
            boolean r0 = r10.A5L()
            if (r0 != 0) goto L60
            boolean r0 = r10.A0H
            if (r0 == 0) goto L60
            int r0 = kotlin.AbstractC17204Xz.A01(r7, r10)
            if (r0 > r8) goto L4d
        L42:
            int r1 = r2.A08
            int r0 = r10.getPosition(r7)
            if (r1 != r0) goto L5d
            if (r4 > 0) goto L55
            r6 = r3
        L4d:
            if (r5 < r6) goto Ld7
            r10.removeAndRecycleViewAt(r5, r11)
            int r5 = r5 + (-1)
            goto L4d
        L55:
            int r0 = r12.A03
            int r4 = r4 + r0
            X.4Za r2 = kotlin.AbstractC17204Xz.A05(r10, r4)
            r6 = r3
        L5d:
            int r3 = r3 + (-1)
            goto L2a
        L60:
            int r1 = kotlin.AbstractC17204Xz.A00(r7, r10)
            X.4Z5 r0 = r10.A08
            int r0 = r0.A01()
            int r0 = r0 - r8
            if (r1 < r0) goto L4d
            goto L42
        L6e:
            if (r0 < 0) goto Ld7
            int r6 = r10.getChildCount()
            if (r6 == 0) goto Ld7
            r5 = 0
            android.view.View r2 = r10.getChildAt(r5)
            X.4ZY r0 = r10.A0N
            int[] r1 = r0.A00
            int r0 = r10.getPosition(r2)
            r4 = r1[r0]
            r7 = -1
            if (r4 == r3) goto Ld7
            X.4Za r0 = kotlin.AbstractC17204Xz.A05(r10, r4)
            r3 = 0
        L8d:
            if (r3 >= r6) goto Lbf
            android.view.View r8 = r10.getChildAt(r3)
            int r9 = r12.A06
            boolean r1 = r10.A5L()
            if (r1 != 0) goto Ld2
            boolean r1 = r10.A0H
            if (r1 == 0) goto Ld2
            X.4Z5 r1 = r10.A08
            int r2 = r1.A01()
            int r1 = r1.A0B(r8)
            int r2 = r2 - r1
        Laa:
            if (r2 > r9) goto Lbf
            int r2 = r0.A0B
            int r1 = r10.getPosition(r8)
            if (r2 != r1) goto Lcf
            java.util.List<X.4Za> r0 = r10.A0F
            int r0 = r0.size()
            int r0 = r0 + (-1)
            if (r4 < r0) goto Lc7
            r7 = r3
        Lbf:
            if (r7 < r5) goto Ld7
            r10.removeAndRecycleViewAt(r7, r11)
            int r7 = r7 + (-1)
            goto Lbf
        Lc7:
            int r0 = r12.A03
            int r4 = r4 + r0
            X.4Za r0 = kotlin.AbstractC17204Xz.A05(r10, r4)
            r7 = r3
        Lcf:
            int r3 = r3 + 1
            goto L8d
        Ld2:
            int r2 = kotlin.AbstractC17204Xz.A01(r8, r10)
            goto Laa
        Ld7:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayoutManager.A0N(X.4Y0, X.4ZG):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0011, code lost:
    
        if (r3 == Integer.MIN_VALUE) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0O(kotlin.C4Z4 r5, boolean r6, boolean r7) {
        /*
            r4 = this;
            if (r7 == 0) goto L7f
            boolean r0 = r4.A5L()
            if (r0 == 0) goto L7c
            int r3 = r4.mHeightMode
        La:
            X.4ZG r2 = r4.A0D
            if (r3 == 0) goto L13
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = 0
            if (r3 != r1) goto L14
        L13:
            r0 = 1
        L14:
            r2.A07 = r0
            boolean r0 = r4.A5L()
            if (r0 != 0) goto L71
            boolean r0 = r4.A0H
            if (r0 == 0) goto L71
            X.4ZG r2 = r4.A0D
            int r1 = r5.A00
            int r0 = r4.getPaddingRight()
        L28:
            int r1 = r1 - r0
            r2.A00 = r1
            X.4ZG r1 = r4.A0D
            int r0 = r5.A03
            r1.A05 = r0
            r2 = 1
            r1.A03 = r2
            int r0 = r5.A00
            r1.A04 = r0
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            r1.A06 = r0
            int r0 = r5.A01
            r1.A01 = r0
            if (r6 == 0) goto L70
            java.util.List<X.4Za> r0 = r4.A0F
            int r0 = r0.size()
            if (r0 <= r2) goto L70
            int r1 = r5.A01
            if (r1 < 0) goto L70
            java.util.List<X.4Za> r0 = r4.A0F
            int r0 = r0.size()
            int r0 = r0 - r2
            if (r1 >= r0) goto L70
            java.util.List<X.4Za> r1 = r4.A0F
            int r0 = r5.A01
            java.lang.Object r3 = r1.get(r0)
            X.4Za r3 = (kotlin.C17474Za) r3
            X.4ZG r2 = r4.A0D
            int r0 = r2.A01
            int r0 = r0 + 1
            r2.A01 = r0
            int r1 = r2.A05
            int r0 = r3.A0A
            int r1 = r1 + r0
            r2.A05 = r1
        L70:
            return
        L71:
            X.4ZG r2 = r4.A0D
            X.4Z5 r0 = r4.A08
            int r1 = r0.A02()
            int r0 = r5.A00
            goto L28
        L7c:
            int r3 = r4.mWidthMode
            goto La
        L7f:
            X.4ZG r2 = r4.A0D
            r0 = 0
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayoutManager.A0O(X.4Z4, boolean, boolean):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0011, code lost:
    
        if (r3 == Integer.MIN_VALUE) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0P(kotlin.C4Z4 r5, boolean r6, boolean r7) {
        /*
            r4 = this;
            if (r7 == 0) goto L72
            boolean r0 = r4.A5L()
            if (r0 == 0) goto L6f
            int r3 = r4.mHeightMode
        La:
            X.4ZG r2 = r4.A0D
            if (r3 == 0) goto L13
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = 0
            if (r3 != r1) goto L14
        L13:
            r0 = 1
        L14:
            r2.A07 = r0
            boolean r0 = r4.A5L()
            if (r0 != 0) goto L6a
            boolean r0 = r4.A0H
            if (r0 == 0) goto L6a
            X.4ZG r2 = r4.A0D
            android.view.View r0 = r4.A0K
            int r1 = r0.getWidth()
            int r0 = r5.A00
            int r1 = r1 - r0
        L2b:
            X.4Z5 r0 = r4.A08
            int r0 = kotlin.C4Z5.A00(r0, r1)
            r2.A00 = r0
            X.4ZG r1 = r4.A0D
            int r0 = r5.A03
            r1.A05 = r0
            r0 = -1
            r1.A03 = r0
            int r0 = r5.A00
            r1.A04 = r0
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            r1.A06 = r0
            int r0 = r5.A01
            r1.A01 = r0
            if (r6 == 0) goto L69
            if (r0 <= 0) goto L69
            java.util.List<X.4Za> r0 = r4.A0F
            int r1 = r0.size()
            int r0 = r5.A01
            if (r1 <= r0) goto L69
            X.4Za r3 = kotlin.AbstractC17204Xz.A05(r4, r0)
            X.4ZG r2 = r4.A0D
            int r0 = r2.A01
            int r0 = r0 + (-1)
            r2.A01 = r0
            int r1 = r2.A05
            int r0 = r3.A0A
            int r1 = r1 - r0
            r2.A05 = r1
        L69:
            return
        L6a:
            X.4ZG r2 = r4.A0D
            int r1 = r5.A00
            goto L2b
        L6f:
            int r3 = r4.mWidthMode
            goto La
        L72:
            X.4ZG r2 = r4.A0D
            r0 = 0
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayoutManager.A0P(X.4Z4, boolean, boolean):void");
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int A30(int i, int i2, int i3) {
        return AbstractC17204Xz.getChildMeasureSpec(this.mHeight, this.mHeightMode, i2, i3, canScrollVertically());
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int A32(int i, int i2, int i3) {
        return AbstractC17204Xz.getChildMeasureSpec(this.mWidth, this.mWidthMode, i2, i3, canScrollHorizontally());
    }

    @Override // kotlin.InterfaceC17484Zb
    public final View A3Q(int i) {
        View view = this.A0J.get(i);
        return view == null ? this.A0L.A07(i, RecyclerView.FOREVER_NS).itemView : view;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final boolean A5L() {
        int i = this.A02;
        return i == 0 || i == 1;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final void A6U(View view, C17474Za c17474Za, int i, int i2) {
        int i3;
        int i4;
        calculateItemDecorationsForChild(view, A0O);
        boolean A5L = A5L();
        Rect rect = C17194Xx.A0B(view).A03;
        if (A5L) {
            i3 = rect.left;
            i4 = C17194Xx.A0B(view).A03.right;
        } else {
            i3 = rect.top;
            i4 = C17194Xx.A0B(view).A03.bottom;
        }
        int i5 = i3 + i4;
        c17474Za.A0C += i5;
        c17474Za.A02 += i5;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final void A9o(int i, View view) {
        this.A0J.put(i, view);
    }

    @Override // kotlin.AbstractC17204Xz
    public final C4YY generateDefaultLayoutParams() {
        return new LayoutParams();
    }

    @Override // kotlin.AbstractC17204Xz
    public final C4YY generateLayoutParams(Context context, AttributeSet attributeSet) {
        return new LayoutParams(context, attributeSet);
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int getFlexItemCount() {
        return this.A0A.A00();
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int getLargestMainSize() {
        if (this.A0F.size() == 0) {
            return 0;
        }
        int i = Integer.MIN_VALUE;
        int size = this.A0F.size();
        for (int i2 = 0; i2 < size; i2++) {
            i = Math.max(i, AbstractC17204Xz.A05(this, i2).A0C);
        }
        return i;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int getSumOfCrossSize() {
        int size = this.A0F.size();
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            i += AbstractC17204Xz.A05(this, i2).A07;
        }
        return i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:174:0x0361, code lost:
    
        if (r8 != 1) goto L175;
     */
    /* JADX WARN: Code restructure failed: missing block: B:175:0x035f, code lost:
    
        r0 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:176:0x0364, code lost:
    
        r23.A0H = r0;
        r23.A0G = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x0363, code lost:
    
        r0 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x035c, code lost:
    
        if (r8 == 1) goto L175;
     */
    /* JADX WARN: Removed duplicated region for block: B:151:0x02d9  */
    /* JADX WARN: Removed duplicated region for block: B:154:0x02de  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x02eb  */
    /* JADX WARN: Removed duplicated region for block: B:160:0x02f7  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x018f  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0138  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x014a  */
    /* JADX WARN: Removed duplicated region for block: B:62:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0157  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x01bf  */
    @Override // kotlin.AbstractC17204Xz
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onLayoutChildren(kotlin.C4Y0 r24, kotlin.C4YB r25) {
        /*
            Method dump skipped, instructions count: 883
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayoutManager.onLayoutChildren(X.4Y0, X.4YB):void");
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onRestoreInstanceState(Parcelable parcelable) {
        if (parcelable instanceof SavedState) {
            this.A0E = (SavedState) parcelable;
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
    public final android.os.Parcelable onSaveInstanceState() {
        /*
            r3 = this;
            com.google.android.flexbox.FlexboxLayoutManager$SavedState r0 = r3.A0E
            com.google.android.flexbox.FlexboxLayoutManager$SavedState r2 = new com.google.android.flexbox.FlexboxLayoutManager$SavedState
            if (r0 == 0) goto La
            r2.<init>(r0)
            return r2
        La:
            r2.<init>()
            int r0 = r3.getChildCount()
            if (r0 <= 0) goto L2b
            r0 = 0
            android.view.View r1 = r3.getChildAt(r0)
            int r0 = r3.getPosition(r1)
            r2.A01 = r0
            int r1 = kotlin.AbstractC17204Xz.A00(r1, r3)
            X.4Z5 r0 = r3.A08
            int r0 = kotlin.C4Z5.A00(r0, r1)
            r2.A00 = r0
            return r2
        L2b:
            r0 = -1
            r2.A01 = r0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayoutManager.onSaveInstanceState():android.os.Parcelable");
    }

    @Override // kotlin.AbstractC17204Xz
    public final void scrollToPosition(int i) {
        this.A06 = i;
        this.A07 = Integer.MIN_VALUE;
        SavedState savedState = this.A0E;
        if (savedState != null) {
            savedState.A01 = -1;
        }
        requestLayout();
    }

    public FlexboxLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        int i3;
        C17294Yi properties = AbstractC17204Xz.getProperties(context, attributeSet, i, i2);
        int i4 = properties.A00;
        if (i4 != 0) {
            if (i4 == 1) {
                i3 = 2;
                if (properties.A02) {
                    i3 = 3;
                }
                A0M(i3);
            }
        } else if (properties.A02) {
            A0M(1);
        } else {
            i3 = 0;
            A0M(i3);
        }
        if (this.A03 != 1) {
            removeAllViews();
            this.A0F.clear();
            C4Z4 c4z4 = this.A0C;
            C4Z4.A01(c4z4);
            c4z4.A02 = 0;
            this.A03 = 1;
            this.A08 = null;
            this.A09 = null;
            requestLayout();
        }
        if (this.A00 != 4) {
            removeAllViews();
            this.A0F.clear();
            C4Z4 c4z42 = this.A0C;
            C4Z4.A01(c4z42);
            c4z42.A02 = 0;
            this.A00 = 4;
            requestLayout();
        }
        this.mAutoMeasure = true;
        this.A0M = context;
    }

    private int A06(int i) {
        int height;
        int i2;
        int i3;
        if (getChildCount() == 0 || i == 0) {
            return 0;
        }
        A0K();
        boolean A5L = A5L();
        View view = this.A0K;
        if (A5L) {
            height = view.getWidth();
            i2 = this.mWidth;
        } else {
            height = view.getHeight();
            i2 = this.mHeight;
        }
        if (this.mRecyclerView.getLayoutDirection() == 1) {
            int abs = Math.abs(i);
            C4Z4 c4z4 = this.A0C;
            if (i < 0) {
                i3 = Math.min((i2 + c4z4.A02) - height, abs);
            } else {
                i3 = c4z4.A02;
                if (i3 + i <= 0) {
                    return i;
                }
            }
        } else {
            C4Z4 c4z42 = this.A0C;
            if (i > 0) {
                return Math.min((i2 - c4z42.A02) - height, i);
            }
            i3 = c4z42.A02;
            if (i3 + i >= 0) {
                return i;
            }
        }
        return -i3;
    }

    private int A08(int i, C4Y0 c4y0, C4YB c4yb, boolean z) {
        int i2;
        int A02;
        if (A5L() || !this.A0H) {
            int A022 = this.A08.A02() - i;
            if (A022 <= 0) {
                return 0;
            }
            i2 = -A07(-A022, c4y0, c4yb);
        } else {
            int A00 = C4Z5.A00(this.A08, i);
            if (A00 <= 0) {
                return 0;
            }
            i2 = A07(A00, c4y0, c4yb);
        }
        int i3 = i + i2;
        if (!z || (A02 = this.A08.A02() - i3) <= 0) {
            return i2;
        }
        this.A08.A0E(A02);
        return A02 + i2;
    }

    private int A09(int i, C4Y0 c4y0, C4YB c4yb, boolean z) {
        int i2;
        int A00;
        if (!A5L() && this.A0H) {
            int A02 = this.A08.A02() - i;
            if (A02 > 0) {
                i2 = A07(-A02, c4y0, c4yb);
                int i3 = i + i2;
                return !z ? i2 : i2;
            }
            return 0;
        }
        int A002 = C4Z5.A00(this.A08, i);
        if (A002 > 0) {
            i2 = -A07(A002, c4y0, c4yb);
            int i32 = i + i2;
            if (!z && (A00 = C4Z5.A00(this.A08, i32)) > 0) {
                this.A08.A0E(-A00);
                return i2 - A00;
            }
        }
        return 0;
    }

    private int A0B(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        int A00 = c4yb.A00();
        A0K();
        View A0E = A0E(A00);
        View A0F = A0F(A00);
        if (c4yb.A00() == 0 || A0E == null || A0F == null) {
            return 0;
        }
        return Math.min(this.A08.A06(), AbstractC17204Xz.A01(A0F, this) - AbstractC17204Xz.A00(A0E, this));
    }

    private int A0C(C4YB c4yb) {
        if (getChildCount() == 0) {
            return 0;
        }
        int A00 = c4yb.A00();
        View A0E = A0E(A00);
        View A0F = A0F(A00);
        if (c4yb.A00() == 0 || A0E == null || A0F == null) {
            return 0;
        }
        int position = getPosition(A0E);
        int position2 = getPosition(A0F);
        int abs = Math.abs(AbstractC17204Xz.A01(A0F, this) - AbstractC17204Xz.A00(A0E, this));
        int[] iArr = this.A0N.A00;
        int i = iArr[position];
        if (i == 0 || i == -1) {
            return 0;
        }
        return Math.round((i * (abs / ((iArr[position2] - i) + 1))) + (this.A08.A05() - AbstractC17204Xz.A00(A0E, this)));
    }

    private int A0D(C4YB c4yb) {
        if (getChildCount() != 0) {
            int A00 = c4yb.A00();
            View A0E = A0E(A00);
            View A0F = A0F(A00);
            if (c4yb.A00() != 0 && A0E != null && A0F != null) {
                View A0G = A0G(0, getChildCount());
                int position = A0G == null ? -1 : getPosition(A0G);
                return (int) ((Math.abs(AbstractC17204Xz.A01(A0F, this) - AbstractC17204Xz.A00(A0E, this)) / (((A0G(getChildCount() - 1, -1) != null ? getPosition(r0) : -1) - position) + 1)) * c4yb.A00());
            }
        }
        return 0;
    }

    private View A0F(int i) {
        View A0H = A0H(getChildCount() - 1, -1, i);
        if (A0H == null) {
            return null;
        }
        return A0J(A0H, AbstractC17204Xz.A05(this, this.A0N.A00[getPosition(A0H)]));
    }

    private View A0H(int i, int i2, int i3) {
        A0K();
        if (this.A0D == null) {
            this.A0D = new C4ZG();
        }
        int A05 = this.A08.A05();
        int A02 = this.A08.A02();
        int i4 = i2 > i ? 1 : -1;
        View view = null;
        View view2 = null;
        while (i != i2) {
            View childAt = getChildAt(i);
            int position = getPosition(childAt);
            if (position >= 0 && position < i3) {
                if (AnonymousClass001.A1O(C17194Xx.A0B(childAt).A01.mFlags & 8)) {
                    if (view2 == null) {
                        view2 = childAt;
                    }
                } else {
                    if (AbstractC17204Xz.A00(childAt, this) >= A05 && AbstractC17204Xz.A01(childAt, this) <= A02) {
                        return childAt;
                    }
                    if (view == null) {
                        view = childAt;
                    }
                }
            }
            i += i4;
        }
        return view == null ? view2 : view;
    }

    private View A0I(View view, C17474Za c17474Za) {
        boolean A5L = A5L();
        int i = c17474Za.A0A;
        for (int i2 = 1; i2 < i; i2++) {
            View childAt = getChildAt(i2);
            if (childAt != null && childAt.getVisibility() != 8) {
                if (!this.A0H || A5L) {
                    if (AbstractC17204Xz.A00(view, this) <= AbstractC17204Xz.A00(childAt, this)) {
                    }
                    view = childAt;
                } else {
                    if (AbstractC17204Xz.A01(view, this) >= AbstractC17204Xz.A01(childAt, this)) {
                    }
                    view = childAt;
                }
            }
        }
        return view;
    }

    private View A0J(View view, C17474Za c17474Za) {
        boolean A5L = A5L();
        int childCount = (getChildCount() - c17474Za.A0A) - 1;
        for (int childCount2 = getChildCount() - 2; childCount2 > childCount; childCount2--) {
            View childAt = getChildAt(childCount2);
            if (childAt != null && childAt.getVisibility() != 8) {
                if (!this.A0H || A5L) {
                    if (AbstractC17204Xz.A01(view, this) >= AbstractC17204Xz.A01(childAt, this)) {
                    }
                    view = childAt;
                } else {
                    if (AbstractC17204Xz.A00(view, this) <= AbstractC17204Xz.A00(childAt, this)) {
                    }
                    view = childAt;
                }
            }
        }
        return view;
    }

    private void A0L(int i) {
        View A0G = A0G(getChildCount() - 1, -1);
        if (i < (A0G != null ? getPosition(A0G) : -1)) {
            int childCount = getChildCount();
            C4ZY c4zy = this.A0N;
            c4zy.A0D(childCount);
            c4zy.A0E(childCount);
            c4zy.A0F(childCount);
            if (i < c4zy.A00.length) {
                this.A01 = i;
                View childAt = getChildAt(0);
                if (childAt != null) {
                    this.A06 = getPosition(childAt);
                    this.A07 = (A5L() || !this.A0H) ? C4Z5.A00(this.A08, AbstractC17204Xz.A00(childAt, this)) : AbstractC17204Xz.A01(childAt, this) + this.A08.A03();
                }
            }
        }
    }

    public static boolean A0Q(int i, int i2, int i3) {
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

    @Override // kotlin.InterfaceC17484Zb
    public final int A39(View view) {
        int i;
        int i2;
        boolean A5L = A5L();
        Rect rect = C17194Xx.A0B(view).A03;
        if (A5L) {
            i = rect.top;
            i2 = C17194Xx.A0B(view).A03.bottom;
        } else {
            i = rect.left;
            i2 = C17194Xx.A0B(view).A03.right;
        }
        return i + i2;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int A3A(View view, int i, int i2) {
        int i3;
        int i4;
        boolean A5L = A5L();
        Rect rect = C17194Xx.A0B(view).A03;
        if (A5L) {
            i3 = rect.left;
            i4 = C17194Xx.A0B(view).A03.right;
        } else {
            i3 = rect.top;
            i4 = C17194Xx.A0B(view).A03.bottom;
        }
        return i3 + i4;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final View A49(int i) {
        return A3Q(i);
    }

    @Override // kotlin.AbstractC17204Xz
    public final boolean canScrollHorizontally() {
        return !A5L() || this.mWidth > this.A0K.getWidth();
    }

    @Override // kotlin.AbstractC17204Xz
    public final boolean canScrollVertically() {
        return A5L() || this.mHeight > this.A0K.getHeight();
    }

    @Override // kotlin.AbstractC17204Xz
    public final boolean checkLayoutParams(C4YY c4yy) {
        return c4yy instanceof LayoutParams;
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeHorizontalScrollExtent(C4YB c4yb) {
        return A0B(c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeHorizontalScrollOffset(C4YB c4yb) {
        return A0C(c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeHorizontalScrollRange(C4YB c4yb) {
        return A0D(c4yb);
    }

    @Override // kotlin.InterfaceC17324Yl
    public final PointF computeScrollVectorForPosition(int i) {
        if (getChildCount() == 0) {
            return null;
        }
        float f = i < AbstractC17204Xz.A03(this, 0) ? -1 : 1;
        return A5L() ? new PointF(Utils.MEMORY_PRESSURE_0, f) : new PointF(f, Utils.MEMORY_PRESSURE_0);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeVerticalScrollExtent(C4YB c4yb) {
        return A0B(c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeVerticalScrollOffset(C4YB c4yb) {
        return A0C(c4yb);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int computeVerticalScrollRange(C4YB c4yb) {
        return A0D(c4yb);
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int getAlignItems() {
        return this.A00;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int getFlexDirection() {
        return this.A02;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final List<C17474Za> getFlexLinesInternal() {
        return this.A0F;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int getFlexWrap() {
        return this.A03;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int getMaxLine() {
        return this.A0I;
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onAttachedToWindow(RecyclerView recyclerView) {
        this.A0K = (View) recyclerView.getParent();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsMoved(@NonNull RecyclerView recyclerView, int i, int i2, int i3) {
        A0L(Math.min(i, i2));
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsUpdated(@NonNull RecyclerView recyclerView, int i, int i2, Object obj) {
        onItemsUpdated(recyclerView, i, i2);
        A0L(i);
    }

    @Override // kotlin.AbstractC17204Xz
    public final int scrollHorizontallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        if (!A5L()) {
            int A07 = A07(i, c4y0, c4yb);
            this.A0J.clear();
            return A07;
        }
        int A06 = A06(i);
        this.A0C.A02 += A06;
        this.A09.A0E(-A06);
        return A06;
    }

    @Override // kotlin.AbstractC17204Xz
    public final int scrollVerticallyBy(int i, C4Y0 c4y0, C4YB c4yb) {
        if (A5L()) {
            int A07 = A07(i, c4y0, c4yb);
            this.A0J.clear();
            return A07;
        }
        int A06 = A06(i);
        this.A0C.A02 += A06;
        this.A09.A0E(-A06);
        return A06;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final void setFlexLines(List<C17474Za> list) {
        this.A0F = list;
    }

    @Override // kotlin.AbstractC17204Xz
    public final void smoothScrollToPosition(RecyclerView recyclerView, C4YB c4yb, int i) {
        C17174Xd c17174Xd = new C17174Xd(recyclerView.getContext());
        ((C4Y6) c17174Xd).A00 = i;
        startSmoothScroll(c17174Xd);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsAdded(@NonNull RecyclerView recyclerView, int i, int i2) {
        A0L(i);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsRemoved(@NonNull RecyclerView recyclerView, int i, int i2) {
        A0L(i);
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onAdapterChanged(C4Jy c4Jy, C4Jy c4Jy2) {
        removeAllViews();
    }

    @Override // kotlin.AbstractC17204Xz
    public final void onItemsUpdated(@NonNull RecyclerView recyclerView, int i, int i2) {
        A0L(i);
    }
}
