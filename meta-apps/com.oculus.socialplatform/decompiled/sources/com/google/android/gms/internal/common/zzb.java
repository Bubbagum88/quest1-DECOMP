package com.google.android.gms.internal.common;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.google.android.gms.common.internal.IAccountAccessor;
import com.google.android.gms.common.internal.ICancelToken;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class zzb extends Binder implements IInterface {
    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    public boolean A01(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
        if ((!(this instanceof ICancelToken.Stub) && !(this instanceof IAccountAccessor.Stub)) || i != 2) {
            return false;
        }
        Parcel.obtain();
        throw AnonymousClass001.A0O("zzb");
    }

    public zzb(String str) {
        attachInterface(this, str);
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
        if (i <= 16777215) {
            parcel.enforceInterface(getInterfaceDescriptor());
        } else if (super.onTransact(i, parcel, parcel2, i2)) {
            return true;
        }
        return A01(i, parcel, parcel2, i2);
    }
}
