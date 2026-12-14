package com.google.android.gms.signin.internal;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.Nullable;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.common.internal.zav;
import com.google.android.gms.signin.internal.zak;
import kotlin.C4cN;

@SafeParcelable.Class(creator = "SignInResponseCreator")
/* loaded from: classes3.dex */
public final class zak extends AbstractSafeParcelable {
    public static final Parcelable.Creator<zak> CREATOR = new Parcelable.Creator<zak>() { // from class: X.4c4
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ zak createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            ConnectionResult connectionResult = null;
            zav zavVar = null;
            int i = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c == 2) {
                    connectionResult = (ConnectionResult) C4bo.A03(parcel, ConnectionResult.CREATOR, readInt);
                } else if (c != 3) {
                    C4bo.A06(parcel, readInt);
                } else {
                    zavVar = (zav) C4bo.A03(parcel, zav.CREATOR, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new zak(connectionResult, zavVar, i);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ zak[] newArray(int i) {
            return new zak[i];
        }
    };

    @SafeParcelable.VersionField(id = 1)
    public final int A00;

    @SafeParcelable.Field(getter = "getConnectionResult", id = 2)
    public final ConnectionResult A01;

    @Nullable
    @SafeParcelable.Field(getter = "getResolveAccountResponse", id = 3)
    public final zav A02;

    @SafeParcelable.Constructor
    public zak(@SafeParcelable.Param(id = 1) ConnectionResult connectionResult, @SafeParcelable.Param(id = 2) zav zavVar, @Nullable @SafeParcelable.Param(id = 3) int i) {
        this.A00 = i;
        this.A01 = connectionResult;
        this.A02 = zavVar;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A00);
        C4cN.A04(parcel, this.A01, 2, i);
        C4cN.A04(parcel, this.A02, 3, i);
        C4cN.A02(parcel, A00);
    }
}
