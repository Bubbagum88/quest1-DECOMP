package com.google.android.gms.common.internal;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.google.android.gms.dynamic.IObjectWrapper;
import com.google.android.gms.internal.common.zzb;
import kotlin.C10282g4;

/* loaded from: classes2.dex */
public abstract class zzy extends zzb implements zzz {
    @Override // com.google.android.gms.internal.common.zzb
    public final boolean A01(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
        if (i == 1) {
            IObjectWrapper AAA = AAA();
            parcel2.writeNoException();
            C10282g4.A01(AAA, parcel2);
            return true;
        }
        if (i != 2) {
            return false;
        }
        int AA7 = AA7();
        parcel2.writeNoException();
        parcel2.writeInt(AA7);
        return true;
    }

    public zzy() {
        super("com.google.android.gms.common.internal.ICertData");
    }

    public static zzz zzg(IBinder iBinder) {
        IInterface queryLocalInterface = iBinder.queryLocalInterface("com.google.android.gms.common.internal.ICertData");
        return queryLocalInterface instanceof zzz ? (zzz) queryLocalInterface : new zzx(iBinder);
    }
}
