package com.oculus.presence.syncengine;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IMediaSessionSyncEngine extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.syncengine.IMediaSessionSyncEngine";

    public static class Default implements IMediaSessionSyncEngine {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
        public void startCowatchSync(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
        public void stopCowatchSync(String str) throws RemoteException {
        }
    }

    void startCowatchSync(String str) throws RemoteException;

    void stopCowatchSync(String str) throws RemoteException;

    public static abstract class Stub extends Binder implements IMediaSessionSyncEngine {
        static final int TRANSACTION_startCowatchSync = 1;
        static final int TRANSACTION_stopCowatchSync = 2;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IMediaSessionSyncEngine.DESCRIPTOR);
        }

        public static IMediaSessionSyncEngine asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IMediaSessionSyncEngine.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IMediaSessionSyncEngine)) {
                return (IMediaSessionSyncEngine) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IMediaSessionSyncEngine.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IMediaSessionSyncEngine.DESCRIPTOR);
                startCowatchSync(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IMediaSessionSyncEngine.DESCRIPTOR);
                stopCowatchSync(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IMediaSessionSyncEngine {
            public static IMediaSessionSyncEngine sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IMediaSessionSyncEngine.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
            public void startCowatchSync(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMediaSessionSyncEngine.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startCowatchSync(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
            public void stopCowatchSync(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMediaSessionSyncEngine.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopCowatchSync(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IMediaSessionSyncEngine iMediaSessionSyncEngine) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iMediaSessionSyncEngine == null) {
                return false;
            }
            Proxy.sDefaultImpl = iMediaSessionSyncEngine;
            return true;
        }

        public static IMediaSessionSyncEngine getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
