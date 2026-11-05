package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IHomeProviderListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IHomeProviderListener";

    public static class Default implements IHomeProviderListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.IHomeProviderListener
        public void onConnectionChanged(boolean z) throws RemoteException {
        }
    }

    void onConnectionChanged(boolean z) throws RemoteException;

    public static abstract class Stub extends Binder implements IHomeProviderListener {
        static final int TRANSACTION_onConnectionChanged = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IHomeProviderListener.DESCRIPTOR);
        }

        public static IHomeProviderListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IHomeProviderListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IHomeProviderListener)) {
                return (IHomeProviderListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IHomeProviderListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IHomeProviderListener.DESCRIPTOR);
                onConnectionChanged(parcel.readInt() != 0);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IHomeProviderListener {
            public static IHomeProviderListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IHomeProviderListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.IHomeProviderListener
            public void onConnectionChanged(boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderListener.DESCRIPTOR);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onConnectionChanged(z);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IHomeProviderListener iHomeProviderListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iHomeProviderListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iHomeProviderListener;
            return true;
        }

        public static IHomeProviderListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
