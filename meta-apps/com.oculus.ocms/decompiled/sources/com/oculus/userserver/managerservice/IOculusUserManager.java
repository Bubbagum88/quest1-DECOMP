package com.oculus.userserver.managerservice;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public interface IOculusUserManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.userserver.managerservice.IOculusUserManager";

    public static class Default implements IOculusUserManager {
        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final boolean A1U() throws RemoteException {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A1t() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final Bundle A3N() throws RemoteException {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final int A3c() throws RemoteException {
            return 0;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final List<Bundle> A3e() throws RemoteException {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final boolean A48() throws RemoteException {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A4E() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A5Y() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A5c(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A5j() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A5m() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A5n(int i) throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A6N() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A6v(Bundle bundle) throws RemoteException {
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

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Type inference failed for: r0v19 */
        /* JADX WARN: Type inference failed for: r0v5 */
        /* JADX WARN: Type inference failed for: r0v9, types: [int] */
        /* JADX WARN: Type inference failed for: r6v0, types: [android.os.Parcel] */
        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            ?? r0;
            boolean zA48;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            A1t();
                            parcel2.writeNoException();
                            return true;
                        case 2:
                            A4E();
                            parcel2.writeNoException();
                            return true;
                        case 3:
                            A6v((Bundle) C04780kz.A0l(parcel, Bundle.CREATOR));
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            List<Bundle> listA3e = A3e();
                            parcel2.writeNoException();
                            parcel2.writeTypedList(listA3e);
                            return true;
                        case 5:
                            zA48 = A3c();
                            parcel2.writeNoException();
                            r0 = zA48;
                            parcel2.writeInt(r0);
                            return true;
                        case 6:
                            A5n(parcel.readInt());
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            A5j();
                            parcel2.writeNoException();
                            return true;
                        case 8:
                            zA48 = A1U();
                            parcel2.writeNoException();
                            r0 = zA48;
                            parcel2.writeInt(r0);
                            return true;
                        case 9:
                            A6N();
                            parcel2.writeNoException();
                            return true;
                        case 10:
                            A5c(parcel.readString(), parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 11:
                            A5Y();
                            parcel2.writeNoException();
                            return true;
                        case TRANSACTION_getSelf /* 12 */:
                            Bundle bundleA3N = A3N();
                            parcel2.writeNoException();
                            if (bundleA3N != null) {
                                parcel2.writeInt(1);
                                bundleA3N.writeToParcel(parcel2, 1);
                                return true;
                            }
                            r0 = 0;
                            parcel2.writeInt(r0);
                            return true;
                        case TRANSACTION_removeUnclaimedUser /* 13 */:
                            A5m();
                            parcel2.writeNoException();
                            return true;
                        case TRANSACTION_isUserForeground /* 14 */:
                            zA48 = A48();
                            parcel2.writeNoException();
                            r0 = zA48;
                            parcel2.writeInt(r0);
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
            public final boolean A1U() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    this.mRemote.transact(8, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A1t() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 1);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final Bundle A3N() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 12);
                    return (Bundle) (parcelObtain2.readInt() != 0 ? Bundle.CREATOR.createFromParcel(parcelObtain2) : null);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final int A3c() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 5);
                    return parcelObtain2.readInt();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final List<Bundle> A3e() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 4);
                    return parcelObtain2.createTypedArrayList(Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final boolean A48() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    this.mRemote.transact(14, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A4E() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 2);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A5Y() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 11);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A5c(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 10);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A5j() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 7);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A5m() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 13);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A5n(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 6);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A6N() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 9);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A6v(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(3, parcelObtain, parcelObtain2, C04790l0.A1M(parcelObtain, bundle, IOculusUserManager.DESCRIPTOR) ? 1 : 0);
                    parcelObtain2.readException();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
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
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IOculusUserManager.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IOculusUserManager)) ? new Proxy(iBinder) : (IOculusUserManager) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IOculusUserManager.DESCRIPTOR);
        }
    }

    public static class _Parcel {
    }

    boolean A1U() throws RemoteException;

    void A1t() throws RemoteException;

    Bundle A3N() throws RemoteException;

    @Deprecated
    int A3c() throws RemoteException;

    List<Bundle> A3e() throws RemoteException;

    boolean A48() throws RemoteException;

    @Deprecated
    void A4E() throws RemoteException;

    void A5Y() throws RemoteException;

    void A5c(String str, String str2) throws RemoteException;

    void A5j() throws RemoteException;

    void A5m() throws RemoteException;

    void A5n(int i) throws RemoteException;

    @Deprecated
    void A6N() throws RemoteException;

    void A6v(Bundle bundle) throws RemoteException;
}
