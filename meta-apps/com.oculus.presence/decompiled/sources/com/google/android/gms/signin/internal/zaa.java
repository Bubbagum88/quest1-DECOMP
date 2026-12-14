package com.google.android.gms.signin.internal;

import X.C03591gA;
import android.content.Intent;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.signin.internal.zaa;

/* loaded from: classes2.dex */
public final class zaa extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gf
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            int i = 0;
            Intent intent = null;
            int i2 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C1g1.A01(parcel, readInt);
                } else if (c == 2) {
                    i2 = C1g1.A01(parcel, readInt);
                } else if (c != 3) {
                    C1g1.A06(parcel, readInt);
                } else {
                    intent = (Intent) C1g1.A03(parcel, Intent.CREATOR, readInt);
                }
            }
            C1g1.A05(parcel, A00);
            return new zaa(i, i2, intent);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new zaa[i];
        }
    };
    public int A00;
    public Intent A01;
    public final int A02;

    public zaa(int i, int i2, Intent intent) {
        this.A02 = i;
        this.A00 = i2;
        this.A01 = intent;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A02);
        C03591gA.A03(parcel, 2, this.A00);
        C03591gA.A04(parcel, this.A01, 3, i);
        C03591gA.A02(parcel, A00);
    }

    public zaa() {
        this(2, 0, null);
    }
}
