package com.google.android.gms.common.internal;

import X.C03591gA;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.internal.RootTelemetryConfiguration;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;

/* loaded from: classes2.dex */
public final class RootTelemetryConfiguration extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gl
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            int i = 0;
            boolean z = false;
            boolean z2 = false;
            int i2 = 0;
            int i3 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C1g1.A01(parcel, readInt);
                } else if (c == 2) {
                    z = AnonymousClass000.A1S(C1g1.A01(parcel, readInt));
                } else if (c == 3) {
                    z2 = AnonymousClass000.A1S(C1g1.A01(parcel, readInt));
                } else if (c == 4) {
                    C1g1.A07(parcel, readInt, 4);
                    i2 = parcel.readInt();
                } else if (c != 5) {
                    C1g1.A06(parcel, readInt);
                } else {
                    C1g1.A07(parcel, readInt, 4);
                    i3 = parcel.readInt();
                }
            }
            C1g1.A05(parcel, A00);
            return new RootTelemetryConfiguration(i, i2, i3, z, z2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new RootTelemetryConfiguration[i];
        }
    };
    public final int A00;
    public final int A01;
    public final int A02;
    public final boolean A03;
    public final boolean A04;

    public RootTelemetryConfiguration(int i, int i2, int i3, boolean z, boolean z2) {
        this.A00 = i;
        this.A03 = z;
        this.A04 = z2;
        this.A01 = i2;
        this.A02 = i3;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A00);
        boolean z = this.A03;
        parcel.writeInt(262146);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = this.A04;
        parcel.writeInt(262147);
        parcel.writeInt(z2 ? 1 : 0);
        C03591gA.A03(parcel, 4, this.A01);
        C03591gA.A03(parcel, 5, this.A02);
        C03591gA.A02(parcel, A00);
    }
}
