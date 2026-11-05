package com.oculus.aidl.libraryservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;

/* loaded from: classes.dex */
public interface ILibraryListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryListener";

    public static class Default implements ILibraryListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public void onProgressChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public void onStatusChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
        }
    }

    void onProgressChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException;

    void onStatusChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException;

    public static abstract class Stub extends Binder implements ILibraryListener {
        static final int TRANSACTION_onProgressChange = 2;
        static final int TRANSACTION_onStatusChange = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ILibraryListener.DESCRIPTOR);
        }

        public static ILibraryListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILibraryListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ILibraryListener)) {
                return (ILibraryListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ILibraryListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(ILibraryListener.DESCRIPTOR);
                onStatusChange(parcel.readInt() != 0 ? LibraryPackageInfo.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ILibraryListener.DESCRIPTOR);
                onProgressChange(parcel.readInt() != 0 ? LibraryPackageInfo.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ILibraryListener {
            public static ILibraryListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILibraryListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public void onStatusChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryListener.DESCRIPTOR);
                    if (libraryPackageInfo != null) {
                        parcelObtain.writeInt(1);
                        libraryPackageInfo.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onStatusChange(libraryPackageInfo);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public void onProgressChange(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILibraryListener.DESCRIPTOR);
                    if (libraryPackageInfo != null) {
                        parcelObtain.writeInt(1);
                        libraryPackageInfo.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onProgressChange(libraryPackageInfo);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ILibraryListener iLibraryListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iLibraryListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iLibraryListener;
            return true;
        }

        public static ILibraryListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
