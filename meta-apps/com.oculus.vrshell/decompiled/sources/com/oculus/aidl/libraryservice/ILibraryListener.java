package com.oculus.aidl.libraryservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;

/* loaded from: classes.dex */
public interface ILibraryListener extends IInterface {
    void onProgressChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException;

    void onStatusChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException;

    public static abstract class Stub extends Binder implements ILibraryListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.aidl.libraryservice.ILibraryListener");
        }

        public static ILibraryListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.aidl.libraryservice.ILibraryListener");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ILibraryListener)) {
                return (ILibraryListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.aidl.libraryservice.ILibraryListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryListener");
                onStatusChange(parcel.readInt() != 0 ? LibraryPackageInfo.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.aidl.libraryservice.ILibraryListener");
                onProgressChange(parcel.readInt() != 0 ? LibraryPackageInfo.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements ILibraryListener {
            public static ILibraryListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public final void onStatusChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryListener");
                    if (libraryPackageInfo != null) {
                        parcelObtain.writeInt(1);
                        libraryPackageInfo.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.onStatusChange(libraryPackageInfo);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public final void onProgressChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.aidl.libraryservice.ILibraryListener");
                    if (libraryPackageInfo != null) {
                        parcelObtain.writeInt(1);
                        libraryPackageInfo.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.onProgressChange(libraryPackageInfo);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
