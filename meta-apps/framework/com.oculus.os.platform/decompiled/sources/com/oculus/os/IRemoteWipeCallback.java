package com.oculus.os;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IRemoteWipeCallback extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.os.IRemoteWipeCallback";

    void onFailure(String str) throws RemoteException;

    void onSuccess() throws RemoteException;

    public static class Default implements IRemoteWipeCallback {
        @Override // com.oculus.os.IRemoteWipeCallback
        public void onSuccess() throws RemoteException {
        }

        @Override // com.oculus.os.IRemoteWipeCallback
        public void onFailure(String str) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IRemoteWipeCallback {
        static final int TRANSACTION_onFailure = 2;
        static final int TRANSACTION_onSuccess = 1;

        public Stub() {
            attachInterface(this, IRemoteWipeCallback.DESCRIPTOR);
        }

        public static IRemoteWipeCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IRemoteWipeCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IRemoteWipeCallback)) {
                return (IRemoteWipeCallback) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1) {
                parcel.enforceInterface(IRemoteWipeCallback.DESCRIPTOR);
                onSuccess();
                parcel2.writeNoException();
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IRemoteWipeCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IRemoteWipeCallback.DESCRIPTOR);
            onFailure(parcel.readString());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IRemoteWipeCallback {
            public static IRemoteWipeCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IRemoteWipeCallback.DESCRIPTOR;
            }

            @Override // com.oculus.os.IRemoteWipeCallback
            public void onSuccess() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteWipeCallback.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onSuccess();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.IRemoteWipeCallback
            public void onFailure(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteWipeCallback.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onFailure(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IRemoteWipeCallback iRemoteWipeCallback) {
            if (Proxy.sDefaultImpl == null && iRemoteWipeCallback != null) {
                Proxy.sDefaultImpl = iRemoteWipeCallback;
                return true;
            }
            return false;
        }

        public static IRemoteWipeCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
