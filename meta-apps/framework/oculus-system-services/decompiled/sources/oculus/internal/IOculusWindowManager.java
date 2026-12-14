package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.ISystemKeyEventHandler;
import oculus.internal.IWindowLayoutObserver;

/* loaded from: classes.dex */
public interface IOculusWindowManager extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IOculusWindowManager";

    boolean registerSystemKeyEventHandler(ISystemKeyEventHandler iSystemKeyEventHandler) throws RemoteException;

    boolean registerWindowLayoutObserver(IWindowLayoutObserver iWindowLayoutObserver) throws RemoteException;

    boolean unregisterSystemKeyEventHandler(ISystemKeyEventHandler iSystemKeyEventHandler) throws RemoteException;

    void unregisterWindowLayoutObserver(IWindowLayoutObserver iWindowLayoutObserver) throws RemoteException;

    public static class Default implements IOculusWindowManager {
        @Override // oculus.internal.IOculusWindowManager
        public boolean registerWindowLayoutObserver(IWindowLayoutObserver iWindowLayoutObserver) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IOculusWindowManager
        public void unregisterWindowLayoutObserver(IWindowLayoutObserver iWindowLayoutObserver) throws RemoteException {
        }

        @Override // oculus.internal.IOculusWindowManager
        public boolean registerSystemKeyEventHandler(ISystemKeyEventHandler iSystemKeyEventHandler) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IOculusWindowManager
        public boolean unregisterSystemKeyEventHandler(ISystemKeyEventHandler iSystemKeyEventHandler) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IOculusWindowManager {
        static final int TRANSACTION_registerSystemKeyEventHandler = 3;
        static final int TRANSACTION_registerWindowLayoutObserver = 1;
        static final int TRANSACTION_unregisterSystemKeyEventHandler = 4;
        static final int TRANSACTION_unregisterWindowLayoutObserver = 2;

        public Stub() {
            attachInterface(this, IOculusWindowManager.DESCRIPTOR);
        }

        public static IOculusWindowManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IOculusWindowManager.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IOculusWindowManager)) {
                return (IOculusWindowManager) queryLocalInterface;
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
                parcel.enforceInterface(IOculusWindowManager.DESCRIPTOR);
                boolean registerWindowLayoutObserver = registerWindowLayoutObserver(IWindowLayoutObserver.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeInt(registerWindowLayoutObserver ? 1 : 0);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IOculusWindowManager.DESCRIPTOR);
                unregisterWindowLayoutObserver(IWindowLayoutObserver.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IOculusWindowManager.DESCRIPTOR);
                boolean registerSystemKeyEventHandler = registerSystemKeyEventHandler(ISystemKeyEventHandler.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeInt(registerSystemKeyEventHandler ? 1 : 0);
                return true;
            }
            if (i != 4) {
                if (i == 1598968902) {
                    parcel2.writeString(IOculusWindowManager.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IOculusWindowManager.DESCRIPTOR);
            boolean unregisterSystemKeyEventHandler = unregisterSystemKeyEventHandler(ISystemKeyEventHandler.Stub.asInterface(parcel.readStrongBinder()));
            parcel2.writeNoException();
            parcel2.writeInt(unregisterSystemKeyEventHandler ? 1 : 0);
            return true;
        }

        private static class Proxy implements IOculusWindowManager {
            public static IOculusWindowManager sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IOculusWindowManager.DESCRIPTOR;
            }

            @Override // oculus.internal.IOculusWindowManager
            public boolean registerWindowLayoutObserver(IWindowLayoutObserver iWindowLayoutObserver) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusWindowManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iWindowLayoutObserver != null ? iWindowLayoutObserver.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerWindowLayoutObserver(iWindowLayoutObserver);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IOculusWindowManager
            public void unregisterWindowLayoutObserver(IWindowLayoutObserver iWindowLayoutObserver) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusWindowManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iWindowLayoutObserver != null ? iWindowLayoutObserver.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterWindowLayoutObserver(iWindowLayoutObserver);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IOculusWindowManager
            public boolean registerSystemKeyEventHandler(ISystemKeyEventHandler iSystemKeyEventHandler) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusWindowManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iSystemKeyEventHandler != null ? iSystemKeyEventHandler.asBinder() : null);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerSystemKeyEventHandler(iSystemKeyEventHandler);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IOculusWindowManager
            public boolean unregisterSystemKeyEventHandler(ISystemKeyEventHandler iSystemKeyEventHandler) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusWindowManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iSystemKeyEventHandler != null ? iSystemKeyEventHandler.asBinder() : null);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().unregisterSystemKeyEventHandler(iSystemKeyEventHandler);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IOculusWindowManager iOculusWindowManager) {
            if (Proxy.sDefaultImpl == null && iOculusWindowManager != null) {
                Proxy.sDefaultImpl = iOculusWindowManager;
                return true;
            }
            return false;
        }

        public static IOculusWindowManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
