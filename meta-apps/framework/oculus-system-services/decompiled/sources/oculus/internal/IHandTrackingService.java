package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IHandTrackingService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IHandTrackingService";

    void setHandTrackingVersion(int i) throws RemoteException;

    public static class Default implements IHandTrackingService {
        @Override // oculus.internal.IHandTrackingService
        public void setHandTrackingVersion(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IHandTrackingService {
        static final int TRANSACTION_setHandTrackingVersion = 1;

        public Stub() {
            attachInterface(this, IHandTrackingService.DESCRIPTOR);
        }

        public static IHandTrackingService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IHandTrackingService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IHandTrackingService)) {
                return (IHandTrackingService) queryLocalInterface;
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
                    parcel2.writeString(IHandTrackingService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IHandTrackingService.DESCRIPTOR);
            setHandTrackingVersion(parcel.readInt());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IHandTrackingService {
            public static IHandTrackingService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IHandTrackingService.DESCRIPTOR;
            }

            @Override // oculus.internal.IHandTrackingService
            public void setHandTrackingVersion(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHandTrackingService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setHandTrackingVersion(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IHandTrackingService iHandTrackingService) {
            if (Proxy.sDefaultImpl == null && iHandTrackingService != null) {
                Proxy.sDefaultImpl = iHandTrackingService;
                return true;
            }
            return false;
        }

        public static IHandTrackingService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
