package com.google.android.gms.internal.auth_blockstore;

import android.os.Parcel;
import android.os.RemoteException;
import com.google.android.gms.common.api.Status;
import kotlin.C17194Xx;

/* loaded from: classes3.dex */
public abstract class zzh extends zzb implements zzi {
    @Override // com.google.android.gms.internal.auth_blockstore.zzb
    public final boolean A00(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
        if (i != 1) {
            return false;
        }
        AA6((Status) C17194Xx.A09(parcel, Status.CREATOR), parcel.createByteArray());
        return true;
    }

    public zzh() {
        super("com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback");
    }
}
