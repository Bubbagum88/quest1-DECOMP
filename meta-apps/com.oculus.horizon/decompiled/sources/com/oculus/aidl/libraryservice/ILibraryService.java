package com.oculus.aidl.libraryservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import java.util.List;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public interface ILibraryService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryService";

    public static class Default implements ILibraryService {
        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A1Z(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final LibraryPackageInfoPage A3M(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A47(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A48(String str, List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A68(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final boolean A6y(LibraryRegistration libraryRegistration) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A7I(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A8g(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A8h(String str, List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final boolean A8i(LibraryRegistration libraryRegistration) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ILibraryService {
        public static final int TRANSACTION_cancel = 5;
        public static final int TRANSACTION_getPackageInfoPage = 10;
        public static final int TRANSACTION_install = 3;
        public static final int TRANSACTION_installAsset = 4;
        public static final int TRANSACTION_pause = 6;
        public static final int TRANSACTION_register = 1;
        public static final int TRANSACTION_resume = 7;
        public static final int TRANSACTION_uninstall = 8;
        public static final int TRANSACTION_uninstallAssets = 9;
        public static final int TRANSACTION_unregister = 2;

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            LibraryRegistration libraryRegistration;
            int iA8i;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            libraryRegistration = (LibraryRegistration) C08520qb.A0h(parcel, LibraryRegistration.CREATOR);
                            iA8i = A6y(libraryRegistration);
                            parcel2.writeNoException();
                            parcel2.writeInt(iA8i);
                            C08520qb.A11(parcel2, libraryRegistration, 1);
                            return true;
                        case 2:
                            libraryRegistration = (LibraryRegistration) C08520qb.A0h(parcel, LibraryRegistration.CREATOR);
                            iA8i = A8i(libraryRegistration);
                            parcel2.writeNoException();
                            parcel2.writeInt(iA8i);
                            C08520qb.A11(parcel2, libraryRegistration, 1);
                            return true;
                        case 3:
                            A47(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            A48(parcel.readString(), parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 5:
                            A1Z(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 6:
                            A68(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            A7I(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 8:
                            A8g(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 9:
                            A8h(parcel.readString(), parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 10:
                            LibraryPackageInfoPage libraryPackageInfoPageA3M = A3M(parcel.readInt(), parcel.readInt(), (LibraryFilters) C08520qb.A0h(parcel, LibraryFilters.CREATOR));
                            parcel2.writeNoException();
                            C08520qb.A11(parcel2, libraryPackageInfoPageA3M, 1);
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(ILibraryService.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ILibraryService {
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A1Z(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 5);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final LibraryPackageInfoPage A3M(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeInt(i2);
                    C08520qb.A11(parcelObtain, libraryFilters, 0);
                    this.mRemote.transact(10, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? LibraryPackageInfoPage.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A47(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 3);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A48(String str, List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeStringList(list);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 4);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A68(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 6);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final boolean A6y(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    C08520qb.A11(parcelObtain, libraryRegistration, 0);
                    boolean z = C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 1) != 0;
                    if (parcelObtain2.readInt() != 0) {
                        libraryRegistration.A00(parcelObtain2);
                    }
                    return z;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A7I(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 7);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A8g(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 8);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A8h(String str, List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeStringList(list);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 9);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final boolean A8i(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    C08520qb.A11(parcelObtain, libraryRegistration, 0);
                    boolean z = C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 2) != 0;
                    if (parcelObtain2.readInt() != 0) {
                        libraryRegistration.A00(parcelObtain2);
                    }
                    return z;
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

        public static ILibraryService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILibraryService.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof ILibraryService)) ? new Proxy(iBinder) : (ILibraryService) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ILibraryService.DESCRIPTOR);
        }
    }

    public static class _Parcel {
    }

    void A1Z(List<String> list) throws RemoteException;

    LibraryPackageInfoPage A3M(int i, int i2, LibraryFilters libraryFilters) throws RemoteException;

    void A47(List<String> list) throws RemoteException;

    void A48(String str, List<String> list) throws RemoteException;

    void A68(List<String> list) throws RemoteException;

    boolean A6y(LibraryRegistration libraryRegistration) throws RemoteException;

    void A7I(List<String> list) throws RemoteException;

    void A8g(List<String> list) throws RemoteException;

    void A8h(String str, List<String> list) throws RemoteException;

    boolean A8i(LibraryRegistration libraryRegistration) throws RemoteException;
}
