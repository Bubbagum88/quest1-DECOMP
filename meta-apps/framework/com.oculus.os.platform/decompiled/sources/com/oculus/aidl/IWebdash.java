package com.oculus.aidl;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IWebdash extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.IWebdash";

    void configureEvent(String str, String str2, String str3, String str4) throws RemoteException;

    void recordEvent(String str, String str2) throws RemoteException;

    public static class Default implements IWebdash {
        @Override // com.oculus.aidl.IWebdash
        public void configureEvent(String str, String str2, String str3, String str4) throws RemoteException {
        }

        @Override // com.oculus.aidl.IWebdash
        public void recordEvent(String str, String str2) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IWebdash {
        static final int TRANSACTION_configureEvent = 1;
        static final int TRANSACTION_recordEvent = 2;

        public Stub() {
            attachInterface(this, IWebdash.DESCRIPTOR);
        }

        public static IWebdash asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IWebdash.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IWebdash)) {
                return (IWebdash) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1) {
                parcel.enforceInterface(IWebdash.DESCRIPTOR);
                configureEvent(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IWebdash.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IWebdash.DESCRIPTOR);
            recordEvent(parcel.readString(), parcel.readString());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IWebdash {
            public static IWebdash sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IWebdash.DESCRIPTOR;
            }

            @Override // com.oculus.aidl.IWebdash
            public void configureEvent(String str, String str2, String str3, String str4) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IWebdash.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeString(str3);
                    obtain.writeString(str4);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().configureEvent(str, str2, str3, str4);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IWebdash
            public void recordEvent(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IWebdash.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().recordEvent(str, str2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IWebdash iWebdash) {
            if (Proxy.sDefaultImpl == null && iWebdash != null) {
                Proxy.sDefaultImpl = iWebdash;
                return true;
            }
            return false;
        }

        public static IWebdash getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
