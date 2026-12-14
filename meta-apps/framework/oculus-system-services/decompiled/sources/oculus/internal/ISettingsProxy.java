package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.IUserSwitchListener;

/* loaded from: classes.dex */
public interface ISettingsProxy extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ISettingsProxy";

    int getCurrentUserId() throws RemoteException;

    int getScreenBrightness() throws RemoteException;

    void registerUserSwitchListener(IUserSwitchListener iUserSwitchListener) throws RemoteException;

    void setScreenBrightness(int i) throws RemoteException;

    void unregisterUserSwitchListener(IUserSwitchListener iUserSwitchListener) throws RemoteException;

    public static class Default implements ISettingsProxy {
        @Override // oculus.internal.ISettingsProxy
        public int getCurrentUserId() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.ISettingsProxy
        public void registerUserSwitchListener(IUserSwitchListener iUserSwitchListener) throws RemoteException {
        }

        @Override // oculus.internal.ISettingsProxy
        public void unregisterUserSwitchListener(IUserSwitchListener iUserSwitchListener) throws RemoteException {
        }

        @Override // oculus.internal.ISettingsProxy
        public int getScreenBrightness() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.ISettingsProxy
        public void setScreenBrightness(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISettingsProxy {
        static final int TRANSACTION_getCurrentUserId = 1;
        static final int TRANSACTION_getScreenBrightness = 4;
        static final int TRANSACTION_registerUserSwitchListener = 2;
        static final int TRANSACTION_setScreenBrightness = 5;
        static final int TRANSACTION_unregisterUserSwitchListener = 3;

        public Stub() {
            attachInterface(this, ISettingsProxy.DESCRIPTOR);
        }

        public static ISettingsProxy asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISettingsProxy.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISettingsProxy)) {
                return (ISettingsProxy) queryLocalInterface;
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
                parcel.enforceInterface(ISettingsProxy.DESCRIPTOR);
                int currentUserId = getCurrentUserId();
                parcel2.writeNoException();
                parcel2.writeInt(currentUserId);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ISettingsProxy.DESCRIPTOR);
                registerUserSwitchListener(IUserSwitchListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ISettingsProxy.DESCRIPTOR);
                unregisterUserSwitchListener(IUserSwitchListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(ISettingsProxy.DESCRIPTOR);
                int screenBrightness = getScreenBrightness();
                parcel2.writeNoException();
                parcel2.writeInt(screenBrightness);
                return true;
            }
            if (i != 5) {
                if (i == 1598968902) {
                    parcel2.writeString(ISettingsProxy.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ISettingsProxy.DESCRIPTOR);
            setScreenBrightness(parcel.readInt());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements ISettingsProxy {
            public static ISettingsProxy sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISettingsProxy.DESCRIPTOR;
            }

            @Override // oculus.internal.ISettingsProxy
            public int getCurrentUserId() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISettingsProxy.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentUserId();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISettingsProxy
            public void registerUserSwitchListener(IUserSwitchListener iUserSwitchListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISettingsProxy.DESCRIPTOR);
                    obtain.writeStrongBinder(iUserSwitchListener != null ? iUserSwitchListener.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerUserSwitchListener(iUserSwitchListener);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISettingsProxy
            public void unregisterUserSwitchListener(IUserSwitchListener iUserSwitchListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISettingsProxy.DESCRIPTOR);
                    obtain.writeStrongBinder(iUserSwitchListener != null ? iUserSwitchListener.asBinder() : null);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterUserSwitchListener(iUserSwitchListener);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISettingsProxy
            public int getScreenBrightness() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISettingsProxy.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getScreenBrightness();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISettingsProxy
            public void setScreenBrightness(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISettingsProxy.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setScreenBrightness(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISettingsProxy iSettingsProxy) {
            if (Proxy.sDefaultImpl == null && iSettingsProxy != null) {
                Proxy.sDefaultImpl = iSettingsProxy;
                return true;
            }
            return false;
        }

        public static ISettingsProxy getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
