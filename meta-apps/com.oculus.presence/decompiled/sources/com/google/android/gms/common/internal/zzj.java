package com.google.android.gms.common.internal;

import X.C03591gA;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.internal.ConnectionTelemetryConfiguration;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.zzj;

/* loaded from: classes2.dex */
public final class zzj extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1g7
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            Bundle bundle = null;
            Feature[] featureArr = null;
            ConnectionTelemetryConfiguration connectionTelemetryConfiguration = null;
            int i = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    int A02 = C1g1.A02(parcel, readInt);
                    int dataPosition = parcel.dataPosition();
                    if (A02 == 0) {
                        bundle = null;
                    } else {
                        bundle = parcel.readBundle();
                        parcel.setDataPosition(dataPosition + A02);
                    }
                } else if (c == 2) {
                    featureArr = (Feature[]) C1g1.A08(parcel, Feature.CREATOR, readInt);
                } else if (c == 3) {
                    i = C1g1.A01(parcel, readInt);
                } else if (c != 4) {
                    C1g1.A06(parcel, readInt);
                } else {
                    connectionTelemetryConfiguration = (ConnectionTelemetryConfiguration) C1g1.A03(parcel, ConnectionTelemetryConfiguration.CREATOR, readInt);
                }
            }
            C1g1.A05(parcel, A00);
            return new zzj(bundle, connectionTelemetryConfiguration, featureArr, i);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new zzj[i];
        }
    };
    public int A00;
    public Bundle A01;
    public ConnectionTelemetryConfiguration A02;
    public Feature[] A03;

    public zzj(Bundle bundle, ConnectionTelemetryConfiguration connectionTelemetryConfiguration, Feature[] featureArr, int i) {
        this.A01 = bundle;
        this.A03 = featureArr;
        this.A00 = i;
        this.A02 = connectionTelemetryConfiguration;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        Bundle bundle = this.A01;
        if (bundle != null) {
            int A01 = C03591gA.A01(parcel, 1);
            parcel.writeBundle(bundle);
            C03591gA.A02(parcel, A01);
        }
        C03591gA.A07(parcel, this.A03, 2, i);
        C03591gA.A03(parcel, 3, this.A00);
        C03591gA.A04(parcel, this.A02, 4, i);
        C03591gA.A02(parcel, A00);
    }

    public zzj() {
    }
}
