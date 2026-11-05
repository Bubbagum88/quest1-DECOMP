package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.metacam.ipc.ILivestreamStateListener;

/* loaded from: classes.dex */
public interface ILivestreamingServiceBinder extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.ILivestreamingServiceBinder";

    public static class Default implements ILivestreamingServiceBinder {
        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public void addLivestreamStateListener(ILivestreamStateListener iLivestreamStateListener) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public boolean isLivestreaming() throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public void removeLivestreamStateListener(ILivestreamStateListener iLivestreamStateListener) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public void startLivestreamToFacebook() throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public void stopLivestreamToFacebook() throws RemoteException {
        }
    }

    void addLivestreamStateListener(ILivestreamStateListener iLivestreamStateListener) throws RemoteException;

    boolean isLivestreaming() throws RemoteException;

    void removeLivestreamStateListener(ILivestreamStateListener iLivestreamStateListener) throws RemoteException;

    void startLivestreamToFacebook() throws RemoteException;

    void stopLivestreamToFacebook() throws RemoteException;

    public static abstract class Stub extends Binder implements ILivestreamingServiceBinder {
        static final int TRANSACTION_addLivestreamStateListener = 3;
        static final int TRANSACTION_isLivestreaming = 5;
        static final int TRANSACTION_removeLivestreamStateListener = 4;
        static final int TRANSACTION_startLivestreamToFacebook = 1;
        static final int TRANSACTION_stopLivestreamToFacebook = 2;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ILivestreamingServiceBinder.DESCRIPTOR);
        }

        public static ILivestreamingServiceBinder asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILivestreamingServiceBinder.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ILivestreamingServiceBinder)) {
                return (ILivestreamingServiceBinder) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ILivestreamingServiceBinder.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(ILivestreamingServiceBinder.DESCRIPTOR);
                startLivestreamToFacebook();
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ILivestreamingServiceBinder.DESCRIPTOR);
                stopLivestreamToFacebook();
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ILivestreamingServiceBinder.DESCRIPTOR);
                addLivestreamStateListener(ILivestreamStateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(ILivestreamingServiceBinder.DESCRIPTOR);
                removeLivestreamStateListener(ILivestreamStateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 5) {
                parcel.enforceInterface(ILivestreamingServiceBinder.DESCRIPTOR);
                boolean zIsLivestreaming = isLivestreaming();
                parcel2.writeNoException();
                parcel2.writeInt(zIsLivestreaming ? 1 : 0);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ILivestreamingServiceBinder {
            public static ILivestreamingServiceBinder sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILivestreamingServiceBinder.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public void startLivestreamToFacebook() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startLivestreamToFacebook();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public void stopLivestreamToFacebook() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopLivestreamToFacebook();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public void addLivestreamStateListener(ILivestreamStateListener iLivestreamStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iLivestreamStateListener != null ? iLivestreamStateListener.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addLivestreamStateListener(iLivestreamStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public void removeLivestreamStateListener(ILivestreamStateListener iLivestreamStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iLivestreamStateListener != null ? iLivestreamStateListener.asBinder() : null);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeLivestreamStateListener(iLivestreamStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public boolean isLivestreaming() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isLivestreaming();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ILivestreamingServiceBinder iLivestreamingServiceBinder) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iLivestreamingServiceBinder == null) {
                return false;
            }
            Proxy.sDefaultImpl = iLivestreamingServiceBinder;
            return true;
        }

        public static ILivestreamingServiceBinder getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
