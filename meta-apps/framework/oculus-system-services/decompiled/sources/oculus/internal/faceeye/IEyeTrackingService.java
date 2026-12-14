package oculus.internal.faceeye;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.faceeye.IEyeUserCalibrationCallback;

/* loaded from: classes.dex */
public interface IEyeTrackingService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.faceeye.IEyeTrackingService";

    void abortEyeUserCalibration() throws RemoteException;

    void attemptEyeUserCalibration(IEyeUserCalibrationCallback iEyeUserCalibrationCallback) throws RemoteException;

    void clearEyeTrackingUserParameters() throws RemoteException;

    FaceEyeTrackingVersion getEyeTrackingVersion() throws RemoteException;

    boolean isEyeTrackingUserCalibrated() throws RemoteException;

    void processEyeUserCalibrationTarget(EyeCalibrationTargetData eyeCalibrationTargetData) throws RemoteException;

    void startEyeUserCalibration() throws RemoteException;

    public static class Default implements IEyeTrackingService {
        @Override // oculus.internal.faceeye.IEyeTrackingService
        public void startEyeUserCalibration() throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IEyeTrackingService
        public void processEyeUserCalibrationTarget(EyeCalibrationTargetData eyeCalibrationTargetData) throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IEyeTrackingService
        public void abortEyeUserCalibration() throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IEyeTrackingService
        public void attemptEyeUserCalibration(IEyeUserCalibrationCallback iEyeUserCalibrationCallback) throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IEyeTrackingService
        public boolean isEyeTrackingUserCalibrated() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.faceeye.IEyeTrackingService
        public void clearEyeTrackingUserParameters() throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IEyeTrackingService
        public FaceEyeTrackingVersion getEyeTrackingVersion() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IEyeTrackingService {
        static final int TRANSACTION_abortEyeUserCalibration = 3;
        static final int TRANSACTION_attemptEyeUserCalibration = 4;
        static final int TRANSACTION_clearEyeTrackingUserParameters = 6;
        static final int TRANSACTION_getEyeTrackingVersion = 7;
        static final int TRANSACTION_isEyeTrackingUserCalibrated = 5;
        static final int TRANSACTION_processEyeUserCalibrationTarget = 2;
        static final int TRANSACTION_startEyeUserCalibration = 1;

        public Stub() {
            attachInterface(this, IEyeTrackingService.DESCRIPTOR);
        }

        public static IEyeTrackingService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IEyeTrackingService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IEyeTrackingService)) {
                return (IEyeTrackingService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            EyeCalibrationTargetData eyeCalibrationTargetData;
            if (i == 1598968902) {
                parcel2.writeString(IEyeTrackingService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IEyeTrackingService.DESCRIPTOR);
                    startEyeUserCalibration();
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IEyeTrackingService.DESCRIPTOR);
                    if (parcel.readInt() != 0) {
                        eyeCalibrationTargetData = EyeCalibrationTargetData.CREATOR.createFromParcel(parcel);
                    } else {
                        eyeCalibrationTargetData = null;
                    }
                    processEyeUserCalibrationTarget(eyeCalibrationTargetData);
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IEyeTrackingService.DESCRIPTOR);
                    abortEyeUserCalibration();
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IEyeTrackingService.DESCRIPTOR);
                    attemptEyeUserCalibration(IEyeUserCalibrationCallback.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                case 5:
                    parcel.enforceInterface(IEyeTrackingService.DESCRIPTOR);
                    boolean isEyeTrackingUserCalibrated = isEyeTrackingUserCalibrated();
                    parcel2.writeNoException();
                    parcel2.writeInt(isEyeTrackingUserCalibrated ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface(IEyeTrackingService.DESCRIPTOR);
                    clearEyeTrackingUserParameters();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IEyeTrackingService.DESCRIPTOR);
                    FaceEyeTrackingVersion eyeTrackingVersion = getEyeTrackingVersion();
                    parcel2.writeNoException();
                    if (eyeTrackingVersion != null) {
                        parcel2.writeInt(1);
                        eyeTrackingVersion.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IEyeTrackingService {
            public static IEyeTrackingService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IEyeTrackingService.DESCRIPTOR;
            }

            @Override // oculus.internal.faceeye.IEyeTrackingService
            public void startEyeUserCalibration() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startEyeUserCalibration();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IEyeTrackingService
            public void processEyeUserCalibrationTarget(EyeCalibrationTargetData eyeCalibrationTargetData) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IEyeTrackingService.DESCRIPTOR);
                    if (eyeCalibrationTargetData != null) {
                        obtain.writeInt(1);
                        eyeCalibrationTargetData.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().processEyeUserCalibrationTarget(eyeCalibrationTargetData);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IEyeTrackingService
            public void abortEyeUserCalibration() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().abortEyeUserCalibration();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IEyeTrackingService
            public void attemptEyeUserCalibration(IEyeUserCalibrationCallback iEyeUserCalibrationCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IEyeTrackingService.DESCRIPTOR);
                    obtain.writeStrongBinder(iEyeUserCalibrationCallback != null ? iEyeUserCalibrationCallback.asBinder() : null);
                    if (!this.mRemote.transact(4, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().attemptEyeUserCalibration(iEyeUserCalibrationCallback);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IEyeTrackingService
            public boolean isEyeTrackingUserCalibrated() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isEyeTrackingUserCalibrated();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IEyeTrackingService
            public void clearEyeTrackingUserParameters() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().clearEyeTrackingUserParameters();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IEyeTrackingService
            public FaceEyeTrackingVersion getEyeTrackingVersion() throws RemoteException {
                FaceEyeTrackingVersion faceEyeTrackingVersion;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getEyeTrackingVersion();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        faceEyeTrackingVersion = FaceEyeTrackingVersion.CREATOR.createFromParcel(obtain2);
                    } else {
                        faceEyeTrackingVersion = null;
                    }
                    return faceEyeTrackingVersion;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IEyeTrackingService iEyeTrackingService) {
            if (Proxy.sDefaultImpl == null && iEyeTrackingService != null) {
                Proxy.sDefaultImpl = iEyeTrackingService;
                return true;
            }
            return false;
        }

        public static IEyeTrackingService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
