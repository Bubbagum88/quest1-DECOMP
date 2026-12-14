package com.oculus.aidl;

import android.location.Location;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ILocationCallback extends IInterface {
    void report(Location location) throws RemoteException;

    public static abstract class Stub extends Binder implements ILocationCallback {
        static final int TRANSACTION_report = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.aidl.ILocationCallback");
        }

        public static ILocationCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.aidl.ILocationCallback");
            if (queryLocalInterface != null && (queryLocalInterface instanceof ILocationCallback)) {
                return (ILocationCallback) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i != TRANSACTION_report) {
                if (i == 1598968902) {
                    parcel2.writeString("com.oculus.aidl.ILocationCallback");
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.aidl.ILocationCallback");
            report(parcel.readInt() != 0 ? (Location) Location.CREATOR.createFromParcel(parcel) : null);
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements ILocationCallback {
            public static ILocationCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }
        }

        public static boolean setDefaultImpl(ILocationCallback iLocationCallback) {
            if (Proxy.sDefaultImpl != null || iLocationCallback == null) {
                return false;
            }
            Proxy.sDefaultImpl = iLocationCallback;
            return true;
        }

        public static ILocationCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
