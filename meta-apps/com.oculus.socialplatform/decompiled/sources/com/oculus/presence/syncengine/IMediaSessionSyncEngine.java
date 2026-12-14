package com.oculus.presence.syncengine;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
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

    public static abstract class Stub extends Binder implements IMediaSessionSyncEngine {
        public static final int TRANSACTION_startCowatchSync = 1;
        public static final int TRANSACTION_stopCowatchSync = 2;

        public static class Proxy implements IMediaSessionSyncEngine {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IMediaSessionSyncEngine.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
            public void startCowatchSync(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMediaSessionSyncEngine.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
            public void stopCowatchSync(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMediaSessionSyncEngine.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IMediaSessionSyncEngine.DESCRIPTOR);
                    if (i == 1) {
                        startCowatchSync(parcel.readString());
                    } else if (i == 2) {
                        stopCowatchSync(parcel.readString());
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IMediaSessionSyncEngine.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IMediaSessionSyncEngine asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMediaSessionSyncEngine.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMediaSessionSyncEngine)) ? new Proxy(iBinder) : (IMediaSessionSyncEngine) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IMediaSessionSyncEngine.DESCRIPTOR);
        }
    }

    void startCowatchSync(String str) throws RemoteException;

    void stopCowatchSync(String str) throws RemoteException;
}
