package com.oculus.aidl.libraryservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import java.util.List;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public interface ILibraryService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryService";

    public static class Default implements ILibraryService {
        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A1X(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final LibraryPackageInfoPage A3D(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A3t(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A3u(String str, List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A52(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final boolean A5Z(LibraryRegistration libraryRegistration) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A5s(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A6p(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A6q(String str, List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final boolean A6r(LibraryRegistration libraryRegistration) throws RemoteException {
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
            int iA6r;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            libraryRegistration = (LibraryRegistration) C04780kz.A0l(parcel, LibraryRegistration.CREATOR);
                            iA6r = A5Z(libraryRegistration);
                            parcel2.writeNoException();
                            parcel2.writeInt(iA6r);
                            _Parcel.A00(parcel2, libraryRegistration, 1);
                            return true;
                        case 2:
                            libraryRegistration = (LibraryRegistration) C04780kz.A0l(parcel, LibraryRegistration.CREATOR);
                            iA6r = A6r(libraryRegistration);
                            parcel2.writeNoException();
                            parcel2.writeInt(iA6r);
                            _Parcel.A00(parcel2, libraryRegistration, 1);
                            return true;
                        case 3:
                            A3t(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            A3u(parcel.readString(), parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 5:
                            A1X(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 6:
                            A52(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            A5s(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 8:
                            A6p(parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 9:
                            A6q(parcel.readString(), parcel.createStringArrayList());
                            parcel2.writeNoException();
                            return true;
                        case 10:
                            LibraryPackageInfoPage libraryPackageInfoPageA3D = A3D(parcel.readInt(), parcel.readInt(), (LibraryFilters) C04780kz.A0l(parcel, LibraryFilters.CREATOR));
                            parcel2.writeNoException();
                            _Parcel.A00(parcel2, libraryPackageInfoPageA3D, 1);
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
            public final void A1X(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 5);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final LibraryPackageInfoPage A3D(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeInt(i2);
                    _Parcel.A00(parcelObtain, libraryFilters, 0);
                    this.mRemote.transact(10, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? LibraryPackageInfoPage.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A3t(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 3);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A3u(String str, List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeStringList(list);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 4);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A52(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 6);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final boolean A5Z(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    _Parcel.A00(parcelObtain, libraryRegistration, 0);
                    this.mRemote.transact(1, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    boolean z = parcelObtain2.readInt() != 0;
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
            public final void A5s(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 7);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A6p(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 8);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A6q(String str, List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeStringList(list);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 9);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final boolean A6r(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    _Parcel.A00(parcelObtain, libraryRegistration, 0);
                    this.mRemote.transact(2, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    boolean z = parcelObtain2.readInt() != 0;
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
        public static <T extends Parcelable> void A00(Parcel parcel, T t, int i) {
            if (t == null) {
                parcel.writeInt(0);
            } else {
                parcel.writeInt(1);
                t.writeToParcel(parcel, i);
            }
        }
    }

    void A1X(List<String> list) throws RemoteException;

    LibraryPackageInfoPage A3D(int i, int i2, LibraryFilters libraryFilters) throws RemoteException;

    void A3t(List<String> list) throws RemoteException;

    void A3u(String str, List<String> list) throws RemoteException;

    void A52(List<String> list) throws RemoteException;

    boolean A5Z(LibraryRegistration libraryRegistration) throws RemoteException;

    void A5s(List<String> list) throws RemoteException;

    void A6p(List<String> list) throws RemoteException;

    void A6q(String str, List<String> list) throws RemoteException;

    boolean A6r(LibraryRegistration libraryRegistration) throws RemoteException;
}
