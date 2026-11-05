package com.oculus.userserver.managerservice;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;
import kotlin.C08520qb;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public interface IOculusUserManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.userserver.managerservice.IOculusUserManager";

    public static class Default implements IOculusUserManager {
        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final boolean A1W() throws RemoteException {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A1y() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final Bundle A3X() throws RemoteException {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final int A3p() throws RemoteException {
            return 0;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final List<Bundle> A3q() throws RemoteException {
            return null;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final boolean A4U() throws RemoteException {
            return false;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A4d() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A6x() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A71(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A79() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A7B() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A7C(int i) throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A7y() throws RemoteException {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A8m(Bundle bundle) throws RemoteException {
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
            boolean zA4U;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IOculusUserManager.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            A1y();
                            parcel2.writeNoException();
                            return true;
                        case 2:
                            A4d();
                            parcel2.writeNoException();
                            return true;
                        case 3:
                            A8m((Bundle) C08520qb.A0h(parcel, Bundle.CREATOR));
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            List<Bundle> listA3q = A3q();
                            parcel2.writeNoException();
                            parcel2.writeTypedList(listA3q);
                            return true;
                        case 5:
                            zA4U = A3p();
                            parcel2.writeNoException();
                            r0 = zA4U;
                            parcel2.writeInt(r0);
                            return true;
                        case 6:
                            A7C(parcel.readInt());
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            A79();
                            parcel2.writeNoException();
                            return true;
                        case 8:
                            zA4U = A1W();
                            parcel2.writeNoException();
                            r0 = zA4U;
                            parcel2.writeInt(r0);
                            return true;
                        case 9:
                            A7y();
                            parcel2.writeNoException();
                            return true;
                        case 10:
                            A71(parcel.readString(), parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 11:
                            A6x();
                            parcel2.writeNoException();
                            return true;
                        case 12:
                            Bundle bundleA3X = A3X();
                            parcel2.writeNoException();
                            if (bundleA3X != null) {
                                parcel2.writeInt(1);
                                bundleA3X.writeToParcel(parcel2, 1);
                                return true;
                            }
                            r0 = 0;
                            parcel2.writeInt(r0);
                            return true;
                        case 13:
                            A7B();
                            parcel2.writeNoException();
                            return true;
                        case 14:
                            zA4U = A4U();
                            parcel2.writeNoException();
                            r0 = zA4U;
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
            public final boolean A1W() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 8) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A1y() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 1);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final Bundle A3X() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 12);
                    return (Bundle) (parcelObtain2.readInt() != 0 ? Bundle.CREATOR.createFromParcel(parcelObtain2) : null);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final int A3p() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 5);
                    return parcelObtain2.readInt();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final List<Bundle> A3q() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 4);
                    return parcelObtain2.createTypedArrayList(Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final boolean A4U() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 14) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A4d() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 2);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A6x() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 11);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A71(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08530qc.A10(parcelObtain, IOculusUserManager.DESCRIPTOR, str, str2);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 10);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A79() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 7);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A7B() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 13);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A7C(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 6);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A7y() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IOculusUserManager.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 9);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.userserver.managerservice.IOculusUserManager
            public final void A8m(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(3, parcelObtain, parcelObtain2, C08530qc.A1X(parcelObtain, bundle, IOculusUserManager.DESCRIPTOR) ? 1 : 0);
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

    boolean A1W() throws RemoteException;

    void A1y() throws RemoteException;

    Bundle A3X() throws RemoteException;

    @Deprecated
    int A3p() throws RemoteException;

    List<Bundle> A3q() throws RemoteException;

    boolean A4U() throws RemoteException;

    @Deprecated
    void A4d() throws RemoteException;

    void A6x() throws RemoteException;

    void A71(String str, String str2) throws RemoteException;

    void A79() throws RemoteException;

    void A7B() throws RemoteException;

    void A7C(int i) throws RemoteException;

    @Deprecated
    void A7y() throws RemoteException;

    void A8m(Bundle bundle) throws RemoteException;
}
