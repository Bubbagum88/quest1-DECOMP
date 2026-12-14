package oculus.internal.remote;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.remote.IControllerCalibrationResult;

/* loaded from: classes.dex */
public interface IControllerCalibrationCallback extends IInterface {
    public static final int CALIBRATION_ENDED = 2;
    public static final int CALIBRATION_RESTARTED = 1;
    public static final int CALIBRATION_RESULT_SENT = 4;
    public static final int CALIBRATION_SAMPLING_STARTED = 3;
    public static final int CALIBRATION_STARTED = 0;
    public static final int CALIBRATION_STATUS_COUNT = 7;
    public static final int CALIBRATION_TIMED_OUT = 5;
    public static final String DESCRIPTOR = "oculus.internal.remote.IControllerCalibrationCallback";
    public static final int OBSERVED_CONTROLLER_DISCONNECTED = 6;

    void onResult(IControllerCalibrationResult iControllerCalibrationResult) throws RemoteException;

    void onStatus(int i) throws RemoteException;

    public static class Default implements IControllerCalibrationCallback {
        @Override // oculus.internal.remote.IControllerCalibrationCallback
        public void onStatus(int i) throws RemoteException {
        }

        @Override // oculus.internal.remote.IControllerCalibrationCallback
        public void onResult(IControllerCalibrationResult iControllerCalibrationResult) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IControllerCalibrationCallback {
        static final int TRANSACTION_onResult = 2;
        static final int TRANSACTION_onStatus = 1;

        public Stub() {
            attachInterface(this, IControllerCalibrationCallback.DESCRIPTOR);
        }

        public static IControllerCalibrationCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IControllerCalibrationCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IControllerCalibrationCallback)) {
                return (IControllerCalibrationCallback) queryLocalInterface;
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
                parcel.enforceInterface(IControllerCalibrationCallback.DESCRIPTOR);
                onStatus(parcel.readInt());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IControllerCalibrationCallback.DESCRIPTOR);
                onResult(IControllerCalibrationResult.Stub.asInterface(parcel.readStrongBinder()));
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IControllerCalibrationCallback.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IControllerCalibrationCallback {
            public static IControllerCalibrationCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IControllerCalibrationCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.remote.IControllerCalibrationCallback
            public void onStatus(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IControllerCalibrationCallback.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onStatus(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IControllerCalibrationCallback
            public void onResult(IControllerCalibrationResult iControllerCalibrationResult) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IControllerCalibrationCallback.DESCRIPTOR);
                    obtain.writeStrongBinder(iControllerCalibrationResult != null ? iControllerCalibrationResult.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onResult(iControllerCalibrationResult);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IControllerCalibrationCallback iControllerCalibrationCallback) {
            if (Proxy.sDefaultImpl == null && iControllerCalibrationCallback != null) {
                Proxy.sDefaultImpl = iControllerCalibrationCallback;
                return true;
            }
            return false;
        }

        public static IControllerCalibrationCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
