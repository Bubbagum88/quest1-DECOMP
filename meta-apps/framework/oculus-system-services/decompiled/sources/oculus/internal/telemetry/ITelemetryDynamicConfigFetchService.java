package oculus.internal.telemetry;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITelemetryDynamicConfigFetchService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.telemetry.ITelemetryDynamicConfigFetchService";

    void triggerConfigFetch() throws RemoteException;

    public static class Default implements ITelemetryDynamicConfigFetchService {
        @Override // oculus.internal.telemetry.ITelemetryDynamicConfigFetchService
        public void triggerConfigFetch() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITelemetryDynamicConfigFetchService {
        static final int TRANSACTION_triggerConfigFetch = 1;

        public Stub() {
            attachInterface(this, ITelemetryDynamicConfigFetchService.DESCRIPTOR);
        }

        public static ITelemetryDynamicConfigFetchService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITelemetryDynamicConfigFetchService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ITelemetryDynamicConfigFetchService)) {
                return (ITelemetryDynamicConfigFetchService) queryLocalInterface;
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
                parcel.enforceInterface(ITelemetryDynamicConfigFetchService.DESCRIPTOR);
                triggerConfigFetch();
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(ITelemetryDynamicConfigFetchService.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ITelemetryDynamicConfigFetchService {
            public static ITelemetryDynamicConfigFetchService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITelemetryDynamicConfigFetchService.DESCRIPTOR;
            }

            @Override // oculus.internal.telemetry.ITelemetryDynamicConfigFetchService
            public void triggerConfigFetch() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetryDynamicConfigFetchService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().triggerConfigFetch();
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITelemetryDynamicConfigFetchService iTelemetryDynamicConfigFetchService) {
            if (Proxy.sDefaultImpl == null && iTelemetryDynamicConfigFetchService != null) {
                Proxy.sDefaultImpl = iTelemetryDynamicConfigFetchService;
                return true;
            }
            return false;
        }

        public static ITelemetryDynamicConfigFetchService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
