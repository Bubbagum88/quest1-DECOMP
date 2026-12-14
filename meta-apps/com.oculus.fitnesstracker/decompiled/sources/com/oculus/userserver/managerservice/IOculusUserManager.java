package com.oculus.userserver.managerservice;

import X.C06910gm;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.List;

/* loaded from: classes2.dex */
public interface IOculusUserManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.userserver.managerservice.IOculusUserManager";

    public class Default implements IOculusUserManager {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public boolean canAddMoreUsers() {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void createUserAndSwitch() {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public Bundle getSelf() {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public int getUserCount() {
            return 0;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public List getUsers() {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public boolean isUserForeground() {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void lockScreen() {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void refreshUsers() {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void registerUserLogin(String str, String str2) {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void removeSelf() {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void removeUnclaimedUser() {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void removeUser(int i) {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void showUserSwitcher() {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public void updateUser(Bundle bundle) {
        }
    }

    public abstract class Stub extends Binder implements IOculusUserManager {
        public static final int TRANSACTION_canAddMoreUsers = 8;
        public static final int TRANSACTION_createUserAndSwitch = 1;
        public static final int TRANSACTION_getSelf = 12;
        public static final int TRANSACTION_getUserCount = 5;
        public static final int TRANSACTION_getUsers = 4;
        public static final int TRANSACTION_isUserForeground = 14;
        public static final int TRANSACTION_lockScreen = 2;
        public static final int TRANSACTION_refreshUsers = 11;
        public static final int TRANSACTION_registerUserLogin = 10;
        public static final int TRANSACTION_removeSelf = 7;
        public static final int TRANSACTION_removeUnclaimedUser = 13;
        public static final int TRANSACTION_removeUser = 6;
        public static final int TRANSACTION_showUserSwitcher = 9;
        public static final int TRANSACTION_updateUser = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            int i3;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            createUserAndSwitch();
                            parcel2.writeNoException();
                            return true;
                        case 2:
                            lockScreen();
                            parcel2.writeNoException();
                            return true;
                        case 3:
                            updateUser((Bundle) _Parcel.readTypedObject(parcel, Bundle.CREATOR));
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            List users = getUsers();
                            parcel2.writeNoException();
                            parcel2.writeTypedList(users);
                            return true;
                        case 5:
                            i3 = getUserCount();
                            parcel2.writeNoException();
                            parcel2.writeInt(i3);
                            return true;
                        case 6:
                            removeUser(parcel.readInt());
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            removeSelf();
                            parcel2.writeNoException();
                            return true;
                        case 8:
                            i3 = canAddMoreUsers();
                            parcel2.writeNoException();
                            parcel2.writeInt(i3);
                            return true;
                        case 9:
                            showUserSwitcher();
                            parcel2.writeNoException();
                            return true;
                        case 10:
                            registerUserLogin(parcel.readString(), parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 11:
                            refreshUsers();
                            parcel2.writeNoException();
                            return true;
                        case 12:
                            Bundle self = getSelf();
                            parcel2.writeNoException();
                            C06910gm.A14(parcel2, self, 1);
                            return true;
                        case 13:
                            removeUnclaimedUser();
                            parcel2.writeNoException();
                            return true;
                        case 14:
                            i3 = isUserForeground();
                            parcel2.writeNoException();
                            parcel2.writeInt(i3);
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(IOculusUserManager.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public class Proxy implements IOculusUserManager {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IOculusUserManager.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public boolean canAddMoreUsers() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    this.mRemote.transact(8, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void createUserAndSwitch() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public Bundle getSelf() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 12);
                    return (Bundle) _Parcel.readTypedObject(obtain2, Bundle.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public int getUserCount() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 5);
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public List getUsers() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 4);
                    return obtain2.createTypedArrayList(Bundle.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public boolean isUserForeground() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    this.mRemote.transact(14, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void lockScreen() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void refreshUsers() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 11);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void registerUserLogin(String str, String str2) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 10);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void removeSelf() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 7);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void removeUnclaimedUser() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 13);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void removeUser(int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    obtain.writeInt(i);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 6);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void showUserSwitcher() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 9);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public void updateUser(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C06910gm.A14(obtain, bundle, 0);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static IOculusUserManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IOculusUserManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IOculusUserManager)) ? new Proxy(iBinder) : (IOculusUserManager) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IOculusUserManager.DESCRIPTOR);
        }
    }

    boolean canAddMoreUsers();

    void createUserAndSwitch();

    Bundle getSelf();

    @Deprecated
    int getUserCount();

    List getUsers();

    boolean isUserForeground();

    @Deprecated
    void lockScreen();

    void refreshUsers();

    void registerUserLogin(String str, String str2);

    void removeSelf();

    void removeUnclaimedUser();

    void removeUser(int i);

    @Deprecated
    void showUserSwitcher();

    void updateUser(Bundle bundle);

    public class _Parcel {
        public static Object readTypedObject(Parcel parcel, Parcelable.Creator creator) {
            if (parcel.readInt() != 0) {
                return creator.createFromParcel(parcel);
            }
            return null;
        }

        public static void writeTypedObject(Parcel parcel, Parcelable parcelable, int i) {
            C06910gm.A14(parcel, parcelable, i);
        }
    }
}
