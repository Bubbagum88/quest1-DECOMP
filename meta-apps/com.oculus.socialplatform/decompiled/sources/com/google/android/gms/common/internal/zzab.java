package com.google.android.gms.common.internal;

import android.os.Bundle;
import android.os.Parcel;
import android.os.RemoteException;
import com.google.android.gms.internal.common.zzb;
import kotlin.C10282g4;

/* loaded from: classes2.dex */
public abstract class zzab extends zzb implements IGmsCallbacks {
    @Override // com.google.android.gms.internal.common.zzb
    public final boolean A01(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
        if (i == 1) {
            A6Z(parcel.readInt(), parcel.readStrongBinder(), (Bundle) C10282g4.A00(parcel, Bundle.CREATOR));
        } else if (i == 2) {
            AA3(parcel.readInt(), (Bundle) C10282g4.A00(parcel, Bundle.CREATOR));
        } else {
            if (i != 3) {
                return false;
            }
            AA8(parcel.readInt(), parcel.readStrongBinder(), (zzj) C10282g4.A00(parcel, zzj.CREATOR));
        }
        parcel2.writeNoException();
        return true;
    }

    public zzab() {
        super("com.google.android.gms.common.internal.IGmsCallbacks");
    }
}
