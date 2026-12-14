package com.google.android.gms.common.internal;

import X.C02000zV;
import android.os.Bundle;
import android.os.Parcel;
import com.google.android.gms.internal.common.zzb;

/* loaded from: classes2.dex */
public abstract class zzab extends zzb implements IGmsCallbacks {
    @Override // com.google.android.gms.internal.common.zzb
    public final boolean A01(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i == 1) {
            A4M(parcel.readInt(), parcel.readStrongBinder(), (Bundle) C02000zV.A0M(parcel, Bundle.CREATOR));
        } else if (i == 2) {
            A7A(parcel.readInt(), (Bundle) C02000zV.A0M(parcel, Bundle.CREATOR));
        } else {
            if (i != 3) {
                return false;
            }
            A7F(parcel.readInt(), parcel.readStrongBinder(), (zzj) C02000zV.A0M(parcel, zzj.CREATOR));
        }
        parcel2.writeNoException();
        return true;
    }

    public zzab() {
        super("com.google.android.gms.common.internal.IGmsCallbacks");
    }
}
