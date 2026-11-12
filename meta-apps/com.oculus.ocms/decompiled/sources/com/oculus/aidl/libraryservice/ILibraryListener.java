package com.oculus.aidl.libraryservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public interface ILibraryListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryListener";

    public static class Default implements ILibraryListener {
        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public final void A4k(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public final void A4v(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ILibraryListener {
        public static final int TRANSACTION_onProgressChange = 2;
        public static final int TRANSACTION_onStatusChange = 1;

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILibraryListener.DESCRIPTOR);
                    if (i == 1) {
                        A4v((LibraryPackageInfo) C04780kz.A0l(parcel, LibraryPackageInfo.CREATOR));
                    } else if (i == 2) {
                        A4k((LibraryPackageInfo) C04780kz.A0l(parcel, LibraryPackageInfo.CREATOR));
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(ILibraryListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ILibraryListener {
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public final void A4k(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(2, parcelObtain, parcelObtain2, C04790l0.A1M(parcelObtain, libraryPackageInfo, ILibraryListener.DESCRIPTOR) ? 1 : 0);
                    parcelObtain2.readException();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public final void A4v(LibraryPackageInfo libraryPackageInfo) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(1, parcelObtain, parcelObtain2, C04790l0.A1M(parcelObtain, libraryPackageInfo, ILibraryListener.DESCRIPTOR) ? 1 : 0);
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

        public static ILibraryListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILibraryListener.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof ILibraryListener)) ? new Proxy(iBinder) : (ILibraryListener) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ILibraryListener.DESCRIPTOR);
        }
    }

    public static class _Parcel {
    }

    void A4k(LibraryPackageInfo libraryPackageInfo) throws RemoteException;

    void A4v(LibraryPackageInfo libraryPackageInfo) throws RemoteException;
}
