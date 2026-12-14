package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICalibrationClient extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ICalibrationClient";

    ParcelFileDescriptor getFileDescriptor() throws RemoteException;

    public static class Default implements ICalibrationClient {
        @Override // oculus.internal.ICalibrationClient
        public ParcelFileDescriptor getFileDescriptor() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICalibrationClient {
        static final int TRANSACTION_getFileDescriptor = 1;

        public Stub() {
            attachInterface(this, ICalibrationClient.DESCRIPTOR);
        }

        public static ICalibrationClient asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICalibrationClient.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICalibrationClient)) {
                return (ICalibrationClient) queryLocalInterface;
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
                    parcel2.writeString(ICalibrationClient.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ICalibrationClient.DESCRIPTOR);
            ParcelFileDescriptor fileDescriptor = getFileDescriptor();
            parcel2.writeNoException();
            if (fileDescriptor != null) {
                parcel2.writeInt(1);
                fileDescriptor.writeToParcel(parcel2, 1);
            } else {
                parcel2.writeInt(0);
            }
            return true;
        }

        private static class Proxy implements ICalibrationClient {
            public static ICalibrationClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICalibrationClient.DESCRIPTOR;
            }

            @Override // oculus.internal.ICalibrationClient
            public ParcelFileDescriptor getFileDescriptor() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICalibrationClient.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getFileDescriptor();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        parcelFileDescriptor = (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(obtain2);
                    } else {
                        parcelFileDescriptor = null;
                    }
                    return parcelFileDescriptor;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICalibrationClient iCalibrationClient) {
            if (Proxy.sDefaultImpl == null && iCalibrationClient != null) {
                Proxy.sDefaultImpl = iCalibrationClient;
                return true;
            }
            return false;
        }

        public static ICalibrationClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
