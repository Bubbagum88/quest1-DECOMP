package com.google.android.gms.common.internal;

import X.C03591gA;
import X.C1Ye;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.internal.IAccountAccessor;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.zav;

/* loaded from: classes2.dex */
public final class zav extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1g6
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            IBinder iBinder = null;
            ConnectionResult connectionResult = null;
            int i = 0;
            boolean z = false;
            boolean z2 = false;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C1g1.A01(parcel, readInt);
                } else if (c == 2) {
                    int A02 = C1g1.A02(parcel, readInt);
                    int dataPosition = parcel.dataPosition();
                    if (A02 == 0) {
                        iBinder = null;
                    } else {
                        iBinder = parcel.readStrongBinder();
                        parcel.setDataPosition(dataPosition + A02);
                    }
                } else if (c == 3) {
                    connectionResult = (ConnectionResult) C1g1.A03(parcel, ConnectionResult.CREATOR, readInt);
                } else if (c == 4) {
                    z = AnonymousClass000.A1S(C1g1.A01(parcel, readInt));
                } else if (c != 5) {
                    C1g1.A06(parcel, readInt);
                } else {
                    z2 = AnonymousClass000.A1S(C1g1.A01(parcel, readInt));
                }
            }
            C1g1.A05(parcel, A00);
            return new zav(iBinder, connectionResult, i, z, z2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new zav[i];
        }
    };
    public final int A00;
    public final IBinder A01;
    public final ConnectionResult A02;
    public final boolean A03;
    public final boolean A04;

    public final boolean equals(Object obj) {
        if (obj != null) {
            if (this != obj) {
                if (obj instanceof zav) {
                    zav zavVar = (zav) obj;
                    if (this.A02.equals(zavVar.A02)) {
                        IBinder iBinder = this.A01;
                        IAccountAccessor asInterface = iBinder == null ? null : IAccountAccessor.Stub.asInterface(iBinder);
                        IBinder iBinder2 = zavVar.A01;
                        if (C1Ye.A00(asInterface, iBinder2 == null ? null : IAccountAccessor.Stub.asInterface(iBinder2))) {
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }

    public zav(IBinder iBinder, ConnectionResult connectionResult, int i, boolean z, boolean z2) {
        this.A00 = i;
        this.A01 = iBinder;
        this.A02 = connectionResult;
        this.A03 = z;
        this.A04 = z2;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A00);
        IBinder iBinder = this.A01;
        if (iBinder != null) {
            int A01 = C03591gA.A01(parcel, 2);
            parcel.writeStrongBinder(iBinder);
            C03591gA.A02(parcel, A01);
        }
        C03591gA.A04(parcel, this.A02, 3, i);
        boolean z = this.A03;
        parcel.writeInt(262148);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = this.A04;
        parcel.writeInt(262149);
        parcel.writeInt(z2 ? 1 : 0);
        C03591gA.A02(parcel, A00);
    }
}
