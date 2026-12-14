package com.google.android.gms.common.internal;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.internal.RootTelemetryConfiguration;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import kotlin.C4cN;

@KeepForSdk
@SafeParcelable.Class(creator = "RootTelemetryConfigurationCreator")
/* loaded from: classes3.dex */
public final class RootTelemetryConfiguration extends AbstractSafeParcelable {

    @NonNull
    @KeepForSdk
    public static final Parcelable.Creator<RootTelemetryConfiguration> CREATOR = new Parcelable.Creator<RootTelemetryConfiguration>() { // from class: X.4bs
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ RootTelemetryConfiguration createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            int i = 0;
            boolean z = false;
            boolean z2 = false;
            int i2 = 0;
            int i3 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c == 2) {
                    z = AnonymousClass001.A1O(C4bo.A01(parcel, readInt));
                } else if (c == 3) {
                    z2 = AnonymousClass001.A1O(C4bo.A01(parcel, readInt));
                } else if (c == 4) {
                    C4bo.A07(parcel, readInt, 4);
                    i2 = parcel.readInt();
                } else if (c != 5) {
                    C4bo.A06(parcel, readInt);
                } else {
                    C4bo.A07(parcel, readInt, 4);
                    i3 = parcel.readInt();
                }
            }
            C4bo.A05(parcel, A00);
            return new RootTelemetryConfiguration(i, i2, i3, z, z2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ RootTelemetryConfiguration[] newArray(int i) {
            return new RootTelemetryConfiguration[i];
        }
    };

    @SafeParcelable.Field(getter = "getVersion", id = 1)
    public final int A00;

    @SafeParcelable.Field(getter = "getBatchPeriodMillis", id = 4)
    public final int A01;

    @SafeParcelable.Field(getter = "getMaxMethodInvocationsInBatch", id = 5)
    public final int A02;

    @SafeParcelable.Field(getter = "getMethodInvocationTelemetryEnabled", id = 2)
    public final boolean A03;

    @SafeParcelable.Field(getter = "getMethodTimingTelemetryEnabled", id = 3)
    public final boolean A04;

    @SafeParcelable.Constructor
    public RootTelemetryConfiguration(@SafeParcelable.Param(id = 1) int i, @SafeParcelable.Param(id = 2) int i2, @SafeParcelable.Param(id = 3) int i3, @SafeParcelable.Param(id = 4) boolean z, @SafeParcelable.Param(id = 5) boolean z2) {
        this.A00 = i;
        this.A03 = z;
        this.A04 = z2;
        this.A01 = i2;
        this.A02 = i3;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A00);
        boolean z = this.A03;
        parcel.writeInt(262146);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = this.A04;
        parcel.writeInt(262147);
        parcel.writeInt(z2 ? 1 : 0);
        C4cN.A03(parcel, 4, this.A01);
        C4cN.A03(parcel, 5, this.A02);
        C4cN.A02(parcel, A00);
    }
}
