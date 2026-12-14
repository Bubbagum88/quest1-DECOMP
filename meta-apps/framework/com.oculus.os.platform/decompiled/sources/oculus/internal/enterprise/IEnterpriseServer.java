package oculus.internal.enterprise;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IEnterpriseServer extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.enterprise.IEnterpriseServer";

    Configuration[] getConfigurations() throws RemoteException;

    public static class Default implements IEnterpriseServer {
        @Override // oculus.internal.enterprise.IEnterpriseServer
        public Configuration[] getConfigurations() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IEnterpriseServer {
        static final int TRANSACTION_getConfigurations = 1;

        public Stub() {
            attachInterface(this, IEnterpriseServer.DESCRIPTOR);
        }

        public static IEnterpriseServer asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IEnterpriseServer.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IEnterpriseServer)) {
                return (IEnterpriseServer) queryLocalInterface;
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
                    parcel2.writeString(IEnterpriseServer.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IEnterpriseServer.DESCRIPTOR);
            Configuration[] configurations = getConfigurations();
            parcel2.writeNoException();
            parcel2.writeTypedArray(configurations, 1);
            return true;
        }

        private static class Proxy implements IEnterpriseServer {
            public static IEnterpriseServer sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IEnterpriseServer.DESCRIPTOR;
            }

            @Override // oculus.internal.enterprise.IEnterpriseServer
            public Configuration[] getConfigurations() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IEnterpriseServer.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getConfigurations();
                    }
                    obtain2.readException();
                    return (Configuration[]) obtain2.createTypedArray(Configuration.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IEnterpriseServer iEnterpriseServer) {
            if (Proxy.sDefaultImpl == null && iEnterpriseServer != null) {
                Proxy.sDefaultImpl = iEnterpriseServer;
                return true;
            }
            return false;
        }

        public static IEnterpriseServer getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
