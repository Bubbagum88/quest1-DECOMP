package oculus.internal.faceeye;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IEyeUserCalibrationCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.faceeye.IEyeUserCalibrationCallback";

    void onEyeUserCalibration(int i) throws RemoteException;

    public static class Default implements IEyeUserCalibrationCallback {
        @Override // oculus.internal.faceeye.IEyeUserCalibrationCallback
        public void onEyeUserCalibration(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IEyeUserCalibrationCallback {
        static final int TRANSACTION_onEyeUserCalibration = 1;

        public Stub() {
            attachInterface(this, IEyeUserCalibrationCallback.DESCRIPTOR);
        }

        public static IEyeUserCalibrationCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IEyeUserCalibrationCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IEyeUserCalibrationCallback)) {
                return (IEyeUserCalibrationCallback) queryLocalInterface;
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
                    parcel2.writeString(IEyeUserCalibrationCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IEyeUserCalibrationCallback.DESCRIPTOR);
            onEyeUserCalibration(parcel.readInt());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IEyeUserCalibrationCallback {
            public static IEyeUserCalibrationCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IEyeUserCalibrationCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.faceeye.IEyeUserCalibrationCallback
            public void onEyeUserCalibration(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IEyeUserCalibrationCallback.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onEyeUserCalibration(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IEyeUserCalibrationCallback iEyeUserCalibrationCallback) {
            if (Proxy.sDefaultImpl == null && iEyeUserCalibrationCallback != null) {
                Proxy.sDefaultImpl = iEyeUserCalibrationCallback;
                return true;
            }
            return false;
        }

        public static IEyeUserCalibrationCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
