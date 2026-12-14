package com.oculus.userserver.managerservice;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;

/* loaded from: classes.dex */
public interface IOculusUserManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.userserver.managerservice.IOculusUserManager";

    public static class Default implements IOculusUserManager {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public boolean canAddMoreUsers() throws RemoteException {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void createUserAndSwitch() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public Bundle getSelf() throws RemoteException {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public int getUserCount() throws RemoteException {
            return 0;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public List<Bundle> getUsers() throws RemoteException {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public boolean isUserForeground() throws RemoteException {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void lockScreen() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void refreshUsers() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void registerUserLogin(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void removeSelf() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void removeUnclaimedUser() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void removeUser(int i) throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void showUserSwitcher() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void updateUser(Bundle bundle) throws RemoteException {
        }
    }

    boolean canAddMoreUsers() throws RemoteException;

    void createUserAndSwitch() throws RemoteException;

    Bundle getSelf() throws RemoteException;

    @Deprecated
    int getUserCount() throws RemoteException;

    List<Bundle> getUsers() throws RemoteException;

    boolean isUserForeground() throws RemoteException;

    @Deprecated
    void lockScreen() throws RemoteException;

    void refreshUsers() throws RemoteException;

    void registerUserLogin(String str, String str2) throws RemoteException;

    void removeSelf() throws RemoteException;

    void removeUnclaimedUser() throws RemoteException;

    void removeUser(int i) throws RemoteException;

    @Deprecated
    void showUserSwitcher() throws RemoteException;

    void updateUser(Bundle bundle) throws RemoteException;

    public static abstract class Stub extends Binder implements IOculusUserManager {
        static final int TRANSACTION_canAddMoreUsers = 8;
        static final int TRANSACTION_createUserAndSwitch = 1;
        static final int TRANSACTION_getSelf = 12;
        static final int TRANSACTION_getUserCount = 5;
        static final int TRANSACTION_getUsers = 4;
        static final int TRANSACTION_isUserForeground = 14;
        static final int TRANSACTION_lockScreen = 2;
        static final int TRANSACTION_refreshUsers = 11;
        static final int TRANSACTION_registerUserLogin = 10;
        static final int TRANSACTION_removeSelf = 7;
        static final int TRANSACTION_removeUnclaimedUser = 13;
        static final int TRANSACTION_removeUser = 6;
        static final int TRANSACTION_showUserSwitcher = 9;
        static final int TRANSACTION_updateUser = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IOculusUserManager.DESCRIPTOR);
        }

        public static IOculusUserManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IOculusUserManager.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IOculusUserManager)) {
                return (IOculusUserManager) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IOculusUserManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    createUserAndSwitch();
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    lockScreen();
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    updateUser(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    List<Bundle> users = getUsers();
                    parcel2.writeNoException();
                    parcel2.writeTypedList(users);
                    return true;
                case 5:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    int userCount = getUserCount();
                    parcel2.writeNoException();
                    parcel2.writeInt(userCount);
                    return true;
                case 6:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    removeUser(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    removeSelf();
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    boolean canAddMoreUsers = canAddMoreUsers();
                    parcel2.writeNoException();
                    parcel2.writeInt(canAddMoreUsers ? 1 : 0);
                    return true;
                case 9:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    showUserSwitcher();
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    registerUserLogin(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case TRANSACTION_refreshUsers /* 11 */:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    refreshUsers();
                    parcel2.writeNoException();
                    return true;
                case TRANSACTION_getSelf /* 12 */:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    Bundle self = getSelf();
                    parcel2.writeNoException();
                    if (self != null) {
                        parcel2.writeInt(1);
                        self.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case TRANSACTION_removeUnclaimedUser /* 13 */:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    removeUnclaimedUser();
                    parcel2.writeNoException();
                    return true;
                case TRANSACTION_isUserForeground /* 14 */:
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    boolean isUserForeground = isUserForeground();
                    parcel2.writeNoException();
                    parcel2.writeInt(isUserForeground ? 1 : 0);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        static class Proxy implements IOculusUserManager {
            public static IOculusUserManager sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IOculusUserManager.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void createUserAndSwitch() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().createUserAndSwitch();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void lockScreen() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().lockScreen();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void updateUser(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().updateUser(bundle);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public List<Bundle> getUsers() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUsers();
                    }
                    obtain2.readException();
                    return obtain2.createTypedArrayList(Bundle.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public int getUserCount() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUserCount();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void removeUser(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeUser(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void removeSelf() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeSelf();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public boolean canAddMoreUsers() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().canAddMoreUsers();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void showUserSwitcher() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showUserSwitcher();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void registerUserLogin(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerUserLogin(str, str2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void refreshUsers() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(Stub.TRANSACTION_refreshUsers, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().refreshUsers();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public Bundle getSelf() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(Stub.TRANSACTION_getSelf, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSelf();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void removeUnclaimedUser() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(Stub.TRANSACTION_removeUnclaimedUser, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeUnclaimedUser();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public boolean isUserForeground() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    if (!this.mRemote.transact(Stub.TRANSACTION_isUserForeground, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isUserForeground();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IOculusUserManager iOculusUserManager) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iOculusUserManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iOculusUserManager;
            return true;
        }

        public static IOculusUserManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
