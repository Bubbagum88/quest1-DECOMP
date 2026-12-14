package com.oculus.aidl;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ILocationServiceInterface extends IInterface {
    void getLocationByType(ILocationCallback iLocationCallback, int i) throws RemoteException;

    public static abstract class Stub extends Binder implements ILocationServiceInterface {
        public static ILocationServiceInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.aidl.ILocationServiceInterface");
            if (queryLocalInterface != null && (queryLocalInterface instanceof ILocationServiceInterface)) {
                return (ILocationServiceInterface) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        private static class Proxy implements ILocationServiceInterface {
            public static ILocationServiceInterface sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.ILocationServiceInterface
            public void getLocationByType(ILocationCallback iLocationCallback, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.aidl.ILocationServiceInterface");
                    obtain.writeStrongBinder(iLocationCallback != null ? iLocationCallback.asBinder() : null);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getLocationByType(iLocationCallback, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static ILocationServiceInterface getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
