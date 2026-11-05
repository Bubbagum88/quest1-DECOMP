package com.oculus.presence.travel;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITravelCallback extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.travel.ITravelCallback";

    public static class Default implements ITravelCallback {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.travel.ITravelCallback
        public void onFailure(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.travel.ITravelCallback
        public void onSuccess() throws RemoteException {
        }
    }

    void onFailure(String str) throws RemoteException;

    void onSuccess() throws RemoteException;

    public static abstract class Stub extends Binder implements ITravelCallback {
        static final int TRANSACTION_onFailure = 2;
        static final int TRANSACTION_onSuccess = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ITravelCallback.DESCRIPTOR);
        }

        public static ITravelCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ITravelCallback.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ITravelCallback)) {
                return (ITravelCallback) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ITravelCallback.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(ITravelCallback.DESCRIPTOR);
                onSuccess();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ITravelCallback.DESCRIPTOR);
                onFailure(parcel.readString());
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ITravelCallback {
            public static ITravelCallback sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ITravelCallback.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.travel.ITravelCallback
            public void onSuccess() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ITravelCallback.DESCRIPTOR);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onSuccess();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.travel.ITravelCallback
            public void onFailure(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ITravelCallback.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onFailure(str);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITravelCallback iTravelCallback) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iTravelCallback == null) {
                return false;
            }
            Proxy.sDefaultImpl = iTravelCallback;
            return true;
        }

        public static ITravelCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
