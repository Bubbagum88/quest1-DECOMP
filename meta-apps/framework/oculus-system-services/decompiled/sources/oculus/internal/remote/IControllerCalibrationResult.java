package oculus.internal.remote;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IControllerCalibrationResult extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.remote.IControllerCalibrationResult";

    boolean accept() throws RemoteException;

    float getFloat() throws RemoteException;

    public static class Default implements IControllerCalibrationResult {
        @Override // oculus.internal.remote.IControllerCalibrationResult
        public float getFloat() throws RemoteException {
            return 0.0f;
        }

        @Override // oculus.internal.remote.IControllerCalibrationResult
        public boolean accept() throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IControllerCalibrationResult {
        static final int TRANSACTION_accept = 2;
        static final int TRANSACTION_getFloat = 1;

        public Stub() {
            attachInterface(this, IControllerCalibrationResult.DESCRIPTOR);
        }

        public static IControllerCalibrationResult asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IControllerCalibrationResult.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IControllerCalibrationResult)) {
                return (IControllerCalibrationResult) queryLocalInterface;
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
                parcel.enforceInterface(IControllerCalibrationResult.DESCRIPTOR);
                float f = getFloat();
                parcel2.writeNoException();
                parcel2.writeFloat(f);
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IControllerCalibrationResult.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IControllerCalibrationResult.DESCRIPTOR);
            boolean accept = accept();
            parcel2.writeNoException();
            parcel2.writeInt(accept ? 1 : 0);
            return true;
        }

        private static class Proxy implements IControllerCalibrationResult {
            public static IControllerCalibrationResult sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IControllerCalibrationResult.DESCRIPTOR;
            }

            @Override // oculus.internal.remote.IControllerCalibrationResult
            public float getFloat() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IControllerCalibrationResult.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getFloat();
                    }
                    obtain2.readException();
                    return obtain2.readFloat();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IControllerCalibrationResult
            public boolean accept() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IControllerCalibrationResult.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().accept();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IControllerCalibrationResult iControllerCalibrationResult) {
            if (Proxy.sDefaultImpl == null && iControllerCalibrationResult != null) {
                Proxy.sDefaultImpl = iControllerCalibrationResult;
                return true;
            }
            return false;
        }

        public static IControllerCalibrationResult getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
