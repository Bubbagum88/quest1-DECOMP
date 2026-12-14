package com.oculus.aidl.libraryservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public interface ILibraryService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryService";

    public static class Default implements ILibraryService {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public boolean register(LibraryRegistration libraryRegistration) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public boolean unregister(LibraryRegistration libraryRegistration) throws RemoteException {
            return false;
        }
    }

    public static abstract class Stub extends Binder implements ILibraryService {
        public static final int TRANSACTION_getPackageInfoPage = 3;
        public static final int TRANSACTION_register = 1;
        public static final int TRANSACTION_unregister = 2;

        public static class Proxy implements ILibraryService {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILibraryService.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    C1Gc.A1H(obtain, libraryFilters, 0);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                    return (LibraryPackageInfoPage) C1Gc.A0n(obtain2, LibraryPackageInfoPage.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public boolean register(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    C1Gc.A1H(obtain, libraryRegistration, 0);
                    boolean z = C1Ge.A03(this.mRemote, obtain, obtain2, 1) != 0;
                    if (obtain2.readInt() != 0) {
                        libraryRegistration.readFromParcel(obtain2);
                    }
                    return z;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public boolean unregister(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    C1Gc.A1H(obtain, libraryRegistration, 0);
                    boolean z = C1Ge.A03(this.mRemote, obtain, obtain2, 2) != 0;
                    if (obtain2.readInt() != 0) {
                        libraryRegistration.readFromParcel(obtain2);
                    }
                    return z;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            LibraryRegistration libraryRegistration;
            int i3;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    if (i == 1) {
                        libraryRegistration = (LibraryRegistration) C1Gc.A0n(parcel, LibraryRegistration.CREATOR);
                        i3 = register(libraryRegistration);
                    } else if (i == 2) {
                        libraryRegistration = (LibraryRegistration) C1Gc.A0n(parcel, LibraryRegistration.CREATOR);
                        i3 = unregister(libraryRegistration);
                    } else if (i == 3) {
                        LibraryPackageInfoPage packageInfoPage = getPackageInfoPage(parcel.readInt(), parcel.readInt(), (LibraryFilters) C1Gc.A0n(parcel, LibraryFilters.CREATOR));
                        parcel2.writeNoException();
                        C1Gc.A1H(parcel2, packageInfoPage, 1);
                        return true;
                    }
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    C1Gc.A1H(parcel2, libraryRegistration, 1);
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(ILibraryService.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static ILibraryService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ILibraryService.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ILibraryService)) ? new Proxy(iBinder) : (ILibraryService) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ILibraryService.DESCRIPTOR);
        }
    }

    LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) throws RemoteException;

    boolean register(LibraryRegistration libraryRegistration) throws RemoteException;

    boolean unregister(LibraryRegistration libraryRegistration) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
