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
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryService";

    public static class Default implements ILibraryService {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public void cancel(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public void install(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public void installAsset(String str, List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public void pause(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public boolean register(LibraryRegistration libraryRegistration) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public void resume(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public void uninstall(List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public void uninstallAssets(String str, List<String> list) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public boolean unregister(LibraryRegistration libraryRegistration) throws RemoteException {
            return false;
        }
    }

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
        static final int TRANSACTION_cancel = 5;
        static final int TRANSACTION_getPackageInfoPage = 10;
        static final int TRANSACTION_install = 3;
        static final int TRANSACTION_installAsset = 4;
        static final int TRANSACTION_pause = 6;
        static final int TRANSACTION_register = 1;
        static final int TRANSACTION_resume = 7;
        static final int TRANSACTION_uninstall = 8;
        static final int TRANSACTION_uninstallAssets = 9;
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
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILibraryService.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ILibraryService)) {
                return (ILibraryService) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ILibraryService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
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
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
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
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    install(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    installAsset(parcel.readString(), parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    cancel(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    pause(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    resume(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    uninstall(parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
                    uninstallAssets(parcel.readString(), parcel.createStringArrayList());
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(ILibraryService.DESCRIPTOR);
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

        private static class Proxy implements ILibraryService {
            public static ILibraryService sDefaultImpl;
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
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    boolean z = true;
                    if (libraryRegistration != null) {
                        parcelObtain.writeInt(1);
                        libraryRegistration.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().register(libraryRegistration);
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
            public boolean unregister(LibraryRegistration libraryRegistration) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    boolean z = true;
                    if (libraryRegistration != null) {
                        parcelObtain.writeInt(1);
                        libraryRegistration.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().unregister(libraryRegistration);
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
            public void install(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().install(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public void installAsset(String str, List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().installAsset(str, list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public void cancel(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().cancel(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public void pause(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().pause(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public void resume(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().resume(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public void uninstall(List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().uninstall(list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public void uninstallAssets(String str, List<String> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeStringList(list);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().uninstallAssets(str, list);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public LibraryPackageInfoPage getPackageInfoPage(int i, int i2, LibraryFilters libraryFilters) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeInt(i2);
                    if (libraryFilters != null) {
                        parcelObtain.writeInt(1);
                        libraryFilters.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPackageInfoPage(i, i2, libraryFilters);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? LibraryPackageInfoPage.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ILibraryService iLibraryService) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iLibraryService == null) {
                return false;
            }
            Proxy.sDefaultImpl = iLibraryService;
            return true;
        }

        public static ILibraryService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
