package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ILivestreamStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.ILivestreamStateListener";

    public static class Default implements ILivestreamStateListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.metacam.ipc.ILivestreamStateListener
        public void onChange(boolean z) throws RemoteException {
        }
    }

    void onChange(boolean z) throws RemoteException;

    public static abstract class Stub extends Binder implements ILivestreamStateListener {
        static final int TRANSACTION_onChange = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ILivestreamStateListener.DESCRIPTOR);
        }

        public static ILivestreamStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILivestreamStateListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ILivestreamStateListener)) {
                return (ILivestreamStateListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ILivestreamStateListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(ILivestreamStateListener.DESCRIPTOR);
                onChange(parcel.readInt() != 0);
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ILivestreamStateListener {
            public static ILivestreamStateListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILivestreamStateListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.metacam.ipc.ILivestreamStateListener
            public void onChange(boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamStateListener.DESCRIPTOR);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onChange(z);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ILivestreamStateListener iLivestreamStateListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iLivestreamStateListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iLivestreamStateListener;
            return true;
        }

        public static ILivestreamStateListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
