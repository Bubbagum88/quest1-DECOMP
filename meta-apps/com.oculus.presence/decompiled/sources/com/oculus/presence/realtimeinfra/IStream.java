package com.oculus.presence.realtimeinfra;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IStream extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.realtimeinfra.IStream";

    public class Default implements IStream {
        @Override // com.oculus.presence.realtimeinfra.IStream
        public final void A1D(byte[] bArr) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.realtimeinfra.IStream
        public final void cancel() {
        }
    }

    public abstract class Stub extends Binder implements IStream {
        public static final int TRANSACTION_amend = 2;
        public static final int TRANSACTION_cancel = 1;

        public class Proxy implements IStream {
            public static IStream sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.realtimeinfra.IStream
            public final void A1D(byte[] bArr) {
                IStream iStream;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStream.DESCRIPTOR);
                    obtain.writeByteArray(bArr);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iStream = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iStream.A1D(bArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStream
            public final void cancel() {
                IStream iStream;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStream.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iStream = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iStream.cancel();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString(IStream.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IStream.DESCRIPTOR);
                cancel();
            } else {
                if (i != 2) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                parcel.enforceInterface(IStream.DESCRIPTOR);
                A1D(parcel.createByteArray());
            }
            parcel2.writeNoException();
            return true;
        }

        public static IStream asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IStream.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IStream)) ? new Proxy(iBinder) : (IStream) queryLocalInterface;
        }

        public static IStream getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IStream iStream) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iStream == null) {
                return false;
            }
            Proxy.sDefaultImpl = iStream;
            return true;
        }

        public Stub() {
            attachInterface(this, IStream.DESCRIPTOR);
        }
    }

    void A1D(byte[] bArr);

    void cancel();
}
