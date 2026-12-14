package com.oculus.service.vr2ddisplayresolver;

import android.os.Binder;
import android.os.IBinder;
import android.os.ICancellationSignal;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVr2dDisplayResolverServiceCallback extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback";

    void onCancellable(ICancellationSignal iCancellationSignal) throws RemoteException;

    boolean onResult(int i) throws RemoteException;

    public static class Default implements IVr2dDisplayResolverServiceCallback {
        @Override // com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback
        public void onCancellable(ICancellationSignal iCancellationSignal) throws RemoteException {
        }

        @Override // com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback
        public boolean onResult(int i) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVr2dDisplayResolverServiceCallback {
        static final int TRANSACTION_onCancellable = 1;
        static final int TRANSACTION_onResult = 2;

        public Stub() {
            attachInterface(this, IVr2dDisplayResolverServiceCallback.DESCRIPTOR);
        }

        public static IVr2dDisplayResolverServiceCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVr2dDisplayResolverServiceCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVr2dDisplayResolverServiceCallback)) {
                return (IVr2dDisplayResolverServiceCallback) queryLocalInterface;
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
                parcel.enforceInterface(IVr2dDisplayResolverServiceCallback.DESCRIPTOR);
                onCancellable(ICancellationSignal.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IVr2dDisplayResolverServiceCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IVr2dDisplayResolverServiceCallback.DESCRIPTOR);
            boolean onResult = onResult(parcel.readInt());
            parcel2.writeNoException();
            parcel2.writeInt(onResult ? 1 : 0);
            return true;
        }

        private static class Proxy implements IVr2dDisplayResolverServiceCallback {
            public static IVr2dDisplayResolverServiceCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVr2dDisplayResolverServiceCallback.DESCRIPTOR;
            }

            @Override // com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback
            public void onCancellable(ICancellationSignal iCancellationSignal) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVr2dDisplayResolverServiceCallback.DESCRIPTOR);
                    obtain.writeStrongBinder(iCancellationSignal != null ? iCancellationSignal.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onCancellable(iCancellationSignal);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback
            public boolean onResult(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVr2dDisplayResolverServiceCallback.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().onResult(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVr2dDisplayResolverServiceCallback iVr2dDisplayResolverServiceCallback) {
            if (Proxy.sDefaultImpl == null && iVr2dDisplayResolverServiceCallback != null) {
                Proxy.sDefaultImpl = iVr2dDisplayResolverServiceCallback;
                return true;
            }
            return false;
        }

        public static IVr2dDisplayResolverServiceCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
