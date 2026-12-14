package oculus.internal.faceeye;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IFaceUserCalibrationCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.faceeye.IFaceUserCalibrationCallback";

    void onFaceUserCalibration(int i) throws RemoteException;

    public static class Default implements IFaceUserCalibrationCallback {
        @Override // oculus.internal.faceeye.IFaceUserCalibrationCallback
        public void onFaceUserCalibration(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IFaceUserCalibrationCallback {
        static final int TRANSACTION_onFaceUserCalibration = 1;

        public Stub() {
            attachInterface(this, IFaceUserCalibrationCallback.DESCRIPTOR);
        }

        public static IFaceUserCalibrationCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IFaceUserCalibrationCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IFaceUserCalibrationCallback)) {
                return (IFaceUserCalibrationCallback) queryLocalInterface;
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
                    parcel2.writeString(IFaceUserCalibrationCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IFaceUserCalibrationCallback.DESCRIPTOR);
            onFaceUserCalibration(parcel.readInt());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IFaceUserCalibrationCallback {
            public static IFaceUserCalibrationCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IFaceUserCalibrationCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.faceeye.IFaceUserCalibrationCallback
            public void onFaceUserCalibration(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceUserCalibrationCallback.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onFaceUserCalibration(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IFaceUserCalibrationCallback iFaceUserCalibrationCallback) {
            if (Proxy.sDefaultImpl == null && iFaceUserCalibrationCallback != null) {
                Proxy.sDefaultImpl = iFaceUserCalibrationCallback;
                return true;
            }
            return false;
        }

        public static IFaceUserCalibrationCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
