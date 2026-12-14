package oculus.internal.camera;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.camera.ICamera;
import oculus.internal.camera.ICaptureSession;
import oculus.internal.camera.IStreamSession;

/* loaded from: classes.dex */
public interface ICameraManager extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.camera.ICameraManager";
    public static final int ExposureCenter = 1;
    public static final int None = 0;

    ICaptureSession createCaptureSession(SessionConfig sessionConfig) throws RemoteException;

    IStreamSession createStreamSession(SessionConfig sessionConfig) throws RemoteException;

    CameraCharacteristics getCameraCharacteristics(int i) throws RemoteException;

    void getCameraIds(int[] iArr) throws RemoteException;

    ICamera openCamera(int i) throws RemoteException;

    public static class Default implements ICameraManager {
        @Override // oculus.internal.camera.ICameraManager
        public void getCameraIds(int[] iArr) throws RemoteException {
        }

        @Override // oculus.internal.camera.ICameraManager
        public CameraCharacteristics getCameraCharacteristics(int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.camera.ICameraManager
        public ICamera openCamera(int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.camera.ICameraManager
        public ICaptureSession createCaptureSession(SessionConfig sessionConfig) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.camera.ICameraManager
        public IStreamSession createStreamSession(SessionConfig sessionConfig) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICameraManager {
        static final int TRANSACTION_createCaptureSession = 4;
        static final int TRANSACTION_createStreamSession = 5;
        static final int TRANSACTION_getCameraCharacteristics = 2;
        static final int TRANSACTION_getCameraIds = 1;
        static final int TRANSACTION_openCamera = 3;

        public Stub() {
            attachInterface(this, ICameraManager.DESCRIPTOR);
        }

        public static ICameraManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICameraManager.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICameraManager)) {
                return (ICameraManager) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            SessionConfig sessionConfig;
            SessionConfig sessionConfig2;
            int[] iArr = null;
            if (i == 1) {
                parcel.enforceInterface(ICameraManager.DESCRIPTOR);
                int readInt = parcel.readInt();
                if (readInt >= 0) {
                    iArr = new int[readInt];
                }
                getCameraIds(iArr);
                parcel2.writeNoException();
                parcel2.writeIntArray(iArr);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ICameraManager.DESCRIPTOR);
                CameraCharacteristics cameraCharacteristics = getCameraCharacteristics(parcel.readInt());
                parcel2.writeNoException();
                if (cameraCharacteristics != null) {
                    parcel2.writeInt(1);
                    cameraCharacteristics.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ICameraManager.DESCRIPTOR);
                ICamera openCamera = openCamera(parcel.readInt());
                parcel2.writeNoException();
                parcel2.writeStrongBinder(openCamera != null ? openCamera.asBinder() : null);
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(ICameraManager.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    sessionConfig = SessionConfig.CREATOR.createFromParcel(parcel);
                } else {
                    sessionConfig = null;
                }
                ICaptureSession createCaptureSession = createCaptureSession(sessionConfig);
                parcel2.writeNoException();
                parcel2.writeStrongBinder(createCaptureSession != null ? createCaptureSession.asBinder() : null);
                return true;
            }
            if (i != 5) {
                if (i == 1598968902) {
                    parcel2.writeString(ICameraManager.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ICameraManager.DESCRIPTOR);
            if (parcel.readInt() != 0) {
                sessionConfig2 = SessionConfig.CREATOR.createFromParcel(parcel);
            } else {
                sessionConfig2 = null;
            }
            IStreamSession createStreamSession = createStreamSession(sessionConfig2);
            parcel2.writeNoException();
            parcel2.writeStrongBinder(createStreamSession != null ? createStreamSession.asBinder() : null);
            return true;
        }

        private static class Proxy implements ICameraManager {
            public static ICameraManager sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICameraManager.DESCRIPTOR;
            }

            @Override // oculus.internal.camera.ICameraManager
            public void getCameraIds(int[] iArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraManager.DESCRIPTOR);
                    if (iArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(iArr.length);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getCameraIds(iArr);
                    } else {
                        obtain2.readException();
                        obtain2.readIntArray(iArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICameraManager
            public CameraCharacteristics getCameraCharacteristics(int i) throws RemoteException {
                CameraCharacteristics cameraCharacteristics;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraManager.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCameraCharacteristics(i);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        cameraCharacteristics = CameraCharacteristics.CREATOR.createFromParcel(obtain2);
                    } else {
                        cameraCharacteristics = null;
                    }
                    return cameraCharacteristics;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICameraManager
            public ICamera openCamera(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraManager.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().openCamera(i);
                    }
                    obtain2.readException();
                    return ICamera.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICameraManager
            public ICaptureSession createCaptureSession(SessionConfig sessionConfig) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraManager.DESCRIPTOR);
                    if (sessionConfig != null) {
                        obtain.writeInt(1);
                        sessionConfig.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().createCaptureSession(sessionConfig);
                    }
                    obtain2.readException();
                    return ICaptureSession.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICameraManager
            public IStreamSession createStreamSession(SessionConfig sessionConfig) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraManager.DESCRIPTOR);
                    if (sessionConfig != null) {
                        obtain.writeInt(1);
                        sessionConfig.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().createStreamSession(sessionConfig);
                    }
                    obtain2.readException();
                    return IStreamSession.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICameraManager iCameraManager) {
            if (Proxy.sDefaultImpl == null && iCameraManager != null) {
                Proxy.sDefaultImpl = iCameraManager;
                return true;
            }
            return false;
        }

        public static ICameraManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
