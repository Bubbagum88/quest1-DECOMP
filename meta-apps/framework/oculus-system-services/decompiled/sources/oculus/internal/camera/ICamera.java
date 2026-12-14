package oculus.internal.camera;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.camera.IStateCallbacks;

/* loaded from: classes.dex */
public interface ICamera extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.camera.ICamera";
    public static final int Preview = 0;
    public static final int StillSnapshot = 2;
    public static final int Video = 1;
    public static final int VideoSnapshot = 3;

    boolean checkStreamConfiguration(OutputStreamConfig outputStreamConfig) throws RemoteException;

    void getOutputStreamSettings(int i, OutputStreamSettings outputStreamSettings) throws RemoteException;

    void getSupportedOutputStreams(int[] iArr) throws RemoteException;

    void registerStateCallbacks(IStateCallbacks iStateCallbacks) throws RemoteException;

    public static class Default implements ICamera {
        @Override // oculus.internal.camera.ICamera
        public void getSupportedOutputStreams(int[] iArr) throws RemoteException {
        }

        @Override // oculus.internal.camera.ICamera
        public void getOutputStreamSettings(int i, OutputStreamSettings outputStreamSettings) throws RemoteException {
        }

        @Override // oculus.internal.camera.ICamera
        public boolean checkStreamConfiguration(OutputStreamConfig outputStreamConfig) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.camera.ICamera
        public void registerStateCallbacks(IStateCallbacks iStateCallbacks) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICamera {
        static final int TRANSACTION_checkStreamConfiguration = 3;
        static final int TRANSACTION_getOutputStreamSettings = 2;
        static final int TRANSACTION_getSupportedOutputStreams = 1;
        static final int TRANSACTION_registerStateCallbacks = 4;

        public Stub() {
            attachInterface(this, ICamera.DESCRIPTOR);
        }

        public static ICamera asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICamera.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICamera)) {
                return (ICamera) queryLocalInterface;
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
            OutputStreamConfig outputStreamConfig = null;
            if (i == 1) {
                parcel.enforceInterface(ICamera.DESCRIPTOR);
                int readInt = parcel.readInt();
                if (readInt >= 0) {
                    iArr = new int[readInt];
                }
                getSupportedOutputStreams(iArr);
                parcel2.writeNoException();
                parcel2.writeIntArray(iArr);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ICamera.DESCRIPTOR);
                int readInt2 = parcel.readInt();
                OutputStreamSettings outputStreamSettings = new OutputStreamSettings();
                getOutputStreamSettings(readInt2, outputStreamSettings);
                parcel2.writeNoException();
                parcel2.writeInt(1);
                outputStreamSettings.writeToParcel(parcel2, 1);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ICamera.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    outputStreamConfig = OutputStreamConfig.CREATOR.createFromParcel(parcel);
                }
                boolean checkStreamConfiguration = checkStreamConfiguration(outputStreamConfig);
                parcel2.writeNoException();
                parcel2.writeInt(checkStreamConfiguration ? 1 : 0);
                return true;
            }
            if (i != 4) {
                if (i == 1598968902) {
                    parcel2.writeString(ICamera.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ICamera.DESCRIPTOR);
            registerStateCallbacks(IStateCallbacks.Stub.asInterface(parcel.readStrongBinder()));
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements ICamera {
            public static ICamera sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICamera.DESCRIPTOR;
            }

            @Override // oculus.internal.camera.ICamera
            public void getSupportedOutputStreams(int[] iArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICamera.DESCRIPTOR);
                    if (iArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(iArr.length);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getSupportedOutputStreams(iArr);
                    } else {
                        obtain2.readException();
                        obtain2.readIntArray(iArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICamera
            public void getOutputStreamSettings(int i, OutputStreamSettings outputStreamSettings) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICamera.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getOutputStreamSettings(i, outputStreamSettings);
                        return;
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        outputStreamSettings.readFromParcel(obtain2);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICamera
            public boolean checkStreamConfiguration(OutputStreamConfig outputStreamConfig) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICamera.DESCRIPTOR);
                    if (outputStreamConfig != null) {
                        obtain.writeInt(1);
                        outputStreamConfig.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().checkStreamConfiguration(outputStreamConfig);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICamera
            public void registerStateCallbacks(IStateCallbacks iStateCallbacks) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICamera.DESCRIPTOR);
                    obtain.writeStrongBinder(iStateCallbacks != null ? iStateCallbacks.asBinder() : null);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerStateCallbacks(iStateCallbacks);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICamera iCamera) {
            if (Proxy.sDefaultImpl == null && iCamera != null) {
                Proxy.sDefaultImpl = iCamera;
                return true;
            }
            return false;
        }

        public static ICamera getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
