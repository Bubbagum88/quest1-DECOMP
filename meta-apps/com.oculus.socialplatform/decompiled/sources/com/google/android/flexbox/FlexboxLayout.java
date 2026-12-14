package com.google.android.flexbox;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.drawable.Drawable;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.google.android.flexbox.FlexboxLayout;
import com.oculus.qplclient.Utils;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C17474Za;
import kotlin.C17494Zd;
import kotlin.C17504Zf;
import kotlin.C4ZU;
import kotlin.C4ZY;
import kotlin.InterfaceC17484Zb;

/* loaded from: classes3.dex */
public class FlexboxLayout extends ViewGroup implements InterfaceC17484Zb {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;

    @Nullable
    public Drawable A08;

    @Nullable
    public Drawable A09;
    public C4ZU A0A;
    public C4ZY A0B;
    public List<C17474Za> A0C;
    public int A0D;
    public int A0E;
    public SparseIntArray A0F;
    public int[] A0G;

    @Retention(RetentionPolicy.SOURCE)
    /* loaded from: classes.dex */
    public @interface DividerMode {
    }

    public static class LayoutParams extends ViewGroup.MarginLayoutParams implements FlexItem {
        public static final Parcelable.Creator<LayoutParams> CREATOR = new Parcelable.Creator<LayoutParams>() { // from class: X.4Ze
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ FlexboxLayout.LayoutParams createFromParcel(Parcel parcel) {
                return new FlexboxLayout.LayoutParams(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ FlexboxLayout.LayoutParams[] newArray(int i) {
                return new FlexboxLayout.LayoutParams[i];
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
        public int A08;
        public boolean A09;

        public LayoutParams(Parcel parcel) {
            super(0, 0);
            A00(this);
            this.A06 = parcel.readInt();
            this.A01 = parcel.readFloat();
            this.A02 = parcel.readFloat();
            this.A03 = parcel.readInt();
            this.A00 = parcel.readFloat();
            this.A08 = parcel.readInt();
            this.A07 = parcel.readInt();
            this.A05 = parcel.readInt();
            this.A04 = parcel.readInt();
            this.A09 = parcel.readByte() != 0;
            this.bottomMargin = parcel.readInt();
            this.leftMargin = parcel.readInt();
            this.rightMargin = parcel.readInt();
            this.topMargin = parcel.readInt();
            this.height = parcel.readInt();
            this.width = parcel.readInt();
        }

        public static void A00(LayoutParams layoutParams) {
            layoutParams.A06 = 1;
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

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            parcel.writeInt(this.A06);
            parcel.writeFloat(this.A01);
            parcel.writeFloat(this.A02);
            parcel.writeInt(this.A03);
            parcel.writeFloat(this.A00);
            parcel.writeInt(this.A08);
            parcel.writeInt(this.A07);
            parcel.writeInt(this.A05);
            parcel.writeInt(this.A04);
            parcel.writeByte(this.A09 ? (byte) 1 : (byte) 0);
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
            return this.A07;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int A3s() {
            return this.A08;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final boolean A5R() {
            return this.A09;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int getHeight() {
            return this.height;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int getOrder() {
            return this.A06;
        }

        @Override // com.google.android.flexbox.FlexItem
        public final int getWidth() {
            return this.width;
        }

        public LayoutParams(Context context, AttributeSet attributeSet) {
            super(context, attributeSet);
            this.A06 = 1;
            this.A01 = Utils.MEMORY_PRESSURE_0;
            this.A02 = 1.0f;
            this.A03 = -1;
            this.A00 = -1.0f;
            this.A05 = 16777215;
            this.A04 = 16777215;
            TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C17504Zf.A01);
            this.A06 = obtainStyledAttributes.getInt(8, 1);
            this.A01 = obtainStyledAttributes.getFloat(2, Utils.MEMORY_PRESSURE_0);
            this.A02 = obtainStyledAttributes.getFloat(3, 1.0f);
            this.A03 = obtainStyledAttributes.getInt(0, -1);
            this.A00 = obtainStyledAttributes.getFraction(1, 1, 1, -1.0f);
            this.A08 = obtainStyledAttributes.getDimensionPixelSize(7, 0);
            this.A07 = obtainStyledAttributes.getDimensionPixelSize(6, 0);
            this.A05 = obtainStyledAttributes.getDimensionPixelSize(5, 16777215);
            this.A04 = obtainStyledAttributes.getDimensionPixelSize(4, 16777215);
            this.A09 = obtainStyledAttributes.getBoolean(9, false);
            obtainStyledAttributes.recycle();
        }

        public LayoutParams(LayoutParams layoutParams) {
            super((ViewGroup.MarginLayoutParams) layoutParams);
            A00(this);
            this.A06 = layoutParams.A06;
            this.A01 = layoutParams.A01;
            this.A02 = layoutParams.A02;
            this.A03 = layoutParams.A03;
            this.A00 = layoutParams.A00;
            this.A08 = layoutParams.A08;
            this.A07 = layoutParams.A07;
            this.A05 = layoutParams.A05;
            this.A04 = layoutParams.A04;
            this.A09 = layoutParams.A09;
        }

        public LayoutParams(ViewGroup.LayoutParams layoutParams) {
            super(layoutParams);
            A00(this);
        }

        public LayoutParams(ViewGroup.MarginLayoutParams marginLayoutParams) {
            super(marginLayoutParams);
            A00(this);
        }
    }

    public FlexboxLayout(Context context) {
        this(context, null);
    }

    private boolean A04(int i) {
        int i2;
        if (i >= 0 && i < this.A0C.size()) {
            boolean z = false;
            int i3 = 0;
            while (true) {
                if (i3 >= i) {
                    z = true;
                    break;
                }
                C17474Za c17474Za = this.A0C.get(i3);
                if (c17474Za.A0A - c17474Za.A09 > 0) {
                    break;
                }
                i3++;
            }
            boolean A5L = A5L();
            if (z) {
                i2 = (A5L ? this.A06 : this.A07) & 1;
            } else {
                i2 = (A5L ? this.A06 : this.A07) & 2;
            }
            if (i2 != 0) {
                return true;
            }
        }
        return false;
    }

    private boolean A05(int i) {
        C17474Za c17474Za;
        if (i >= 0 && i < this.A0C.size()) {
            do {
                i++;
                if (i < this.A0C.size()) {
                    c17474Za = this.A0C.get(i);
                } else {
                    if (((A5L() ? this.A06 : this.A07) & 4) != 0) {
                        return true;
                    }
                }
            } while (c17474Za.A0A - c17474Za.A09 <= 0);
            return false;
        }
        return false;
    }

    private boolean A06(int i, int i2) {
        int i3;
        boolean z = true;
        int i4 = 1;
        while (true) {
            if (i4 <= i2) {
                View A00 = A00(i - i4);
                if (A00 != null && A00.getVisibility() != 8) {
                    z = false;
                    break;
                }
                i4++;
            } else {
                break;
            }
        }
        boolean A5L = A5L();
        if (z) {
            i3 = (A5L ? this.A07 : this.A06) & 1;
        } else {
            i3 = (A5L ? this.A07 : this.A06) & 2;
        }
        return i3 != 0;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int A39(View view) {
        return 0;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final void A9o(int i, View view) {
    }

    private final View A00(int i) {
        if (i < 0) {
            return null;
        }
        int[] iArr = this.A0G;
        if (i < iArr.length) {
            return getChildAt(iArr[i]);
        }
        return null;
    }

    private void A01(Canvas canvas, int i, int i2, int i3) {
        Drawable drawable = this.A08;
        if (drawable != null) {
            drawable.setBounds(i, i2, i3 + i, this.A01 + i2);
            this.A08.draw(canvas);
        }
    }

    private void A02(Canvas canvas, int i, int i2, int i3) {
        Drawable drawable = this.A09;
        if (drawable != null) {
            drawable.setBounds(i, i2, this.A02 + i, i3 + i2);
            this.A09.draw(canvas);
        }
    }

    @Override // kotlin.InterfaceC17484Zb
    public final boolean A5L() {
        int i = this.A03;
        return i == 0 || i == 1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.view.ViewGroup
    public final void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        SparseIntArray sparseIntArray = this.A0F;
        if (sparseIntArray == null) {
            sparseIntArray = new SparseIntArray(getChildCount());
            this.A0F = sparseIntArray;
        }
        C4ZY c4zy = this.A0B;
        InterfaceC17484Zb interfaceC17484Zb = c4zy.A04;
        int flexItemCount = interfaceC17484Zb.getFlexItemCount();
        List<C17494Zd> A06 = C4ZY.A06(c4zy, flexItemCount);
        C17494Zd c17494Zd = new C17494Zd();
        if (view == null || !(layoutParams instanceof FlexItem)) {
            c17494Zd.A01 = 1;
        } else {
            c17494Zd.A01 = ((FlexItem) layoutParams).getOrder();
        }
        if (i == -1 || i == flexItemCount || i >= interfaceC17484Zb.getFlexItemCount()) {
            c17494Zd.A00 = flexItemCount;
        } else {
            c17494Zd.A00 = i;
            for (int i2 = i; i2 < flexItemCount; i2++) {
                ((C17494Zd) A06.get(i2)).A00++;
            }
        }
        A06.add(c17494Zd);
        Collections.sort(A06);
        sparseIntArray.clear();
        int[] iArr = new int[flexItemCount + 1];
        int i3 = 0;
        for (C17494Zd c17494Zd2 : A06) {
            int i4 = c17494Zd2.A00;
            iArr[i3] = i4;
            sparseIntArray.append(i4, c17494Zd2.A01);
            i3++;
        }
        this.A0G = iArr;
        super.addView(view, i, layoutParams);
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof LayoutParams ? new LayoutParams((LayoutParams) layoutParams) : layoutParams instanceof ViewGroup.MarginLayoutParams ? new LayoutParams((ViewGroup.MarginLayoutParams) layoutParams) : new LayoutParams(layoutParams);
    }

    public List<C17474Za> getFlexLines() {
        ArrayList arrayList = new ArrayList(this.A0C.size());
        for (C17474Za c17474Za : this.A0C) {
            if (c17474Za.A0A - c17474Za.A09 != 0) {
                arrayList.add(c17474Za);
            }
        }
        return arrayList;
    }

    @Override // kotlin.InterfaceC17484Zb
    public int getLargestMainSize() {
        Iterator<C17474Za> it = this.A0C.iterator();
        int i = Integer.MIN_VALUE;
        while (it.hasNext()) {
            i = Math.max(i, it.next().A0C);
        }
        return i;
    }

    @Override // kotlin.InterfaceC17484Zb
    public int getSumOfCrossSize() {
        int size = this.A0C.size();
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            C17474Za c17474Za = this.A0C.get(i2);
            if (A04(i2)) {
                i += A5L() ? this.A01 : this.A02;
            }
            if (A05(i2)) {
                i += A5L() ? this.A01 : this.A02;
            }
            i += c17474Za.A07;
        }
        return i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x0036, code lost:
    
        if (r4 != 1) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0034, code lost:
    
        r12 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x0038, code lost:
    
        r12 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x0031, code lost:
    
        if (r4 == 1) goto L29;
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onDraw(android.graphics.Canvas r14) {
        /*
            Method dump skipped, instructions count: 262
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayout.onDraw(android.graphics.Canvas):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:122:0x01c5, code lost:
    
        if (r13 < r10) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x01d7, code lost:
    
        if (r5 < r1) goto L81;
     */
    /* JADX WARN: Removed duplicated region for block: B:120:0x01c1  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x01d3  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x01ea  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x01f3  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0172  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r21, int r22) {
        /*
            Method dump skipped, instructions count: 862
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayout.onMeasure(int, int):void");
    }

    public void setAlignContent(int i) {
        if (this.A0D != i) {
            this.A0D = i;
            requestLayout();
        }
    }

    public void setAlignItems(int i) {
        if (this.A00 != i) {
            this.A00 = i;
            requestLayout();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0015, code lost:
    
        if (r2.A09 != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setDividerDrawableHorizontal(@androidx.annotation.Nullable android.graphics.drawable.Drawable r3) {
        /*
            r2 = this;
            android.graphics.drawable.Drawable r0 = r2.A08
            if (r3 == r0) goto L1e
            r2.A08 = r3
            if (r3 == 0) goto L1f
            int r0 = r3.getIntrinsicHeight()
        Lc:
            r2.A01 = r0
            android.graphics.drawable.Drawable r0 = r2.A08
            if (r0 != 0) goto L17
            android.graphics.drawable.Drawable r1 = r2.A09
            r0 = 1
            if (r1 == 0) goto L18
        L17:
            r0 = 0
        L18:
            r2.setWillNotDraw(r0)
            r2.requestLayout()
        L1e:
            return
        L1f:
            r0 = 0
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayout.setDividerDrawableHorizontal(android.graphics.drawable.Drawable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0015, code lost:
    
        if (r2.A09 != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setDividerDrawableVertical(@androidx.annotation.Nullable android.graphics.drawable.Drawable r3) {
        /*
            r2 = this;
            android.graphics.drawable.Drawable r0 = r2.A09
            if (r3 == r0) goto L1e
            r2.A09 = r3
            if (r3 == 0) goto L1f
            int r0 = r3.getIntrinsicWidth()
        Lc:
            r2.A02 = r0
            android.graphics.drawable.Drawable r0 = r2.A08
            if (r0 != 0) goto L17
            android.graphics.drawable.Drawable r1 = r2.A09
            r0 = 1
            if (r1 == 0) goto L18
        L17:
            r0 = 0
        L18:
            r2.setWillNotDraw(r0)
            r2.requestLayout()
        L1e:
            return
        L1f:
            r0 = 0
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayout.setDividerDrawableVertical(android.graphics.drawable.Drawable):void");
    }

    public void setFlexDirection(int i) {
        if (this.A03 != i) {
            this.A03 = i;
            requestLayout();
        }
    }

    public void setFlexWrap(int i) {
        if (this.A04 != i) {
            this.A04 = i;
            requestLayout();
        }
    }

    public void setJustifyContent(int i) {
        if (this.A05 != i) {
            this.A05 = i;
            requestLayout();
        }
    }

    public void setMaxLine(int i) {
        if (this.A0E != i) {
            this.A0E = i;
            requestLayout();
        }
    }

    public void setShowDividerHorizontal(int i) {
        if (i != this.A06) {
            this.A06 = i;
            requestLayout();
        }
    }

    public void setShowDividerVertical(int i) {
        if (i != this.A07) {
            this.A07 = i;
            requestLayout();
        }
    }

    private void A03(Canvas canvas, boolean z, boolean z2) {
        int paddingTop = getPaddingTop();
        int max = Math.max(0, (getHeight() - getPaddingBottom()) - paddingTop);
        int size = this.A0C.size();
        for (int i = 0; i < size; i++) {
            C17474Za c17474Za = this.A0C.get(i);
            for (int i2 = 0; i2 < c17474Za.A0A; i2++) {
                int i3 = c17474Za.A08 + i2;
                View A00 = A00(i3);
                if (A00 != null && A00.getVisibility() != 8) {
                    LayoutParams layoutParams = (LayoutParams) A00.getLayoutParams();
                    if (A06(i3, i2)) {
                        A01(canvas, c17474Za.A03, z2 ? A00.getBottom() + layoutParams.bottomMargin : (A00.getTop() - layoutParams.topMargin) - this.A01, c17474Za.A07);
                    }
                    if (i2 == c17474Za.A0A - 1 && (this.A06 & 4) > 0) {
                        A01(canvas, c17474Za.A03, z2 ? (A00.getTop() - layoutParams.topMargin) - this.A01 : A00.getBottom() + layoutParams.bottomMargin, c17474Za.A07);
                    }
                }
            }
            if (A04(i)) {
                A02(canvas, z ? c17474Za.A04 : c17474Za.A03 - this.A02, paddingTop, max);
            }
            if (A05(i) && (this.A07 & 4) > 0) {
                A02(canvas, z ? c17474Za.A03 - this.A02 : c17474Za.A04, paddingTop, max);
            }
        }
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int A30(int i, int i2, int i3) {
        return getChildMeasureSpec(i, i2, i3);
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int A32(int i, int i2, int i3) {
        return getChildMeasureSpec(i, i2, i3);
    }

    @Override // kotlin.InterfaceC17484Zb
    public final int A3A(View view, int i, int i2) {
        int i3;
        int i4;
        boolean A5L = A5L();
        boolean A06 = A06(i, i2);
        if (A5L) {
            i3 = A06 ? 0 + this.A02 : 0;
            if ((this.A07 & 4) <= 0) {
                return i3;
            }
            i4 = this.A02;
        } else {
            i3 = A06 ? 0 + this.A01 : 0;
            if ((this.A06 & 4) <= 0) {
                return i3;
            }
            i4 = this.A01;
        }
        return i3 + i4;
    }

    @Override // kotlin.InterfaceC17484Zb
    public final View A3Q(int i) {
        return getChildAt(i);
    }

    @Override // kotlin.InterfaceC17484Zb
    public final View A49(int i) {
        return A00(i);
    }

    @Override // kotlin.InterfaceC17484Zb
    public final void A6U(View view, C17474Za c17474Za, int i, int i2) {
        if (A06(i, i2)) {
            boolean A5L = A5L();
            int i3 = c17474Za.A0C;
            int i4 = A5L ? this.A02 : this.A01;
            c17474Za.A0C = i3 + i4;
            c17474Za.A02 += i4;
        }
    }

    @Override // kotlin.InterfaceC17484Zb
    public final void A6V(C17474Za c17474Za) {
        int i;
        int i2;
        if (A5L()) {
            if ((this.A07 & 4) <= 0) {
                return;
            }
            i = c17474Za.A0C;
            i2 = this.A02;
        } else {
            if ((this.A06 & 4) <= 0) {
                return;
            }
            i = c17474Za.A0C;
            i2 = this.A01;
        }
        c17474Za.A0C = i + i2;
        c17474Za.A02 += i2;
    }

    @Override // android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof LayoutParams;
    }

    @Override // kotlin.InterfaceC17484Zb
    public int getAlignContent() {
        return this.A0D;
    }

    @Override // kotlin.InterfaceC17484Zb
    public int getAlignItems() {
        return this.A00;
    }

    @Nullable
    public Drawable getDividerDrawableHorizontal() {
        return this.A08;
    }

    @Nullable
    public Drawable getDividerDrawableVertical() {
        return this.A09;
    }

    @Override // kotlin.InterfaceC17484Zb
    public int getFlexDirection() {
        return this.A03;
    }

    @Override // kotlin.InterfaceC17484Zb
    public int getFlexItemCount() {
        return getChildCount();
    }

    @Override // kotlin.InterfaceC17484Zb
    public List<C17474Za> getFlexLinesInternal() {
        return this.A0C;
    }

    @Override // kotlin.InterfaceC17484Zb
    public int getFlexWrap() {
        return this.A04;
    }

    public int getJustifyContent() {
        return this.A05;
    }

    @Override // kotlin.InterfaceC17484Zb
    public int getMaxLine() {
        return this.A0E;
    }

    public int getShowDividerHorizontal() {
        return this.A06;
    }

    public int getShowDividerVertical() {
        return this.A07;
    }

    public void setDividerDrawable(Drawable drawable) {
        setDividerDrawableHorizontal(drawable);
        setDividerDrawableVertical(drawable);
    }

    @Override // kotlin.InterfaceC17484Zb
    public void setFlexLines(List<C17474Za> list) {
        this.A0C = list;
    }

    public void setShowDivider(int i) {
        setShowDividerVertical(i);
        setShowDividerHorizontal(i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:102:0x01c7, code lost:
    
        if (r2 != 1) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x01c4, code lost:
    
        r17 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x01c9, code lost:
    
        r17 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x01c1, code lost:
    
        if (r2 == 1) goto L96;
     */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0232  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0087  */
    @Override // android.view.ViewGroup, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onLayout(boolean r45, int r46, int r47, int r48, int r49) {
        /*
            Method dump skipped, instructions count: 861
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.flexbox.FlexboxLayout.onLayout(boolean, int, int, int, int):void");
    }

    public FlexboxLayout(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new LayoutParams(getContext(), attributeSet);
    }

    public FlexboxLayout(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.A0E = -1;
        this.A0B = new C4ZY(this);
        this.A0C = AnonymousClass001.A0m();
        this.A0A = new C4ZU();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C17504Zf.A00, i, 0);
        this.A03 = obtainStyledAttributes.getInt(5, 0);
        this.A04 = obtainStyledAttributes.getInt(6, 0);
        this.A05 = obtainStyledAttributes.getInt(7, 0);
        this.A00 = obtainStyledAttributes.getInt(1, 4);
        this.A0D = obtainStyledAttributes.getInt(0, 5);
        this.A0E = obtainStyledAttributes.getInt(8, -1);
        Drawable drawable = obtainStyledAttributes.getDrawable(2);
        if (drawable != null) {
            setDividerDrawableHorizontal(drawable);
            setDividerDrawableVertical(drawable);
        }
        Drawable drawable2 = obtainStyledAttributes.getDrawable(3);
        if (drawable2 != null) {
            setDividerDrawableHorizontal(drawable2);
        }
        Drawable drawable3 = obtainStyledAttributes.getDrawable(4);
        if (drawable3 != null) {
            setDividerDrawableVertical(drawable3);
        }
        int i2 = obtainStyledAttributes.getInt(9, 0);
        if (i2 != 0) {
            this.A07 = i2;
            this.A06 = i2;
        }
        int i3 = obtainStyledAttributes.getInt(11, 0);
        if (i3 != 0) {
            this.A07 = i3;
        }
        int i4 = obtainStyledAttributes.getInt(10, 0);
        if (i4 != 0) {
            this.A06 = i4;
        }
        obtainStyledAttributes.recycle();
    }
}
