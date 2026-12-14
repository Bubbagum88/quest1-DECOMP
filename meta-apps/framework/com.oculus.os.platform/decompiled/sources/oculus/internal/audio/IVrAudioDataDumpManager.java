package oculus.internal.audio;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.audio.IVrAudioDataDumpManagerClient;

/* loaded from: classes.dex */
public interface IVrAudioDataDumpManager extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.audio.IVrAudioDataDumpManager";
    public static final int STATE_CHECKING_GK = 2;
    public static final int STATE_COUNT = 6;
    public static final int STATE_MANAGER_STOPPED = 1;
    public static final int STATE_PAUSED = 5;
    public static final int STATE_RUNNING = 3;
    public static final int STATE_STARTING = 0;
    public static final int STATE_ZIP_DUMP = 4;

    void registerClient(IVrAudioDataDumpManagerClient iVrAudioDataDumpManagerClient) throws RemoteException;

    void unregisterClient(IVrAudioDataDumpManagerClient iVrAudioDataDumpManagerClient) throws RemoteException;

    void zipAudioDataDumpFiles() throws RemoteException;

    public static class Default implements IVrAudioDataDumpManager {
        @Override // oculus.internal.audio.IVrAudioDataDumpManager
        public void registerClient(IVrAudioDataDumpManagerClient iVrAudioDataDumpManagerClient) throws RemoteException {
        }

        @Override // oculus.internal.audio.IVrAudioDataDumpManager
        public void unregisterClient(IVrAudioDataDumpManagerClient iVrAudioDataDumpManagerClient) throws RemoteException {
        }

        @Override // oculus.internal.audio.IVrAudioDataDumpManager
        public void zipAudioDataDumpFiles() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrAudioDataDumpManager {
        static final int TRANSACTION_registerClient = 1;
        static final int TRANSACTION_unregisterClient = 2;
        static final int TRANSACTION_zipAudioDataDumpFiles = 3;

        public Stub() {
            attachInterface(this, IVrAudioDataDumpManager.DESCRIPTOR);
        }

        public static IVrAudioDataDumpManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrAudioDataDumpManager.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrAudioDataDumpManager)) {
                return (IVrAudioDataDumpManager) queryLocalInterface;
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
                parcel.enforceInterface(IVrAudioDataDumpManager.DESCRIPTOR);
                registerClient(IVrAudioDataDumpManagerClient.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IVrAudioDataDumpManager.DESCRIPTOR);
                unregisterClient(IVrAudioDataDumpManagerClient.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(IVrAudioDataDumpManager.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IVrAudioDataDumpManager.DESCRIPTOR);
            zipAudioDataDumpFiles();
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IVrAudioDataDumpManager {
            public static IVrAudioDataDumpManager sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrAudioDataDumpManager.DESCRIPTOR;
            }

            @Override // oculus.internal.audio.IVrAudioDataDumpManager
            public void registerClient(IVrAudioDataDumpManagerClient iVrAudioDataDumpManagerClient) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrAudioDataDumpManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iVrAudioDataDumpManagerClient != null ? iVrAudioDataDumpManagerClient.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerClient(iVrAudioDataDumpManagerClient);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.audio.IVrAudioDataDumpManager
            public void unregisterClient(IVrAudioDataDumpManagerClient iVrAudioDataDumpManagerClient) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrAudioDataDumpManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iVrAudioDataDumpManagerClient != null ? iVrAudioDataDumpManagerClient.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterClient(iVrAudioDataDumpManagerClient);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.audio.IVrAudioDataDumpManager
            public void zipAudioDataDumpFiles() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrAudioDataDumpManager.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().zipAudioDataDumpFiles();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrAudioDataDumpManager iVrAudioDataDumpManager) {
            if (Proxy.sDefaultImpl == null && iVrAudioDataDumpManager != null) {
                Proxy.sDefaultImpl = iVrAudioDataDumpManager;
                return true;
            }
            return false;
        }

        public static IVrAudioDataDumpManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
