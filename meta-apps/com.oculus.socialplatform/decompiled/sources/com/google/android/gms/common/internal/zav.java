package com.google.android.gms.common.internal;

import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.Nullable;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.internal.IAccountAccessor;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.common.internal.zav;
import kotlin.C4cN;

@SafeParcelable.Class(creator = "ResolveAccountResponseCreator")
/* loaded from: classes3.dex */
public final class zav extends AbstractSafeParcelable {
    public static final Parcelable.Creator<zav> CREATOR = new Parcelable.Creator<zav>() { // from class: X.4c3
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ zav createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            IBinder iBinder = null;
            ConnectionResult connectionResult = null;
            int i = 0;
            boolean z = false;
            boolean z2 = false;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c == 2) {
                    int A02 = C4bo.A02(parcel, readInt);
                    int dataPosition = parcel.dataPosition();
                    if (A02 == 0) {
                        iBinder = null;
                    } else {
                        iBinder = parcel.readStrongBinder();
                        parcel.setDataPosition(dataPosition + A02);
                    }
                } else if (c == 3) {
                    connectionResult = (ConnectionResult) C4bo.A03(parcel, ConnectionResult.CREATOR, readInt);
                } else if (c == 4) {
                    z = AnonymousClass001.A1O(C4bo.A01(parcel, readInt));
                } else if (c != 5) {
                    C4bo.A06(parcel, readInt);
                } else {
                    z2 = AnonymousClass001.A1O(C4bo.A01(parcel, readInt));
                }
            }
            C4bo.A05(parcel, A00);
            return new zav(iBinder, connectionResult, i, z, z2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ zav[] newArray(int i) {
            return new zav[i];
        }
    };

    @SafeParcelable.VersionField(id = 1)
    public final int A00;

    @Nullable
    @SafeParcelable.Field(id = 2)
    public final IBinder A01;

    @SafeParcelable.Field(getter = "getConnectionResult", id = 3)
    public final ConnectionResult A02;

    @SafeParcelable.Field(getter = "getSaveDefaultAccount", id = 4)
    public final boolean A03;

    @SafeParcelable.Field(getter = "isFromCrossClientAuth", id = 5)
    public final boolean A04;

    public final boolean equals(@Nullable Object obj) {
        if (obj != null) {
            if (this != obj) {
                if (obj instanceof zav) {
                    zav zavVar = (zav) obj;
                    if (this.A02.equals(zavVar.A02)) {
                        IBinder iBinder = this.A01;
                        IAccountAccessor asInterface = iBinder == null ? null : IAccountAccessor.Stub.asInterface(iBinder);
                        IBinder iBinder2 = zavVar.A01;
                        IAccountAccessor asInterface2 = iBinder2 == null ? null : IAccountAccessor.Stub.asInterface(iBinder2);
                        if (asInterface == asInterface2 || (asInterface != null && asInterface.equals(asInterface2))) {
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }

    @SafeParcelable.Constructor
    public zav(@SafeParcelable.Param(id = 1) IBinder iBinder, @Nullable @SafeParcelable.Param(id = 2) ConnectionResult connectionResult, @SafeParcelable.Param(id = 3) int i, @SafeParcelable.Param(id = 4) boolean z, @SafeParcelable.Param(id = 5) boolean z2) {
        this.A00 = i;
        this.A01 = iBinder;
        this.A02 = connectionResult;
        this.A03 = z;
        this.A04 = z2;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A00);
        IBinder iBinder = this.A01;
        if (iBinder != null) {
            int A01 = C4cN.A01(parcel, 2);
            parcel.writeStrongBinder(iBinder);
            C4cN.A02(parcel, A01);
        }
        C4cN.A04(parcel, this.A02, 3, i);
        boolean z = this.A03;
        parcel.writeInt(262148);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = this.A04;
        parcel.writeInt(262149);
        parcel.writeInt(z2 ? 1 : 0);
        C4cN.A02(parcel, A00);
    }
}
