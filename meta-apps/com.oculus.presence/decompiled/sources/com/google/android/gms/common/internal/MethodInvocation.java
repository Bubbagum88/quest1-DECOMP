package com.google.android.gms.common.internal;

import X.C03591gA;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.internal.MethodInvocation;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;

/* loaded from: classes2.dex */
public final class MethodInvocation extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1ga
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            String str = null;
            String str2 = null;
            long j = 0;
            long j2 = 0;
            int i = 0;
            int i2 = 0;
            int i3 = 0;
            int i4 = 0;
            int i5 = -1;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                switch ((char) readInt) {
                    case 1:
                        i = C1g1.A01(parcel, readInt);
                        break;
                    case 2:
                        i2 = C1g1.A01(parcel, readInt);
                        break;
                    case 3:
                        i3 = C1g1.A01(parcel, readInt);
                        break;
                    case 4:
                        C1g1.A07(parcel, readInt, 8);
                        j = parcel.readLong();
                        break;
                    case 5:
                        C1g1.A07(parcel, readInt, 8);
                        j2 = parcel.readLong();
                        break;
                    case 6:
                        str = C1g1.A04(parcel, readInt);
                        break;
                    case 7:
                        str2 = C1g1.A04(parcel, readInt);
                        break;
                    case '\b':
                        i4 = C1g1.A01(parcel, readInt);
                        break;
                    case '\t':
                        i5 = C1g1.A01(parcel, readInt);
                        break;
                    default:
                        C1g1.A06(parcel, readInt);
                        break;
                }
            }
            C1g1.A05(parcel, A00);
            return new MethodInvocation(str, str2, i, i2, i3, i4, i5, j, j2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new MethodInvocation[i];
        }
    };
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final long A05;
    public final long A06;
    public final String A07;
    public final String A08;

    public MethodInvocation(String str, String str2, int i, int i2, int i3, int i4, int i5, long j, long j2) {
        this.A00 = i;
        this.A01 = i2;
        this.A02 = i3;
        this.A05 = j;
        this.A06 = j2;
        this.A07 = str;
        this.A08 = str2;
        this.A03 = i4;
        this.A04 = i5;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A00);
        C03591gA.A03(parcel, 2, this.A01);
        C03591gA.A03(parcel, 3, this.A02);
        long j = this.A05;
        parcel.writeInt(524292);
        parcel.writeLong(j);
        long j2 = this.A06;
        parcel.writeInt(524293);
        parcel.writeLong(j2);
        C03591gA.A05(parcel, this.A07, 6);
        C03591gA.A05(parcel, this.A08, 7);
        C03591gA.A03(parcel, 8, this.A03);
        C03591gA.A03(parcel, 9, this.A04);
        C03591gA.A02(parcel, A00);
    }
}
