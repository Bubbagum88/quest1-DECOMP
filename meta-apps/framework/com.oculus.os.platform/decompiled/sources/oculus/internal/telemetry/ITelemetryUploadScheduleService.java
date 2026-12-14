package oculus.internal.telemetry;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITelemetryUploadScheduleService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.telemetry.ITelemetryUploadScheduleService";

    void triggerUpload() throws RemoteException;

    public static class Default implements ITelemetryUploadScheduleService {
        @Override // oculus.internal.telemetry.ITelemetryUploadScheduleService
        public void triggerUpload() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITelemetryUploadScheduleService {
        static final int TRANSACTION_triggerUpload = 1;

        public Stub() {
            attachInterface(this, ITelemetryUploadScheduleService.DESCRIPTOR);
        }

        public static ITelemetryUploadScheduleService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITelemetryUploadScheduleService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ITelemetryUploadScheduleService)) {
                return (ITelemetryUploadScheduleService) queryLocalInterface;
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
                parcel.enforceInterface(ITelemetryUploadScheduleService.DESCRIPTOR);
                triggerUpload();
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(ITelemetryUploadScheduleService.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ITelemetryUploadScheduleService {
            public static ITelemetryUploadScheduleService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITelemetryUploadScheduleService.DESCRIPTOR;
            }

            @Override // oculus.internal.telemetry.ITelemetryUploadScheduleService
            public void triggerUpload() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetryUploadScheduleService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().triggerUpload();
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITelemetryUploadScheduleService iTelemetryUploadScheduleService) {
            if (Proxy.sDefaultImpl == null && iTelemetryUploadScheduleService != null) {
                Proxy.sDefaultImpl = iTelemetryUploadScheduleService;
                return true;
            }
            return false;
        }

        public static ITelemetryUploadScheduleService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
