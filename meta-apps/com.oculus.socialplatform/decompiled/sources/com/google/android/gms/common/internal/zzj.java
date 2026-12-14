package com.google.android.gms.common.internal;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.Nullable;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.internal.ConnectionTelemetryConfiguration;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.common.internal.zzj;
import kotlin.C4cN;

@SafeParcelable.Class(creator = "ConnectionInfoCreator")
/* loaded from: classes3.dex */
public final class zzj extends AbstractSafeParcelable {
    public static final Parcelable.Creator<zzj> CREATOR = new Parcelable.Creator<zzj>() { // from class: X.4by
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ zzj createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            Bundle bundle = null;
            Feature[] featureArr = null;
            ConnectionTelemetryConfiguration connectionTelemetryConfiguration = null;
            int i = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    int A02 = C4bo.A02(parcel, readInt);
                    int dataPosition = parcel.dataPosition();
                    if (A02 == 0) {
                        bundle = null;
                    } else {
                        bundle = parcel.readBundle();
                        parcel.setDataPosition(dataPosition + A02);
                    }
                } else if (c == 2) {
                    featureArr = (Feature[]) C4bo.A08(parcel, Feature.CREATOR, readInt);
                } else if (c == 3) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c != 4) {
                    C4bo.A06(parcel, readInt);
                } else {
                    connectionTelemetryConfiguration = (ConnectionTelemetryConfiguration) C4bo.A03(parcel, ConnectionTelemetryConfiguration.CREATOR, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new zzj(bundle, connectionTelemetryConfiguration, featureArr, i);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ zzj[] newArray(int i) {
            return new zzj[i];
        }
    };

    @SafeParcelable.Field(defaultValue = "0", id = 3)
    public int A00;

    @SafeParcelable.Field(id = 1)
    public Bundle A01;

    @Nullable
    @SafeParcelable.Field(id = 4)
    public ConnectionTelemetryConfiguration A02;

    @SafeParcelable.Field(id = 2)
    public Feature[] A03;

    @SafeParcelable.Constructor
    public zzj(@SafeParcelable.Param(id = 1) Bundle bundle, @SafeParcelable.Param(id = 2) ConnectionTelemetryConfiguration connectionTelemetryConfiguration, @SafeParcelable.Param(id = 3) Feature[] featureArr, @Nullable @SafeParcelable.Param(id = 4) int i) {
        this.A01 = bundle;
        this.A03 = featureArr;
        this.A00 = i;
        this.A02 = connectionTelemetryConfiguration;
    }

    public zzj() {
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        Bundle bundle = this.A01;
        if (bundle != null) {
            int A01 = C4cN.A01(parcel, 1);
            parcel.writeBundle(bundle);
            C4cN.A02(parcel, A01);
        }
        C4cN.A07(parcel, this.A03, 2, i);
        C4cN.A03(parcel, 3, this.A00);
        C4cN.A04(parcel, this.A02, 4, i);
        C4cN.A02(parcel, A00);
    }
}
