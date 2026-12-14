package com.oculus.aidl.libraryservice;

import X.C06910gm;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface ILibraryListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryListener";

    public class Default implements ILibraryListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public void onProgressChange() {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public void onStatusChange() {
        }
    }

    public abstract class Stub extends Binder implements ILibraryListener {
        public static final int TRANSACTION_onProgressChange = 2;
        public static final int TRANSACTION_onStatusChange = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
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

        public class Proxy implements ILibraryListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILibraryListener.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public void onProgressChange() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryListener.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public void onStatusChange() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryListener.DESCRIPTOR);
                    C06910gm.A12(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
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

    void onProgressChange();

    void onStatusChange();
}
