package com.oculus.aidl.libraryservice;

import X.C06910gm;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;

/* loaded from: classes2.dex */
public interface ILibraryService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryService";

    public class Default implements ILibraryService {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public boolean register(LibraryRegistration libraryRegistration) {
            return false;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public boolean unregister(LibraryRegistration libraryRegistration) {
            return false;
        }
    }

    public abstract class Stub extends Binder implements ILibraryService {
        public static final int TRANSACTION_getPackageInfoPage = 3;
        public static final int TRANSACTION_register = 1;
        public static final int TRANSACTION_unregister = 2;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            LibraryRegistration libraryRegistration;
            int i3;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    if (i == 1) {
                        libraryRegistration = (LibraryRegistration) _Parcel.readTypedObject(parcel, LibraryRegistration.CREATOR);
                        i3 = register(libraryRegistration);
                    } else if (i == 2) {
                        libraryRegistration = (LibraryRegistration) _Parcel.readTypedObject(parcel, LibraryRegistration.CREATOR);
                        i3 = unregister(libraryRegistration);
                    } else if (i == 3) {
                        LibraryPackageInfoPage packageInfoPage = getPackageInfoPage(parcel.readInt(), parcel.readInt(), (LibraryFilters) _Parcel.readTypedObject(parcel, LibraryFilters.CREATOR));
                        parcel2.writeNoException();
                        C06910gm.A14(parcel2, packageInfoPage, 1);
                        return true;
                    }
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    C06910gm.A14(parcel2, libraryRegistration, 1);
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(ILibraryService.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public class Proxy implements ILibraryService {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILibraryService.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    C06910gm.A14(obtain, libraryFilters, 0);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                    return (LibraryPackageInfoPage) _Parcel.readTypedObject(obtain2, LibraryPackageInfoPage.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public boolean register(LibraryRegistration libraryRegistration) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    C06910gm.A14(obtain, libraryRegistration, 0);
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
            public boolean unregister(LibraryRegistration libraryRegistration) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    C06910gm.A14(obtain, libraryRegistration, 0);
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

    LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters);

    boolean register(LibraryRegistration libraryRegistration);

    boolean unregister(LibraryRegistration libraryRegistration);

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
