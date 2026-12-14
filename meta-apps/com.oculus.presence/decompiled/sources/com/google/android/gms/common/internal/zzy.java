package com.google.android.gms.common.internal;

import X.C1Z4;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.google.android.gms.dynamic.IObjectWrapper;
import com.google.android.gms.internal.common.zzb;

/* loaded from: classes2.dex */
public abstract class zzy extends zzb implements zzz {
    @Override // com.google.android.gms.internal.common.zzb
    public final boolean A01(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i == 1) {
            IObjectWrapper A7H = A7H();
            parcel2.writeNoException();
            C1Z4.A00(A7H, parcel2);
            return true;
        }
        if (i != 2) {
            return false;
        }
        int A7E = A7E();
        parcel2.writeNoException();
        parcel2.writeInt(A7E);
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
