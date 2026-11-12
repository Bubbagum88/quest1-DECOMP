package com.oculus.aidl;

import android.location.Location;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public interface ILocationCallback extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.ILocationCallback";

    public static class Default implements ILocationCallback {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.ILocationCallback
        public void report(Location location) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements ILocationCallback {
        public static final int TRANSACTION_report = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILocationCallback.DESCRIPTOR);
                    if (i == 1) {
                        report((Location) C04780kz.A0l(parcel, Location.CREATOR));
                        parcel2.writeNoException();
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(ILocationCallback.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ILocationCallback {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILocationCallback.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.ILocationCallback
            public void report(Location location) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILocationCallback.DESCRIPTOR);
                    _Parcel.writeTypedObject(parcelObtain, location, 0);
                    this.mRemote.transact(1, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static ILocationCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILocationCallback.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof ILocationCallback)) ? new Proxy(iBinder) : (ILocationCallback) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ILocationCallback.DESCRIPTOR);
        }
    }

    public static class _Parcel {
        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            if (t == null) {
                parcel.writeInt(0);
            } else {
                parcel.writeInt(1);
                t.writeToParcel(parcel, i);
            }
        }

        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C04780kz.A0l(parcel, creator);
        }
    }

    void report(Location location) throws RemoteException;
}
