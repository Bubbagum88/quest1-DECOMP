package com.google.android.gms.common;

import X.C03591gA;
import X.C1Bs;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.Arrays;

/* loaded from: classes2.dex */
public final class Feature extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gK
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            String str = null;
            int i = 0;
            long j = -1;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    str = C1g1.A04(parcel, readInt);
                } else if (c == 2) {
                    i = C1g1.A01(parcel, readInt);
                } else if (c != 3) {
                    C1g1.A06(parcel, readInt);
                } else {
                    C1g1.A07(parcel, readInt, 8);
                    j = parcel.readLong();
                }
            }
            C1g1.A05(parcel, A00);
            return new Feature(str, i, j);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new Feature[i];
        }
    };
    public final int A00;
    public final long A01;
    public final String A02;

    public Feature(String str, int i, long j) {
        this.A02 = str;
        this.A00 = i;
        this.A01 = j;
    }

    public Feature(String str, long j) {
        this.A02 = str;
        this.A01 = j;
        this.A00 = -1;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof Feature) {
            Feature feature = (Feature) obj;
            String str = this.A02;
            String str2 = feature.A02;
            if (str == null ? str2 == null : str.equals(str2)) {
                long j = this.A01;
                if (j == -1) {
                    j = this.A00;
                }
                long j2 = feature.A01;
                if (j2 == -1) {
                    j2 = feature.A00;
                }
                if (j == j2) {
                    return true;
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        String str = this.A02;
        long j = this.A01;
        if (j == -1) {
            j = this.A00;
        }
        return Arrays.hashCode(new Object[]{str, Long.valueOf(j)});
    }

    public final String toString() {
        C1Bs c1Bs = new C1Bs(this);
        c1Bs.A00(this.A02, "name");
        long j = this.A01;
        if (j == -1) {
            j = this.A00;
        }
        c1Bs.A00(Long.valueOf(j), ConfigStorageCache.VERSION_JSON_KEY);
        return c1Bs.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A05(parcel, this.A02, 1);
        int i2 = this.A00;
        C03591gA.A03(parcel, 2, i2);
        long j = this.A01;
        if (j == -1) {
            j = i2;
        }
        parcel.writeInt(524291);
        parcel.writeLong(j);
        C03591gA.A02(parcel, A00);
    }
}
