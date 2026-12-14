package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IOsUpdateMonitor extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IOsUpdateMonitor";

    void applyPayload(String str, long j, long j2, String[] strArr) throws RemoteException;

    void cancel() throws RemoteException;

    int getUpdateEngineErrorCode() throws RemoteException;

    int getUpdateEngineState() throws RemoteException;

    void resetStatus() throws RemoteException;

    void resume() throws RemoteException;

    void suspend() throws RemoteException;

    public static class Default implements IOsUpdateMonitor {
        @Override // oculus.internal.IOsUpdateMonitor
        public int getUpdateEngineState() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IOsUpdateMonitor
        public int getUpdateEngineErrorCode() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IOsUpdateMonitor
        public void applyPayload(String str, long j, long j2, String[] strArr) throws RemoteException {
        }

        @Override // oculus.internal.IOsUpdateMonitor
        public void cancel() throws RemoteException {
        }

        @Override // oculus.internal.IOsUpdateMonitor
        public void suspend() throws RemoteException {
        }

        @Override // oculus.internal.IOsUpdateMonitor
        public void resume() throws RemoteException {
        }

        @Override // oculus.internal.IOsUpdateMonitor
        public void resetStatus() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IOsUpdateMonitor {
        static final int TRANSACTION_applyPayload = 3;
        static final int TRANSACTION_cancel = 4;
        static final int TRANSACTION_getUpdateEngineErrorCode = 2;
        static final int TRANSACTION_getUpdateEngineState = 1;
        static final int TRANSACTION_resetStatus = 7;
        static final int TRANSACTION_resume = 6;
        static final int TRANSACTION_suspend = 5;

        public Stub() {
            attachInterface(this, IOsUpdateMonitor.DESCRIPTOR);
        }

        public static IOsUpdateMonitor asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IOsUpdateMonitor.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IOsUpdateMonitor)) {
                return (IOsUpdateMonitor) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IOsUpdateMonitor.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IOsUpdateMonitor.DESCRIPTOR);
                    int updateEngineState = getUpdateEngineState();
                    parcel2.writeNoException();
                    parcel2.writeInt(updateEngineState);
                    return true;
                case 2:
                    parcel.enforceInterface(IOsUpdateMonitor.DESCRIPTOR);
                    int updateEngineErrorCode = getUpdateEngineErrorCode();
                    parcel2.writeNoException();
                    parcel2.writeInt(updateEngineErrorCode);
                    return true;
                case 3:
                    parcel.enforceInterface(IOsUpdateMonitor.DESCRIPTOR);
                    applyPayload(parcel.readString(), parcel.readLong(), parcel.readLong(), parcel.createStringArray());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IOsUpdateMonitor.DESCRIPTOR);
                    cancel();
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IOsUpdateMonitor.DESCRIPTOR);
                    suspend();
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IOsUpdateMonitor.DESCRIPTOR);
                    resume();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IOsUpdateMonitor.DESCRIPTOR);
                    resetStatus();
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IOsUpdateMonitor {
            public static IOsUpdateMonitor sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IOsUpdateMonitor.DESCRIPTOR;
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public int getUpdateEngineState() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOsUpdateMonitor.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUpdateEngineState();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public int getUpdateEngineErrorCode() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOsUpdateMonitor.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUpdateEngineErrorCode();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void applyPayload(String str, long j, long j2, String[] strArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOsUpdateMonitor.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeLong(j);
                    obtain.writeLong(j2);
                    obtain.writeStringArray(strArr);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().applyPayload(str, j, j2, strArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void cancel() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOsUpdateMonitor.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().cancel();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void suspend() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOsUpdateMonitor.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().suspend();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void resume() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOsUpdateMonitor.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().resume();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void resetStatus() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOsUpdateMonitor.DESCRIPTOR);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().resetStatus();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IOsUpdateMonitor iOsUpdateMonitor) {
            if (Proxy.sDefaultImpl == null && iOsUpdateMonitor != null) {
                Proxy.sDefaultImpl = iOsUpdateMonitor;
                return true;
            }
            return false;
        }

        public static IOsUpdateMonitor getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
