package com.google.android.gms.signin.internal;

import X.C03591gA;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.zat;
import com.google.android.gms.signin.internal.zai;

/* loaded from: classes2.dex */
public final class zai extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gR
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            int i = 0;
            zat zatVar = null;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C1g1.A01(parcel, readInt);
                } else if (c != 2) {
                    C1g1.A06(parcel, readInt);
                } else {
                    zatVar = (zat) C1g1.A03(parcel, zat.CREATOR, readInt);
                }
            }
            C1g1.A05(parcel, A00);
            return new zai(zatVar, i);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new zai[i];
        }
    };
    public final int A00;
    public final zat A01;

    public zai(zat zatVar, int i) {
        this.A00 = i;
        this.A01 = zatVar;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A00);
        C03591gA.A04(parcel, this.A01, 2, i);
        C03591gA.A02(parcel, A00);
    }
}
