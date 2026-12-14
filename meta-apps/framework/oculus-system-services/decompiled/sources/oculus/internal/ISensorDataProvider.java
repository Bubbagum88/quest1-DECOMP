package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.ISensorDataClient;

/* loaded from: classes.dex */
public interface ISensorDataProvider extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ISensorDataProvider";

    void getAvailableFrameTypes(int[] iArr) throws RemoteException;

    ISensorDataClient getSensorDataClient(int i) throws RemoteException;

    void startSensorDataClientStream(ISensorDataClient iSensorDataClient) throws RemoteException;

    void stopSensorDataClientStream(ISensorDataClient iSensorDataClient) throws RemoteException;

    public static class Default implements ISensorDataProvider {
        @Override // oculus.internal.ISensorDataProvider
        public void getAvailableFrameTypes(int[] iArr) throws RemoteException {
        }

        @Override // oculus.internal.ISensorDataProvider
        public ISensorDataClient getSensorDataClient(int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ISensorDataProvider
        public void startSensorDataClientStream(ISensorDataClient iSensorDataClient) throws RemoteException {
        }

        @Override // oculus.internal.ISensorDataProvider
        public void stopSensorDataClientStream(ISensorDataClient iSensorDataClient) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISensorDataProvider {
        static final int TRANSACTION_getAvailableFrameTypes = 1;
        static final int TRANSACTION_getSensorDataClient = 2;
        static final int TRANSACTION_startSensorDataClientStream = 3;
        static final int TRANSACTION_stopSensorDataClientStream = 4;

        public Stub() {
            attachInterface(this, ISensorDataProvider.DESCRIPTOR);
        }

        public static ISensorDataProvider asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISensorDataProvider.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISensorDataProvider)) {
                return (ISensorDataProvider) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            int[] iArr = null;
            if (i == 1) {
                parcel.enforceInterface(ISensorDataProvider.DESCRIPTOR);
                int readInt = parcel.readInt();
                if (readInt >= 0) {
                    iArr = new int[readInt];
                }
                getAvailableFrameTypes(iArr);
                parcel2.writeNoException();
                parcel2.writeIntArray(iArr);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ISensorDataProvider.DESCRIPTOR);
                ISensorDataClient sensorDataClient = getSensorDataClient(parcel.readInt());
                parcel2.writeNoException();
                parcel2.writeStrongBinder(sensorDataClient != null ? sensorDataClient.asBinder() : null);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ISensorDataProvider.DESCRIPTOR);
                startSensorDataClientStream(ISensorDataClient.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i != 4) {
                if (i == 1598968902) {
                    parcel2.writeString(ISensorDataProvider.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ISensorDataProvider.DESCRIPTOR);
            stopSensorDataClientStream(ISensorDataClient.Stub.asInterface(parcel.readStrongBinder()));
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements ISensorDataProvider {
            public static ISensorDataProvider sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISensorDataProvider.DESCRIPTOR;
            }

            @Override // oculus.internal.ISensorDataProvider
            public void getAvailableFrameTypes(int[] iArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISensorDataProvider.DESCRIPTOR);
                    if (iArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(iArr.length);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getAvailableFrameTypes(iArr);
                    } else {
                        obtain2.readException();
                        obtain2.readIntArray(iArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISensorDataProvider
            public ISensorDataClient getSensorDataClient(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISensorDataProvider.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSensorDataClient(i);
                    }
                    obtain2.readException();
                    return ISensorDataClient.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISensorDataProvider
            public void startSensorDataClientStream(ISensorDataClient iSensorDataClient) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISensorDataProvider.DESCRIPTOR);
                    obtain.writeStrongBinder(iSensorDataClient != null ? iSensorDataClient.asBinder() : null);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startSensorDataClientStream(iSensorDataClient);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISensorDataProvider
            public void stopSensorDataClientStream(ISensorDataClient iSensorDataClient) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISensorDataProvider.DESCRIPTOR);
                    obtain.writeStrongBinder(iSensorDataClient != null ? iSensorDataClient.asBinder() : null);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopSensorDataClientStream(iSensorDataClient);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISensorDataProvider iSensorDataProvider) {
            if (Proxy.sDefaultImpl == null && iSensorDataProvider != null) {
                Proxy.sDefaultImpl = iSensorDataProvider;
                return true;
            }
            return false;
        }

        public static ISensorDataProvider getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
