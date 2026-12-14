package com.google.android.gms.internal.auth_blockstore;

import android.os.Parcel;
import android.os.RemoteException;
import com.google.android.gms.common.api.Status;
import kotlin.AnonymousClass001;
import kotlin.C17194Xx;

/* loaded from: classes3.dex */
public abstract class zzf extends zzb implements zzg {
    @Override // com.google.android.gms.internal.auth_blockstore.zzb
    public final boolean A00(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
        if (i != 1) {
            return false;
        }
        AA5((Status) C17194Xx.A09(parcel, Status.CREATOR), AnonymousClass001.A1O(parcel.readInt()));
        return true;
    }

    public zzf() {
        super("com.google.android.gms.auth.blockstore.internal.IIsEndToEndEncryptionAvailableCallback");
    }
}
