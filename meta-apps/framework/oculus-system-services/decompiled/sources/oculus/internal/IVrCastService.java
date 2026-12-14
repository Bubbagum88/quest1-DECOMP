package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.IVrCastCallback;

/* loaded from: classes.dex */
public interface IVrCastService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVrCastService";

    VrCastDevice getCurrentDevice() throws RemoteException;

    void registerCallback(IVrCastCallback iVrCastCallback) throws RemoteException;

    void startCast(String str, String str2, boolean z) throws RemoteException;

    void startDiscovery(String str) throws RemoteException;

    void stopCast(String str, String str2) throws RemoteException;

    void stopCastWithError(String str, String str2, String str3) throws RemoteException;

    void stopDiscovery(String str) throws RemoteException;

    void unregisterCallback(IVrCastCallback iVrCastCallback) throws RemoteException;

    public static class Default implements IVrCastService {
        @Override // oculus.internal.IVrCastService
        public void registerCallback(IVrCastCallback iVrCastCallback) throws RemoteException {
        }

        @Override // oculus.internal.IVrCastService
        public void unregisterCallback(IVrCastCallback iVrCastCallback) throws RemoteException {
        }

        @Override // oculus.internal.IVrCastService
        public void startDiscovery(String str) throws RemoteException {
        }

        @Override // oculus.internal.IVrCastService
        public void stopDiscovery(String str) throws RemoteException {
        }

        @Override // oculus.internal.IVrCastService
        public void startCast(String str, String str2, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IVrCastService
        public void stopCast(String str, String str2) throws RemoteException {
        }

        @Override // oculus.internal.IVrCastService
        public void stopCastWithError(String str, String str2, String str3) throws RemoteException {
        }

        @Override // oculus.internal.IVrCastService
        public VrCastDevice getCurrentDevice() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrCastService {
        static final int TRANSACTION_getCurrentDevice = 8;
        static final int TRANSACTION_registerCallback = 1;
        static final int TRANSACTION_startCast = 5;
        static final int TRANSACTION_startDiscovery = 3;
        static final int TRANSACTION_stopCast = 6;
        static final int TRANSACTION_stopCastWithError = 7;
        static final int TRANSACTION_stopDiscovery = 4;
        static final int TRANSACTION_unregisterCallback = 2;

        public Stub() {
            attachInterface(this, IVrCastService.DESCRIPTOR);
        }

        public static IVrCastService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrCastService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrCastService)) {
                return (IVrCastService) queryLocalInterface;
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
                parcel2.writeString(IVrCastService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IVrCastService.DESCRIPTOR);
                    registerCallback(IVrCastCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IVrCastService.DESCRIPTOR);
                    unregisterCallback(IVrCastCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IVrCastService.DESCRIPTOR);
                    startDiscovery(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IVrCastService.DESCRIPTOR);
                    stopDiscovery(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IVrCastService.DESCRIPTOR);
                    startCast(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IVrCastService.DESCRIPTOR);
                    stopCast(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IVrCastService.DESCRIPTOR);
                    stopCastWithError(parcel.readString(), parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IVrCastService.DESCRIPTOR);
                    VrCastDevice currentDevice = getCurrentDevice();
                    parcel2.writeNoException();
                    if (currentDevice != null) {
                        parcel2.writeInt(1);
                        currentDevice.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IVrCastService {
            public static IVrCastService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrCastService.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrCastService
            public void registerCallback(IVrCastCallback iVrCastCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastService.DESCRIPTOR);
                    obtain.writeStrongBinder(iVrCastCallback != null ? iVrCastCallback.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerCallback(iVrCastCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrCastService
            public void unregisterCallback(IVrCastCallback iVrCastCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastService.DESCRIPTOR);
                    obtain.writeStrongBinder(iVrCastCallback != null ? iVrCastCallback.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterCallback(iVrCastCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrCastService
            public void startDiscovery(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startDiscovery(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrCastService
            public void stopDiscovery(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopDiscovery(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrCastService
            public void startCast(String str, String str2, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startCast(str, str2, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrCastService
            public void stopCast(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopCast(str, str2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrCastService
            public void stopCastWithError(String str, String str2, String str3) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeString(str3);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopCastWithError(str, str2, str3);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrCastService
            public VrCastDevice getCurrentDevice() throws RemoteException {
                VrCastDevice vrCastDevice;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastService.DESCRIPTOR);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentDevice();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        vrCastDevice = VrCastDevice.CREATOR.createFromParcel(obtain2);
                    } else {
                        vrCastDevice = null;
                    }
                    return vrCastDevice;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrCastService iVrCastService) {
            if (Proxy.sDefaultImpl == null && iVrCastService != null) {
                Proxy.sDefaultImpl = iVrCastService;
                return true;
            }
            return false;
        }

        public static IVrCastService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
