package oculus.internal.power;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrPowerManagerClient extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.power.IVrPowerManagerClient";

    void onStateChange(int i) throws RemoteException;

    public static class Default implements IVrPowerManagerClient {
        @Override // oculus.internal.power.IVrPowerManagerClient
        public void onStateChange(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrPowerManagerClient {
        static final int TRANSACTION_onStateChange = 1;

        public Stub() {
            attachInterface(this, IVrPowerManagerClient.DESCRIPTOR);
        }

        public static IVrPowerManagerClient asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrPowerManagerClient.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrPowerManagerClient)) {
                return (IVrPowerManagerClient) queryLocalInterface;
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
                parcel.enforceInterface(IVrPowerManagerClient.DESCRIPTOR);
                onStateChange(parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IVrPowerManagerClient.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IVrPowerManagerClient {
            public static IVrPowerManagerClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrPowerManagerClient.DESCRIPTOR;
            }

            @Override // oculus.internal.power.IVrPowerManagerClient
            public void onStateChange(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrPowerManagerClient.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onStateChange(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrPowerManagerClient iVrPowerManagerClient) {
            if (Proxy.sDefaultImpl == null && iVrPowerManagerClient != null) {
                Proxy.sDefaultImpl = iVrPowerManagerClient;
                return true;
            }
            return false;
        }

        public static IVrPowerManagerClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
