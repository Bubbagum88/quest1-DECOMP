package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.IProfilingServiceClient;

/* loaded from: classes.dex */
public interface IProfilingService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IProfilingService";

    IProfilingServiceClient createClient() throws RemoteException;

    public static class Default implements IProfilingService {
        @Override // oculus.internal.IProfilingService
        public IProfilingServiceClient createClient() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IProfilingService {
        static final int TRANSACTION_createClient = 1;

        public Stub() {
            attachInterface(this, IProfilingService.DESCRIPTOR);
        }

        public static IProfilingService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IProfilingService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IProfilingService)) {
                return (IProfilingService) queryLocalInterface;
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
                    parcel2.writeString(IProfilingService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IProfilingService.DESCRIPTOR);
            IProfilingServiceClient createClient = createClient();
            parcel2.writeNoException();
            parcel2.writeStrongBinder(createClient != null ? createClient.asBinder() : null);
            return true;
        }

        private static class Proxy implements IProfilingService {
            public static IProfilingService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IProfilingService.DESCRIPTOR;
            }

            @Override // oculus.internal.IProfilingService
            public IProfilingServiceClient createClient() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProfilingService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().createClient();
                    }
                    obtain2.readException();
                    return IProfilingServiceClient.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IProfilingService iProfilingService) {
            if (Proxy.sDefaultImpl == null && iProfilingService != null) {
                Proxy.sDefaultImpl = iProfilingService;
                return true;
            }
            return false;
        }

        public static IProfilingService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
