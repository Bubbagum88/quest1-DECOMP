package com.oculus.userserver.managerservice;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;
import kotlin.C0122Wf;

/* loaded from: classes2.dex */
public interface IOculusUserManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.userserver.managerservice.IOculusUserManager";

    public static class Default implements IOculusUserManager {
        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final boolean A0j() throws RemoteException {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A0u() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final Bundle A1N() throws RemoteException {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final int A1R() throws RemoteException {
            return 0;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final List<Bundle> A1S() throws RemoteException {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final boolean A1c() throws RemoteException {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A1f() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2V() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2X(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2a() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2b() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2c(int i) throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2v() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A31(Bundle bundle) throws RemoteException {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IOculusUserManager {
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
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            int i3;
            int i4;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            A0u();
                            parcel2.writeNoException();
                            return true;
                        case 2:
                            A1f();
                            parcel2.writeNoException();
                            return true;
                        case 3:
                            A31((Bundle) (parcel.readInt() != 0 ? Bundle.CREATOR.createFromParcel(parcel) : null));
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            List<Bundle> A1S = A1S();
                            parcel2.writeNoException();
                            parcel2.writeTypedList(A1S);
                            return true;
                        case 5:
                            i4 = A1R();
                            parcel2.writeNoException();
                            i3 = i4;
                            parcel2.writeInt(i3);
                            return true;
                        case 6:
                            A2c(parcel.readInt());
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            A2a();
                            parcel2.writeNoException();
                            return true;
                        case 8:
                            i4 = A0j();
                            parcel2.writeNoException();
                            i3 = i4;
                            parcel2.writeInt(i3);
                            return true;
                        case 9:
                            A2v();
                            parcel2.writeNoException();
                            return true;
                        case 10:
                            A2X(parcel.readString(), parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 11:
                            A2V();
                            parcel2.writeNoException();
                            return true;
                        case 12:
                            Bundle A1N = A1N();
                            parcel2.writeNoException();
                            if (A1N != null) {
                                parcel2.writeInt(1);
                                A1N.writeToParcel(parcel2, 1);
                                return true;
                            }
                            i3 = 0;
                            parcel2.writeInt(i3);
                            return true;
                        case 13:
                            A2b();
                            parcel2.writeNoException();
                            return true;
                        case 14:
                            i4 = A1c();
                            parcel2.writeNoException();
                            i3 = i4;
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

        public static class Proxy implements IOculusUserManager {
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final boolean A0j() throws RemoteException {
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
            public final void A0u() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final Bundle A1N() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 12);
                    return (Bundle) (obtain2.readInt() != 0 ? Bundle.CREATOR.createFromParcel(obtain2) : null);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final int A1R() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 5);
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final List<Bundle> A1S() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 4);
                    return obtain2.createTypedArrayList(Bundle.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final boolean A1c() throws RemoteException {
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
            public final void A1f() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A2V() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 11);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A2X(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 10);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A2a() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 7);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A2b() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 13);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A2c(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    obtain.writeInt(i);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 6);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A2v() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C0122Wf.A0K(this.mRemote, obtain, obtain2, 9);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A31(Bundle bundle) throws RemoteException {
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
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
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

    public static class _Parcel {
    }

    boolean A0j() throws RemoteException;

    void A0u() throws RemoteException;

    Bundle A1N() throws RemoteException;

    @Deprecated
    int A1R() throws RemoteException;

    List<Bundle> A1S() throws RemoteException;

    boolean A1c() throws RemoteException;

    @Deprecated
    void A1f() throws RemoteException;

    void A2V() throws RemoteException;

    void A2X(String str, String str2) throws RemoteException;

    void A2a() throws RemoteException;

    void A2b() throws RemoteException;

    void A2c(int i) throws RemoteException;

    @Deprecated
    void A2v() throws RemoteException;

    void A31(Bundle bundle) throws RemoteException;
}
