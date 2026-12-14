package com.google.android.gms.common.internal;

import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import com.google.android.gms.internal.common.zza;

/* loaded from: classes2.dex */
public final class zzaa extends zza implements IGmsCallbacks {
    @Override // com.google.android.gms.common.internal.IGmsCallbacks
    public final void A7A(int i, Bundle bundle) {
        throw null;
    }

    @Override // com.google.android.gms.common.internal.IGmsCallbacks
    public final void A7F(int i, IBinder iBinder, zzj zzjVar) {
        throw null;
    }

    public zzaa(IBinder iBinder) {
        super("com.google.android.gms.common.internal.IGmsCallbacks", iBinder);
    }

    @Override // com.google.android.gms.common.internal.IGmsCallbacks
    public final void A4M(int i, IBinder iBinder, Bundle bundle) {
        Parcel obtain = Parcel.obtain();
        obtain.writeInterfaceToken(this.A01);
        obtain.writeInt(i);
        obtain.writeStrongBinder(iBinder);
        if (bundle == null) {
            obtain.writeInt(0);
        } else {
            obtain.writeInt(1);
            bundle.writeToParcel(obtain, 0);
        }
        Parcel obtain2 = Parcel.obtain();
        try {
            this.A00.transact(1, obtain, obtain2, 0);
            obtain2.readException();
        } finally {
            obtain.recycle();
            obtain2.recycle();
        }
    }
}
