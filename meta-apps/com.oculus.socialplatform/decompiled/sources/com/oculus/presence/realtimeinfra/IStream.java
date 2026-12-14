package com.oculus.presence.realtimeinfra;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public interface IStream extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.realtimeinfra.IStream";

    public static class Default implements IStream {
        @Override // com.oculus.presence.realtimeinfra.IStream
        public void amend(byte[] bArr) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.realtimeinfra.IStream
        public void cancel() throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IStream {
        public static final int TRANSACTION_amend = 2;
        public static final int TRANSACTION_cancel = 1;

        public static class Proxy implements IStream {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IStream.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.realtimeinfra.IStream
            public void amend(byte[] bArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStream.DESCRIPTOR);
                    obtain.writeByteArray(bArr);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStream
            public void cancel() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStream.DESCRIPTOR);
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
                    parcel.enforceInterface(IStream.DESCRIPTOR);
                    if (i == 1) {
                        cancel();
                    } else if (i == 2) {
                        amend(parcel.createByteArray());
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IStream.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IStream asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IStream.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IStream)) ? new Proxy(iBinder) : (IStream) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IStream.DESCRIPTOR);
        }
    }

    void amend(byte[] bArr) throws RemoteException;

    void cancel() throws RemoteException;
}
