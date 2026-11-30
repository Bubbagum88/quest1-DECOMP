package com.oculus.aidl.libraryservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import java.util.List;

/* loaded from: classes.dex */
public interface ILibraryService extends IInterface {
    void cancel(List<String> list) throws RemoteException;

    LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) throws RemoteException;

    void install(List<String> list) throws RemoteException;

    void installAsset(String str, List<String> list) throws RemoteException;

    void pause(List<String> list) throws RemoteException;

    boolean register(LibraryRegistration libraryRegistration) throws RemoteException;

    void resume(List<String> list) throws RemoteException;

    void uninstall(List<String> list) throws RemoteException;

    void uninstallAssets(String str, List<String> list) throws RemoteException;

    boolean unregister(LibraryRegistration libraryRegistration) throws RemoteException;

    public static abstract class Stub extends Binder implements ILibraryService {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.aidl.libraryservice.ILibraryService");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    LibraryRegistration libraryRegistrationCreateFromParcel = parcel.readInt() != 0 ? LibraryRegistration.CREATOR.createFromParcel(parcel) : null;
                    boolean zRegister = register(libraryRegistrationCreateFromParcel);
                    parcel2.writeNoException();
                    parcel2.writeInt(zRegister ? 1 : 0);
                    if (libraryRegistrationCreateFromParcel != null) {
                        parcel2.writeInt(1);
                        libraryRegistrationCreateFromParcel.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    LibraryRegistration libraryRegistrationCreateFromParcel2 = parcel.readInt() != 0 ? LibraryRegistration.CREATOR.createFromParcel(parcel) : null;
                    boolean zUnregister = unregister(libraryRegistrationCreateFromParcel2);
                    parcel2.writeNoException();
                    parcel2.writeInt(zUnregister ? 1 : 0);
                    if (libraryRegistrationCreateFromParcel2 != null) {
                        parcel2.writeInt(1);
                        libraryRegistrationCreateFromParcel2.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    install(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    installAsset(parcel.readString(), parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    cancel(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    pause(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    resume(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    uninstall(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    uninstallAssets(parcel.readString(), parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryService");
                    LibraryPackageInfoPage packageInfoPage = getPackageInfoPage(parcel.readInt(), parcel.readInt(), parcel.readInt() != 0 ? LibraryFilters.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (packageInfoPage != null) {
                        parcel2.writeInt(1);
                        packageInfoPage.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static class Proxy implements ILibraryService {
            public static ILibraryService sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final boolean register(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    boolean z = true;
                    if (libraryRegistration != null) {
                        parcelObtain.writeInt(1);
                        libraryRegistration.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.register(libraryRegistration);
                    }
                    parcelObtain2.readException();
                    if (parcelObtain2.readInt() == 0) {
                        z = false;
                    }
                    if (parcelObtain2.readInt() != 0) {
                        libraryRegistration.readFromParcel(parcelObtain2);
                    }
                    return z;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final boolean unregister(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    boolean z = true;
                    if (libraryRegistration != null) {
                        parcelObtain.writeInt(1);
                        libraryRegistration.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.unregister(libraryRegistration);
                    }
                    parcelObtain2.readException();
                    if (parcelObtain2.readInt() == 0) {
                        z = false;
                    }
                    if (parcelObtain2.readInt() != 0) {
                        libraryRegistration.readFromParcel(parcelObtain2);
                    }
                    return z;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void install(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.install(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void installAsset(String str, List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    parcelObtain.writeString(str);
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.installAsset(str, list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void cancel(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.cancel(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void pause(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.pause(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void resume(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.resume(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void uninstall(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.uninstall(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void uninstallAssets(String str, List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    parcelObtain.writeString(str);
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.uninstallAssets(str, list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryService");
                    parcelObtain.writeInt(i);
                    parcelObtain.writeInt(i2);
                    if (libraryFilters != null) {
                        parcelObtain.writeInt(1);
                        libraryFilters.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getPackageInfoPage(i, i2, libraryFilters);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? LibraryPackageInfoPage.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
