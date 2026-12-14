package com.google.android.gms.internal.auth_blockstore;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Parcel;
import com.google.android.gms.common.api.Status;

/* loaded from: classes2.dex */
public abstract class zzf extends zzb implements zzg {
    @Override // com.google.android.gms.internal.auth_blockstore.zzb
    public final boolean A00(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i != 1) {
            return false;
        }
        A7C((Status) C02000zV.A0M(parcel, Status.CREATOR), AnonymousClass000.A1S(parcel.readInt()));
        return true;
    }

    public zzf() {
        super("com.google.android.gms.auth.blockstore.internal.IIsEndToEndEncryptionAvailableCallback");
    }
}
