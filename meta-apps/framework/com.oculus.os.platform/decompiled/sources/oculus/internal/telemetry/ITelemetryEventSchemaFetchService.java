package oculus.internal.telemetry;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITelemetryEventSchemaFetchService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.telemetry.ITelemetryEventSchemaFetchService";

    void triggerEventSchemaFetch() throws RemoteException;

    public static class Default implements ITelemetryEventSchemaFetchService {
        @Override // oculus.internal.telemetry.ITelemetryEventSchemaFetchService
        public void triggerEventSchemaFetch() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITelemetryEventSchemaFetchService {
        static final int TRANSACTION_triggerEventSchemaFetch = 1;

        public Stub() {
            attachInterface(this, ITelemetryEventSchemaFetchService.DESCRIPTOR);
        }

        public static ITelemetryEventSchemaFetchService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITelemetryEventSchemaFetchService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ITelemetryEventSchemaFetchService)) {
                return (ITelemetryEventSchemaFetchService) queryLocalInterface;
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
                    parcel2.writeString(ITelemetryEventSchemaFetchService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ITelemetryEventSchemaFetchService.DESCRIPTOR);
            triggerEventSchemaFetch();
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements ITelemetryEventSchemaFetchService {
            public static ITelemetryEventSchemaFetchService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITelemetryEventSchemaFetchService.DESCRIPTOR;
            }

            @Override // oculus.internal.telemetry.ITelemetryEventSchemaFetchService
            public void triggerEventSchemaFetch() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetryEventSchemaFetchService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().triggerEventSchemaFetch();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITelemetryEventSchemaFetchService iTelemetryEventSchemaFetchService) {
            if (Proxy.sDefaultImpl == null && iTelemetryEventSchemaFetchService != null) {
                Proxy.sDefaultImpl = iTelemetryEventSchemaFetchService;
                return true;
            }
            return false;
        }

        public static ITelemetryEventSchemaFetchService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
