package oculus.internal.wifitelemetry;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IWifiTelemetryService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.wifitelemetry.IWifiTelemetryService";

    int getPid() throws RemoteException;

    boolean report() throws RemoteException;

    public static class Default implements IWifiTelemetryService {
        @Override // oculus.internal.wifitelemetry.IWifiTelemetryService
        public boolean report() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.wifitelemetry.IWifiTelemetryService
        public int getPid() throws RemoteException {
            return 0;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IWifiTelemetryService {
        static final int TRANSACTION_getPid = 2;
        static final int TRANSACTION_report = 1;

        public Stub() {
            attachInterface(this, IWifiTelemetryService.DESCRIPTOR);
        }

        public static IWifiTelemetryService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IWifiTelemetryService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IWifiTelemetryService)) {
                return (IWifiTelemetryService) queryLocalInterface;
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
                parcel.enforceInterface(IWifiTelemetryService.DESCRIPTOR);
                boolean report = report();
                parcel2.writeNoException();
                parcel2.writeInt(report ? 1 : 0);
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IWifiTelemetryService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IWifiTelemetryService.DESCRIPTOR);
            int pid = getPid();
            parcel2.writeNoException();
            parcel2.writeInt(pid);
            return true;
        }

        private static class Proxy implements IWifiTelemetryService {
            public static IWifiTelemetryService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IWifiTelemetryService.DESCRIPTOR;
            }

            @Override // oculus.internal.wifitelemetry.IWifiTelemetryService
            public boolean report() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IWifiTelemetryService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().report();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.wifitelemetry.IWifiTelemetryService
            public int getPid() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IWifiTelemetryService.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPid();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IWifiTelemetryService iWifiTelemetryService) {
            if (Proxy.sDefaultImpl == null && iWifiTelemetryService != null) {
                Proxy.sDefaultImpl = iWifiTelemetryService;
                return true;
            }
            return false;
        }

        public static IWifiTelemetryService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
