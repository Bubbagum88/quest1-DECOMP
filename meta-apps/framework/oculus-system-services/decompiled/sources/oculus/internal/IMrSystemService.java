package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IMrSystemService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IMrSystemService";

    void initGraphicBuffers() throws RemoteException;

    void onEvent(int i) throws RemoteException;

    public static class Default implements IMrSystemService {
        @Override // oculus.internal.IMrSystemService
        public void initGraphicBuffers() throws RemoteException {
        }

        @Override // oculus.internal.IMrSystemService
        public void onEvent(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IMrSystemService {
        static final int TRANSACTION_initGraphicBuffers = 1;
        static final int TRANSACTION_onEvent = 2;

        public Stub() {
            attachInterface(this, IMrSystemService.DESCRIPTOR);
        }

        public static IMrSystemService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMrSystemService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IMrSystemService)) {
                return (IMrSystemService) queryLocalInterface;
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
                parcel.enforceInterface(IMrSystemService.DESCRIPTOR);
                initGraphicBuffers();
                parcel2.writeNoException();
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IMrSystemService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IMrSystemService.DESCRIPTOR);
            onEvent(parcel.readInt());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IMrSystemService {
            public static IMrSystemService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IMrSystemService.DESCRIPTOR;
            }

            @Override // oculus.internal.IMrSystemService
            public void initGraphicBuffers() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMrSystemService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().initGraphicBuffers();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IMrSystemService
            public void onEvent(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMrSystemService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onEvent(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IMrSystemService iMrSystemService) {
            if (Proxy.sDefaultImpl == null && iMrSystemService != null) {
                Proxy.sDefaultImpl = iMrSystemService;
                return true;
            }
            return false;
        }

        public static IMrSystemService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
