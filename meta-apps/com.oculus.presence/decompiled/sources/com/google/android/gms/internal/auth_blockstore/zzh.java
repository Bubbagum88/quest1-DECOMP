package com.google.android.gms.internal.auth_blockstore;

import X.C02000zV;
import android.os.Parcel;
import com.google.android.gms.common.api.Status;

/* loaded from: classes2.dex */
public abstract class zzh extends zzb implements zzi {
    @Override // com.google.android.gms.internal.auth_blockstore.zzb
    public final boolean A00(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i != 1) {
            return false;
        }
        A7D((Status) C02000zV.A0M(parcel, Status.CREATOR), parcel.createByteArray());
        return true;
    }

    public zzh() {
        super("com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback");
    }
}
