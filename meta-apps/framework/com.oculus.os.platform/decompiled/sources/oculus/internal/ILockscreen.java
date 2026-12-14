package oculus.internal;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ILockscreen extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ILockscreen";

    boolean canShowUserSwitcher() throws RemoteException;

    Bundle checkPinAgainstPolicy(String str, String str2) throws RemoteException;

    boolean isDeviceLockDisabled() throws RemoteException;

    int lockStatus() throws RemoteException;

    Bundle reAuth(String str) throws RemoteException;

    void removeLock(String str) throws RemoteException;

    void setDeviceLockDisabled(boolean z, String str) throws RemoteException;

    void setLock(String str, String str2, boolean z) throws RemoteException;

    void showLockscreen() throws RemoteException;

    void showTooManyDevicesScreen() throws RemoteException;

    void showUserSwitcher() throws RemoteException;

    public static class Default implements ILockscreen {
        @Override // oculus.internal.ILockscreen
        public void showLockscreen() throws RemoteException {
        }

        @Override // oculus.internal.ILockscreen
        public boolean canShowUserSwitcher() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ILockscreen
        public void showUserSwitcher() throws RemoteException {
        }

        @Override // oculus.internal.ILockscreen
        public void showTooManyDevicesScreen() throws RemoteException {
        }

        @Override // oculus.internal.ILockscreen
        public int lockStatus() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.ILockscreen
        public Bundle reAuth(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ILockscreen
        public Bundle checkPinAgainstPolicy(String str, String str2) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ILockscreen
        public void setLock(String str, String str2, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.ILockscreen
        public void removeLock(String str) throws RemoteException {
        }

        @Override // oculus.internal.ILockscreen
        public boolean isDeviceLockDisabled() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ILockscreen
        public void setDeviceLockDisabled(boolean z, String str) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ILockscreen {
        static final int TRANSACTION_canShowUserSwitcher = 2;
        static final int TRANSACTION_checkPinAgainstPolicy = 7;
        static final int TRANSACTION_isDeviceLockDisabled = 10;
        static final int TRANSACTION_lockStatus = 5;
        static final int TRANSACTION_reAuth = 6;
        static final int TRANSACTION_removeLock = 9;
        static final int TRANSACTION_setDeviceLockDisabled = 11;
        static final int TRANSACTION_setLock = 8;
        static final int TRANSACTION_showLockscreen = 1;
        static final int TRANSACTION_showTooManyDevicesScreen = 4;
        static final int TRANSACTION_showUserSwitcher = 3;

        public Stub() {
            attachInterface(this, ILockscreen.DESCRIPTOR);
        }

        public static ILockscreen asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ILockscreen.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ILockscreen)) {
                return (ILockscreen) queryLocalInterface;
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
                parcel2.writeString(ILockscreen.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    showLockscreen();
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    boolean canShowUserSwitcher = canShowUserSwitcher();
                    parcel2.writeNoException();
                    parcel2.writeInt(canShowUserSwitcher ? 1 : 0);
                    return true;
                case 3:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    showUserSwitcher();
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    showTooManyDevicesScreen();
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    int lockStatus = lockStatus();
                    parcel2.writeNoException();
                    parcel2.writeInt(lockStatus);
                    return true;
                case 6:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    Bundle reAuth = reAuth(parcel.readString());
                    parcel2.writeNoException();
                    if (reAuth != null) {
                        parcel2.writeInt(1);
                        reAuth.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 7:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    Bundle checkPinAgainstPolicy = checkPinAgainstPolicy(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    if (checkPinAgainstPolicy != null) {
                        parcel2.writeInt(1);
                        checkPinAgainstPolicy.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 8:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    setLock(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    removeLock(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    boolean isDeviceLockDisabled = isDeviceLockDisabled();
                    parcel2.writeNoException();
                    parcel2.writeInt(isDeviceLockDisabled ? 1 : 0);
                    return true;
                case 11:
                    parcel.enforceInterface(ILockscreen.DESCRIPTOR);
                    setDeviceLockDisabled(parcel.readInt() != 0, parcel.readString());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ILockscreen {
            public static ILockscreen sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ILockscreen.DESCRIPTOR;
            }

            @Override // oculus.internal.ILockscreen
            public void showLockscreen() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showLockscreen();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public boolean canShowUserSwitcher() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().canShowUserSwitcher();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public void showUserSwitcher() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showUserSwitcher();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public void showTooManyDevicesScreen() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showTooManyDevicesScreen();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public int lockStatus() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().lockStatus();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public Bundle reAuth(String str) throws RemoteException {
                Bundle bundle;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().reAuth(str);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        bundle = (Bundle) Bundle.CREATOR.createFromParcel(obtain2);
                    } else {
                        bundle = null;
                    }
                    return bundle;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public Bundle checkPinAgainstPolicy(String str, String str2) throws RemoteException {
                Bundle bundle;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().checkPinAgainstPolicy(str, str2);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        bundle = (Bundle) Bundle.CREATOR.createFromParcel(obtain2);
                    } else {
                        bundle = null;
                    }
                    return bundle;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public void setLock(String str, String str2, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setLock(str, str2, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public void removeLock(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeLock(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public boolean isDeviceLockDisabled() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isDeviceLockDisabled();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ILockscreen
            public void setDeviceLockDisabled(boolean z, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILockscreen.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setDeviceLockDisabled(z, str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ILockscreen iLockscreen) {
            if (Proxy.sDefaultImpl == null && iLockscreen != null) {
                Proxy.sDefaultImpl = iLockscreen;
                return true;
            }
            return false;
        }

        public static ILockscreen getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
