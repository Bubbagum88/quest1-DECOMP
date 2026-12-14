package com.google.android.gms.internal.base;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.google.android.gms.common.api.Status;
import com.google.android.gms.common.api.internal.IStatusCallback;
import com.google.android.gms.common.internal.service.zaj;

/* loaded from: classes3.dex */
public class zab extends Binder implements IInterface {
    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    public boolean A00(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
        if (this instanceof zaj) {
            if (i != 1) {
                return false;
            }
            parcel.readInt();
            return true;
        }
        if (this instanceof IStatusCallback.Stub) {
            if (i != 1) {
                return false;
            }
            Parcelable.Creator<Status> creator = Status.CREATOR;
            if (parcel.readInt() != 0) {
                creator.createFromParcel(parcel);
            }
        }
        throw null;
    }

    public zab(String str) {
        attachInterface(this, str);
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
        if (i <= 16777215) {
            parcel.enforceInterface(getInterfaceDescriptor());
        } else if (super.onTransact(i, parcel, parcel2, i2)) {
            return true;
        }
        return A00(i, parcel, parcel2, i2);
    }
}
