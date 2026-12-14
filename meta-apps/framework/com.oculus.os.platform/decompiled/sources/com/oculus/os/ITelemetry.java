package com.oculus.os;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITelemetry extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.os.ITelemetry";

    void recordEvent(String str, String str2) throws RemoteException;

    public static class Default implements ITelemetry {
        @Override // com.oculus.os.ITelemetry
        public void recordEvent(String str, String str2) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITelemetry {
        static final int TRANSACTION_recordEvent = 1;

        public Stub() {
            attachInterface(this, ITelemetry.DESCRIPTOR);
        }

        public static ITelemetry asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITelemetry.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ITelemetry)) {
                return (ITelemetry) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(ITelemetry.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ITelemetry.DESCRIPTOR);
            recordEvent(parcel.readString(), parcel.readString());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements ITelemetry {
            public static ITelemetry sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITelemetry.DESCRIPTOR;
            }

            @Override // com.oculus.os.ITelemetry
            public void recordEvent(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetry.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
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

        public static boolean setDefaultImpl(ITelemetry iTelemetry) {
            if (Proxy.sDefaultImpl == null && iTelemetry != null) {
                Proxy.sDefaultImpl = iTelemetry;
                return true;
            }
            return false;
        }

        public static ITelemetry getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
