package com.google.android.gms.common.internal;

import X.C03591gA;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.internal.ConnectionTelemetryConfiguration;
import com.google.android.gms.common.internal.RootTelemetryConfiguration;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;

/* loaded from: classes2.dex */
public final class ConnectionTelemetryConfiguration extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gE
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A02;
            int dataPosition;
            int A00 = C1g1.A00(parcel);
            RootTelemetryConfiguration rootTelemetryConfiguration = null;
            int[] iArr = null;
            int[] iArr2 = null;
            boolean z = false;
            boolean z2 = false;
            int i = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                switch ((char) readInt) {
                    case 1:
                        rootTelemetryConfiguration = (RootTelemetryConfiguration) C1g1.A03(parcel, RootTelemetryConfiguration.CREATOR, readInt);
                        continue;
                    case 2:
                        z = AnonymousClass000.A1S(C1g1.A01(parcel, readInt));
                        continue;
                    case 3:
                        z2 = AnonymousClass000.A1S(C1g1.A01(parcel, readInt));
                        continue;
                    case 4:
                        A02 = C1g1.A02(parcel, readInt);
                        dataPosition = parcel.dataPosition();
                        if (A02 != 0) {
                            iArr = parcel.createIntArray();
                            break;
                        } else {
                            iArr = null;
                            break;
                        }
                    case 5:
                        i = C1g1.A01(parcel, readInt);
                        continue;
                    case 6:
                        A02 = C1g1.A02(parcel, readInt);
                        dataPosition = parcel.dataPosition();
                        if (A02 != 0) {
                            iArr2 = parcel.createIntArray();
                            break;
                        } else {
                            iArr2 = null;
                            break;
                        }
                    default:
                        C1g1.A06(parcel, readInt);
                        continue;
                }
                parcel.setDataPosition(dataPosition + A02);
            }
            C1g1.A05(parcel, A00);
            return new ConnectionTelemetryConfiguration(rootTelemetryConfiguration, iArr, iArr2, i, z, z2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new ConnectionTelemetryConfiguration[i];
        }
    };
    public final int A00;
    public final RootTelemetryConfiguration A01;
    public final boolean A02;
    public final boolean A03;
    public final int[] A04;
    public final int[] A05;

    public ConnectionTelemetryConfiguration(RootTelemetryConfiguration rootTelemetryConfiguration, int[] iArr, int[] iArr2, int i, boolean z, boolean z2) {
        this.A01 = rootTelemetryConfiguration;
        this.A02 = z;
        this.A03 = z2;
        this.A04 = iArr;
        this.A00 = i;
        this.A05 = iArr2;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A04(parcel, this.A01, 1, i);
        boolean z = this.A02;
        parcel.writeInt(262146);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = this.A03;
        parcel.writeInt(262147);
        parcel.writeInt(z2 ? 1 : 0);
        int[] iArr = this.A04;
        if (iArr != null) {
            int A01 = C03591gA.A01(parcel, 4);
            parcel.writeIntArray(iArr);
            C03591gA.A02(parcel, A01);
        }
        C03591gA.A03(parcel, 5, this.A00);
        int[] iArr2 = this.A05;
        if (iArr2 != null) {
            int A012 = C03591gA.A01(parcel, 6);
            parcel.writeIntArray(iArr2);
            C03591gA.A02(parcel, A012);
        }
        C03591gA.A02(parcel, A00);
    }
}
