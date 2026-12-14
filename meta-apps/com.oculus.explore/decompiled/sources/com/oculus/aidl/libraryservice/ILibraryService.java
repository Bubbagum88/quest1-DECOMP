package com.oculus.aidl.libraryservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;

/* loaded from: classes.dex */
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

    LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) throws RemoteException;

    boolean register(LibraryRegistration libraryRegistration) throws RemoteException;

    boolean unregister(LibraryRegistration libraryRegistration) throws RemoteException;

    public static abstract class Stub extends Binder implements ILibraryService {
        static final int TRANSACTION_getPackageInfoPage = 3;
        static final int TRANSACTION_register = 1;
        static final int TRANSACTION_unregister = 2;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ILibraryService.DESCRIPTOR);
        }

        public static ILibraryService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ILibraryService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ILibraryService)) {
                return (ILibraryService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i > 0 && i <= 16777215) {
                parcel.enforceInterface(ILibraryService.DESCRIPTOR);
            }
            if (i == 1598968902) {
                parcel2.writeString(ILibraryService.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                LibraryRegistration libraryRegistration = (LibraryRegistration) _Parcel.readTypedObject(parcel, LibraryRegistration.CREATOR);
                boolean register = register(libraryRegistration);
                parcel2.writeNoException();
                parcel2.writeInt(register ? 1 : 0);
                _Parcel.writeTypedObject(parcel2, libraryRegistration, 1);
            } else if (i == 2) {
                LibraryRegistration libraryRegistration2 = (LibraryRegistration) _Parcel.readTypedObject(parcel, LibraryRegistration.CREATOR);
                boolean unregister = unregister(libraryRegistration2);
                parcel2.writeNoException();
                parcel2.writeInt(unregister ? 1 : 0);
                _Parcel.writeTypedObject(parcel2, libraryRegistration2, 1);
            } else if (i == 3) {
                LibraryPackageInfoPage packageInfoPage = getPackageInfoPage(parcel.readInt(), parcel.readInt(), (LibraryFilters) _Parcel.readTypedObject(parcel, LibraryFilters.CREATOR));
                parcel2.writeNoException();
                _Parcel.writeTypedObject(parcel2, packageInfoPage, 1);
            } else {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            return true;
        }

        static class Proxy implements ILibraryService {
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILibraryService.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public boolean register(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    _Parcel.writeTypedObject(obtain, libraryRegistration, 0);
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                    boolean z = obtain2.readInt() != 0;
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
                    _Parcel.writeTypedObject(obtain, libraryRegistration, 0);
                    this.mRemote.transact(2, obtain, obtain2, 0);
                    obtain2.readException();
                    boolean z = obtain2.readInt() != 0;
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
            public LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    _Parcel.writeTypedObject(obtain, libraryFilters, 0);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                    return (LibraryPackageInfoPage) _Parcel.readTypedObject(obtain2, LibraryPackageInfoPage.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }
    }

    public static class _Parcel {
        /* JADX INFO: Access modifiers changed from: private */
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            if (parcel.readInt() != 0) {
                return creator.createFromParcel(parcel);
            }
            return null;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            if (t != null) {
                parcel.writeInt(1);
                t.writeToParcel(parcel, i);
            } else {
                parcel.writeInt(0);
            }
        }
    }
}
