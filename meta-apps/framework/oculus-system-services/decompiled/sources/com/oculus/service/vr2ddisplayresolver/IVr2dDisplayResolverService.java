package com.oculus.service.vr2ddisplayresolver;

import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback;

/* loaded from: classes.dex */
public interface IVr2dDisplayResolverService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverService";

    void onResolveDisplay(Intent intent, int i, IVr2dDisplayResolverServiceCallback iVr2dDisplayResolverServiceCallback, String str) throws RemoteException;

    public static class Default implements IVr2dDisplayResolverService {
        @Override // com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverService
        public void onResolveDisplay(Intent intent, int i, IVr2dDisplayResolverServiceCallback iVr2dDisplayResolverServiceCallback, String str) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVr2dDisplayResolverService {
        static final int TRANSACTION_onResolveDisplay = 1;

        public Stub() {
            attachInterface(this, IVr2dDisplayResolverService.DESCRIPTOR);
        }

        public static IVr2dDisplayResolverService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVr2dDisplayResolverService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVr2dDisplayResolverService)) {
                return (IVr2dDisplayResolverService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Intent intent;
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(IVr2dDisplayResolverService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IVr2dDisplayResolverService.DESCRIPTOR);
            if (parcel.readInt() != 0) {
                intent = (Intent) Intent.CREATOR.createFromParcel(parcel);
            } else {
                intent = null;
            }
            onResolveDisplay(intent, parcel.readInt(), IVr2dDisplayResolverServiceCallback.Stub.asInterface(parcel.readStrongBinder()), parcel.readString());
            return true;
        }

        private static class Proxy implements IVr2dDisplayResolverService {
            public static IVr2dDisplayResolverService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVr2dDisplayResolverService.DESCRIPTOR;
            }

            @Override // com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverService
            public void onResolveDisplay(Intent intent, int i, IVr2dDisplayResolverServiceCallback iVr2dDisplayResolverServiceCallback, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVr2dDisplayResolverService.DESCRIPTOR);
                    if (intent != null) {
                        obtain.writeInt(1);
                        intent.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(iVr2dDisplayResolverServiceCallback != null ? iVr2dDisplayResolverServiceCallback.asBinder() : null);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onResolveDisplay(intent, i, iVr2dDisplayResolverServiceCallback, str);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVr2dDisplayResolverService iVr2dDisplayResolverService) {
            if (Proxy.sDefaultImpl == null && iVr2dDisplayResolverService != null) {
                Proxy.sDefaultImpl = iVr2dDisplayResolverService;
                return true;
            }
            return false;
        }

        public static IVr2dDisplayResolverService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
