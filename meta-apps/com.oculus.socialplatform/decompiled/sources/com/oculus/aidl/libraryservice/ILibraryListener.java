package com.oculus.aidl.libraryservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public interface ILibraryListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryListener";

    public static class Default implements ILibraryListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public void onProgressChange() throws RemoteException {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public void onStatusChange() throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements ILibraryListener {
        public static final int TRANSACTION_onProgressChange = 2;
        public static final int TRANSACTION_onStatusChange = 1;

        public static class Proxy implements ILibraryListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILibraryListener.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public void onProgressChange() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryListener.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public void onStatusChange() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryListener.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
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

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILibraryListener.DESCRIPTOR);
                    if (i == 1) {
                        onStatusChange();
                    } else if (i == 2) {
                        onProgressChange();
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

        public static ILibraryListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ILibraryListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ILibraryListener)) ? new Proxy(iBinder) : (ILibraryListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ILibraryListener.DESCRIPTOR);
        }
    }

    void onProgressChange() throws RemoteException;

    void onStatusChange() throws RemoteException;
}
