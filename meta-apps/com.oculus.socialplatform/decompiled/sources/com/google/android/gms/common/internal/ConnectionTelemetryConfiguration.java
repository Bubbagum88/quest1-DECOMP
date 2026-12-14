package com.google.android.gms.common.internal;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.internal.ConnectionTelemetryConfiguration;
import com.google.android.gms.common.internal.RootTelemetryConfiguration;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import kotlin.C4cN;

@KeepForSdk
@SafeParcelable.Class(creator = "ConnectionTelemetryConfigurationCreator")
/* loaded from: classes3.dex */
public final class ConnectionTelemetryConfiguration extends AbstractSafeParcelable {

    @NonNull
    @KeepForSdk
    public static final Parcelable.Creator<ConnectionTelemetryConfiguration> CREATOR = new Parcelable.Creator<ConnectionTelemetryConfiguration>() { // from class: X.4br
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ConnectionTelemetryConfiguration createFromParcel(Parcel parcel) {
            int A02;
            int dataPosition;
            int A00 = C4bo.A00(parcel);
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
                        rootTelemetryConfiguration = (RootTelemetryConfiguration) C4bo.A03(parcel, RootTelemetryConfiguration.CREATOR, readInt);
                        continue;
                    case 2:
                        z = AnonymousClass001.A1O(C4bo.A01(parcel, readInt));
                        continue;
                    case 3:
                        z2 = AnonymousClass001.A1O(C4bo.A01(parcel, readInt));
                        continue;
                    case 4:
                        A02 = C4bo.A02(parcel, readInt);
                        dataPosition = parcel.dataPosition();
                        if (A02 != 0) {
                            iArr = parcel.createIntArray();
                            break;
                        } else {
                            iArr = null;
                            break;
                        }
                    case 5:
                        i = C4bo.A01(parcel, readInt);
                        continue;
                    case 6:
                        A02 = C4bo.A02(parcel, readInt);
                        dataPosition = parcel.dataPosition();
                        if (A02 != 0) {
                            iArr2 = parcel.createIntArray();
                            break;
                        } else {
                            iArr2 = null;
                            break;
                        }
                    default:
                        C4bo.A06(parcel, readInt);
                        continue;
                }
                parcel.setDataPosition(dataPosition + A02);
            }
            C4bo.A05(parcel, A00);
            return new ConnectionTelemetryConfiguration(rootTelemetryConfiguration, iArr, iArr2, i, z, z2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ ConnectionTelemetryConfiguration[] newArray(int i) {
            return new ConnectionTelemetryConfiguration[i];
        }
    };

    @SafeParcelable.Field(getter = "getMaxMethodInvocationsLogged", id = 5)
    public final int A00;

    @SafeParcelable.Field(getter = "getRootTelemetryConfiguration", id = 1)
    public final RootTelemetryConfiguration A01;

    @SafeParcelable.Field(getter = "getMethodInvocationTelemetryEnabled", id = 2)
    public final boolean A02;

    @SafeParcelable.Field(getter = "getMethodTimingTelemetryEnabled", id = 3)
    public final boolean A03;

    @Nullable
    @SafeParcelable.Field(getter = "getMethodInvocationMethodKeyAllowlist", id = 4)
    public final int[] A04;

    @Nullable
    @SafeParcelable.Field(getter = "getMethodInvocationMethodKeyDisallowlist", id = 6)
    public final int[] A05;

    @SafeParcelable.Constructor
    public ConnectionTelemetryConfiguration(@NonNull @SafeParcelable.Param(id = 1) RootTelemetryConfiguration rootTelemetryConfiguration, @SafeParcelable.Param(id = 2) int[] iArr, @SafeParcelable.Param(id = 3) int[] iArr2, @Nullable @SafeParcelable.Param(id = 4) int i, @SafeParcelable.Param(id = 5) boolean z, @Nullable @SafeParcelable.Param(id = 6) boolean z2) {
        this.A01 = rootTelemetryConfiguration;
        this.A02 = z;
        this.A03 = z2;
        this.A04 = iArr;
        this.A00 = i;
        this.A05 = iArr2;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A04(parcel, this.A01, 1, i);
        boolean z = this.A02;
        parcel.writeInt(262146);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = this.A03;
        parcel.writeInt(262147);
        parcel.writeInt(z2 ? 1 : 0);
        int[] iArr = this.A04;
        if (iArr != null) {
            int A01 = C4cN.A01(parcel, 4);
            parcel.writeIntArray(iArr);
            C4cN.A02(parcel, A01);
        }
        C4cN.A03(parcel, 5, this.A00);
        int[] iArr2 = this.A05;
        if (iArr2 != null) {
            int A012 = C4cN.A01(parcel, 6);
            parcel.writeIntArray(iArr2);
            C4cN.A02(parcel, A012);
        }
        C4cN.A02(parcel, A00);
    }
}
