package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.IVrFocusListener;
import oculus.internal.IVrTopActivityListener;

/* loaded from: classes.dex */
public interface IVrFocusService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVrFocusService";

    ClientStatus[] getClientFocusStatus(int i, int[] iArr) throws RemoteException;

    String[] getForegroundApps() throws RemoteException;

    ImmersiveApp getImmersiveApp() throws RemoteException;

    String getTopActivity() throws RemoteException;

    boolean registerVrFocusListener(IVrFocusListener iVrFocusListener, int i) throws RemoteException;

    boolean registerVrTopActivityListener(IVrTopActivityListener iVrTopActivityListener) throws RemoteException;

    void setAppState(int i, int i2) throws RemoteException;

    boolean unregisterVrFocusListener(int i) throws RemoteException;

    boolean unregisterVrTopActivityListener() throws RemoteException;

    public static class Default implements IVrFocusService {
        @Override // oculus.internal.IVrFocusService
        public ClientStatus[] getClientFocusStatus(int i, int[] iArr) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrFocusService
        public boolean registerVrFocusListener(IVrFocusListener iVrFocusListener, int i) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IVrFocusService
        public boolean unregisterVrFocusListener(int i) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IVrFocusService
        public boolean registerVrTopActivityListener(IVrTopActivityListener iVrTopActivityListener) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IVrFocusService
        public boolean unregisterVrTopActivityListener() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IVrFocusService
        public void setAppState(int i, int i2) throws RemoteException {
        }

        @Override // oculus.internal.IVrFocusService
        public ImmersiveApp getImmersiveApp() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrFocusService
        public String getTopActivity() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrFocusService
        public String[] getForegroundApps() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrFocusService {
        static final int TRANSACTION_getClientFocusStatus = 1;
        static final int TRANSACTION_getForegroundApps = 9;
        static final int TRANSACTION_getImmersiveApp = 7;
        static final int TRANSACTION_getTopActivity = 8;
        static final int TRANSACTION_registerVrFocusListener = 2;
        static final int TRANSACTION_registerVrTopActivityListener = 4;
        static final int TRANSACTION_setAppState = 6;
        static final int TRANSACTION_unregisterVrFocusListener = 3;
        static final int TRANSACTION_unregisterVrTopActivityListener = 5;

        public Stub() {
            attachInterface(this, IVrFocusService.DESCRIPTOR);
        }

        public static IVrFocusService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrFocusService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrFocusService)) {
                return (IVrFocusService) queryLocalInterface;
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
                parcel2.writeString(IVrFocusService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IVrFocusService.DESCRIPTOR);
                    ClientStatus[] clientFocusStatus = getClientFocusStatus(parcel.readInt(), parcel.createIntArray());
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(clientFocusStatus, 1);
                    return true;
                case 2:
                    parcel.enforceInterface(IVrFocusService.DESCRIPTOR);
                    boolean registerVrFocusListener = registerVrFocusListener(IVrFocusListener.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(registerVrFocusListener ? 1 : 0);
                    return true;
                case 3:
                    parcel.enforceInterface(IVrFocusService.DESCRIPTOR);
                    boolean unregisterVrFocusListener = unregisterVrFocusListener(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(unregisterVrFocusListener ? 1 : 0);
                    return true;
                case 4:
                    parcel.enforceInterface(IVrFocusService.DESCRIPTOR);
                    boolean registerVrTopActivityListener = registerVrTopActivityListener(IVrTopActivityListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    parcel2.writeInt(registerVrTopActivityListener ? 1 : 0);
                    return true;
                case 5:
                    parcel.enforceInterface(IVrFocusService.DESCRIPTOR);
                    boolean unregisterVrTopActivityListener = unregisterVrTopActivityListener();
                    parcel2.writeNoException();
                    parcel2.writeInt(unregisterVrTopActivityListener ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface(IVrFocusService.DESCRIPTOR);
                    setAppState(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IVrFocusService.DESCRIPTOR);
                    ImmersiveApp immersiveApp = getImmersiveApp();
                    parcel2.writeNoException();
                    if (immersiveApp != null) {
                        parcel2.writeInt(1);
                        immersiveApp.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 8:
                    parcel.enforceInterface(IVrFocusService.DESCRIPTOR);
                    String topActivity = getTopActivity();
                    parcel2.writeNoException();
                    parcel2.writeString(topActivity);
                    return true;
                case 9:
                    parcel.enforceInterface(IVrFocusService.DESCRIPTOR);
                    String[] foregroundApps = getForegroundApps();
                    parcel2.writeNoException();
                    parcel2.writeStringArray(foregroundApps);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IVrFocusService {
            public static IVrFocusService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrFocusService.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrFocusService
            public ClientStatus[] getClientFocusStatus(int i, int[] iArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeIntArray(iArr);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getClientFocusStatus(i, iArr);
                    }
                    obtain2.readException();
                    return (ClientStatus[]) obtain2.createTypedArray(ClientStatus.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusService
            public boolean registerVrFocusListener(IVrFocusListener iVrFocusListener, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusService.DESCRIPTOR);
                    obtain.writeStrongBinder(iVrFocusListener != null ? iVrFocusListener.asBinder() : null);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerVrFocusListener(iVrFocusListener, i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusService
            public boolean unregisterVrFocusListener(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().unregisterVrFocusListener(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusService
            public boolean registerVrTopActivityListener(IVrTopActivityListener iVrTopActivityListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusService.DESCRIPTOR);
                    obtain.writeStrongBinder(iVrTopActivityListener != null ? iVrTopActivityListener.asBinder() : null);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerVrTopActivityListener(iVrTopActivityListener);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusService
            public boolean unregisterVrTopActivityListener() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusService.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().unregisterVrTopActivityListener();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusService
            public void setAppState(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setAppState(i, i2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusService
            public ImmersiveApp getImmersiveApp() throws RemoteException {
                ImmersiveApp immersiveApp;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusService.DESCRIPTOR);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getImmersiveApp();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        immersiveApp = ImmersiveApp.CREATOR.createFromParcel(obtain2);
                    } else {
                        immersiveApp = null;
                    }
                    return immersiveApp;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusService
            public String getTopActivity() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusService.DESCRIPTOR);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getTopActivity();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusService
            public String[] getForegroundApps() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusService.DESCRIPTOR);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getForegroundApps();
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrFocusService iVrFocusService) {
            if (Proxy.sDefaultImpl == null && iVrFocusService != null) {
                Proxy.sDefaultImpl = iVrFocusService;
                return true;
            }
            return false;
        }

        public static IVrFocusService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
