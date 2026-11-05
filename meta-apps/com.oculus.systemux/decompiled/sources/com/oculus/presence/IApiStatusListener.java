package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IApiStatusListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IApiStatusListener";

    public static class Default implements IApiStatusListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.IApiStatusListener
        public void onApiNotReady() throws RemoteException {
        }

        @Override // com.oculus.presence.IApiStatusListener
        public void onApiReady() throws RemoteException {
        }
    }

    void onApiNotReady() throws RemoteException;

    void onApiReady() throws RemoteException;

    public static abstract class Stub extends Binder implements IApiStatusListener {
        static final int TRANSACTION_onApiNotReady = 2;
        static final int TRANSACTION_onApiReady = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IApiStatusListener.DESCRIPTOR);
        }

        public static IApiStatusListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IApiStatusListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IApiStatusListener)) {
                return (IApiStatusListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IApiStatusListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IApiStatusListener.DESCRIPTOR);
                onApiReady();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IApiStatusListener.DESCRIPTOR);
                onApiNotReady();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IApiStatusListener {
            public static IApiStatusListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IApiStatusListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.IApiStatusListener
            public void onApiReady() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IApiStatusListener.DESCRIPTOR);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onApiReady();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IApiStatusListener
            public void onApiNotReady() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IApiStatusListener.DESCRIPTOR);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onApiNotReady();
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IApiStatusListener iApiStatusListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iApiStatusListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iApiStatusListener;
            return true;
        }

        public static IApiStatusListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
