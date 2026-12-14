package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ISensorDataClient extends IInterface {
    public static final int CAMERA_TYPE_CANYON_RAW10 = 2;
    public static final int CAMERA_TYPE_CANYON_RAW8 = 1;
    public static final int CAMERA_TYPE_ESKER = 4;
    public static final int CAMERA_TYPE_GLACIER = 0;
    public static final int CAMERA_TYPE_TETON = 3;
    public static final int CAMERA_TYPE_TETON_YUV = 5;
    public static final String DESCRIPTOR = "oculus.internal.ISensorDataClient";

    ParcelFileDescriptor addSignalListener() throws RemoteException;

    void getBuffers(ParcelFileDescriptor[] parcelFileDescriptorArr, int[] iArr) throws RemoteException;

    ImageSensorConfiguration getImageSensorConfiguration(int i) throws RemoteException;

    int getImageSensorConfigurationSize() throws RemoteException;

    public static class Default implements ISensorDataClient {
        @Override // oculus.internal.ISensorDataClient
        public int getImageSensorConfigurationSize() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.ISensorDataClient
        public ImageSensorConfiguration getImageSensorConfiguration(int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ISensorDataClient
        public void getBuffers(ParcelFileDescriptor[] parcelFileDescriptorArr, int[] iArr) throws RemoteException {
        }

        @Override // oculus.internal.ISensorDataClient
        public ParcelFileDescriptor addSignalListener() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISensorDataClient {
        static final int TRANSACTION_addSignalListener = 4;
        static final int TRANSACTION_getBuffers = 3;
        static final int TRANSACTION_getImageSensorConfiguration = 2;
        static final int TRANSACTION_getImageSensorConfigurationSize = 1;

        public Stub() {
            attachInterface(this, ISensorDataClient.DESCRIPTOR);
        }

        public static ISensorDataClient asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISensorDataClient.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISensorDataClient)) {
                return (ISensorDataClient) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            ParcelFileDescriptor[] parcelFileDescriptorArr;
            if (i == 1) {
                parcel.enforceInterface(ISensorDataClient.DESCRIPTOR);
                int imageSensorConfigurationSize = getImageSensorConfigurationSize();
                parcel2.writeNoException();
                parcel2.writeInt(imageSensorConfigurationSize);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ISensorDataClient.DESCRIPTOR);
                ImageSensorConfiguration imageSensorConfiguration = getImageSensorConfiguration(parcel.readInt());
                parcel2.writeNoException();
                if (imageSensorConfiguration != null) {
                    parcel2.writeInt(1);
                    imageSensorConfiguration.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            if (i != 3) {
                if (i != 4) {
                    if (i == 1598968902) {
                        parcel2.writeString(ISensorDataClient.DESCRIPTOR);
                        return true;
                    }
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                parcel.enforceInterface(ISensorDataClient.DESCRIPTOR);
                ParcelFileDescriptor addSignalListener = addSignalListener();
                parcel2.writeNoException();
                if (addSignalListener != null) {
                    parcel2.writeInt(1);
                    addSignalListener.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            parcel.enforceInterface(ISensorDataClient.DESCRIPTOR);
            int readInt = parcel.readInt();
            int[] iArr = null;
            if (readInt < 0) {
                parcelFileDescriptorArr = null;
            } else {
                parcelFileDescriptorArr = new ParcelFileDescriptor[readInt];
            }
            int readInt2 = parcel.readInt();
            if (readInt2 >= 0) {
                iArr = new int[readInt2];
            }
            getBuffers(parcelFileDescriptorArr, iArr);
            parcel2.writeNoException();
            parcel2.writeTypedArray(parcelFileDescriptorArr, 1);
            parcel2.writeIntArray(iArr);
            return true;
        }

        private static class Proxy implements ISensorDataClient {
            public static ISensorDataClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISensorDataClient.DESCRIPTOR;
            }

            @Override // oculus.internal.ISensorDataClient
            public int getImageSensorConfigurationSize() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISensorDataClient.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getImageSensorConfigurationSize();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISensorDataClient
            public ImageSensorConfiguration getImageSensorConfiguration(int i) throws RemoteException {
                ImageSensorConfiguration imageSensorConfiguration;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISensorDataClient.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getImageSensorConfiguration(i);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        imageSensorConfiguration = ImageSensorConfiguration.CREATOR.createFromParcel(obtain2);
                    } else {
                        imageSensorConfiguration = null;
                    }
                    return imageSensorConfiguration;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISensorDataClient
            public void getBuffers(ParcelFileDescriptor[] parcelFileDescriptorArr, int[] iArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISensorDataClient.DESCRIPTOR);
                    if (parcelFileDescriptorArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(parcelFileDescriptorArr.length);
                    }
                    if (iArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(iArr.length);
                    }
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getBuffers(parcelFileDescriptorArr, iArr);
                        return;
                    }
                    obtain2.readException();
                    obtain2.readTypedArray(parcelFileDescriptorArr, ParcelFileDescriptor.CREATOR);
                    obtain2.readIntArray(iArr);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISensorDataClient
            public ParcelFileDescriptor addSignalListener() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISensorDataClient.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().addSignalListener();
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

        public static boolean setDefaultImpl(ISensorDataClient iSensorDataClient) {
            if (Proxy.sDefaultImpl == null && iSensorDataClient != null) {
                Proxy.sDefaultImpl = iSensorDataClient;
                return true;
            }
            return false;
        }

        public static ISensorDataClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
