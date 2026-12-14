package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import oculus.internal.ICalibrationClient;

/* loaded from: classes.dex */
public interface ICalibrationService extends IInterface {
    public static final int CONSUMER = 0;
    public static final String DESCRIPTOR = "oculus.internal.ICalibrationService";
    public static final int PRODUCER = 1;
    public static final int SLAM = 0;

    ICalibrationClient getCalibrationClient(int i, int i2) throws RemoteException;

    ParcelFileDescriptor getCalibrationFileFd(String str) throws RemoteException;

    byte[] loadCalibrationFile(String str) throws RemoteException;

    void writeCalibrationData(String str, byte[] bArr) throws RemoteException;

    public static class Default implements ICalibrationService {
        @Override // oculus.internal.ICalibrationService
        public byte[] loadCalibrationFile(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ICalibrationService
        public ParcelFileDescriptor getCalibrationFileFd(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ICalibrationService
        public void writeCalibrationData(String str, byte[] bArr) throws RemoteException {
        }

        @Override // oculus.internal.ICalibrationService
        public ICalibrationClient getCalibrationClient(int i, int i2) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICalibrationService {
        static final int TRANSACTION_getCalibrationClient = 4;
        static final int TRANSACTION_getCalibrationFileFd = 2;
        static final int TRANSACTION_loadCalibrationFile = 1;
        static final int TRANSACTION_writeCalibrationData = 3;

        public Stub() {
            attachInterface(this, ICalibrationService.DESCRIPTOR);
        }

        public static ICalibrationService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICalibrationService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICalibrationService)) {
                return (ICalibrationService) queryLocalInterface;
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
                parcel.enforceInterface(ICalibrationService.DESCRIPTOR);
                byte[] loadCalibrationFile = loadCalibrationFile(parcel.readString());
                parcel2.writeNoException();
                parcel2.writeByteArray(loadCalibrationFile);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ICalibrationService.DESCRIPTOR);
                ParcelFileDescriptor calibrationFileFd = getCalibrationFileFd(parcel.readString());
                parcel2.writeNoException();
                if (calibrationFileFd != null) {
                    parcel2.writeInt(1);
                    calibrationFileFd.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ICalibrationService.DESCRIPTOR);
                writeCalibrationData(parcel.readString(), parcel.createByteArray());
                parcel2.writeNoException();
                return true;
            }
            if (i != 4) {
                if (i == 1598968902) {
                    parcel2.writeString(ICalibrationService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ICalibrationService.DESCRIPTOR);
            ICalibrationClient calibrationClient = getCalibrationClient(parcel.readInt(), parcel.readInt());
            parcel2.writeNoException();
            parcel2.writeStrongBinder(calibrationClient != null ? calibrationClient.asBinder() : null);
            return true;
        }

        private static class Proxy implements ICalibrationService {
            public static ICalibrationService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICalibrationService.DESCRIPTOR;
            }

            @Override // oculus.internal.ICalibrationService
            public byte[] loadCalibrationFile(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICalibrationService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().loadCalibrationFile(str);
                    }
                    obtain2.readException();
                    return obtain2.createByteArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICalibrationService
            public ParcelFileDescriptor getCalibrationFileFd(String str) throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICalibrationService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCalibrationFileFd(str);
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

            @Override // oculus.internal.ICalibrationService
            public void writeCalibrationData(String str, byte[] bArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICalibrationService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeByteArray(bArr);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().writeCalibrationData(str, bArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICalibrationService
            public ICalibrationClient getCalibrationClient(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICalibrationService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCalibrationClient(i, i2);
                    }
                    obtain2.readException();
                    return ICalibrationClient.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICalibrationService iCalibrationService) {
            if (Proxy.sDefaultImpl == null && iCalibrationService != null) {
                Proxy.sDefaultImpl = iCalibrationService;
                return true;
            }
            return false;
        }

        public static ICalibrationService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
