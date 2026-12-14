package oculus.internal.faceeye;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.faceeye.IFaceUserCalibrationCallback;

/* loaded from: classes.dex */
public interface IFaceEyeTrackingService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.faceeye.IFaceEyeTrackingService";

    void abortFaceUserCalibration() throws RemoteException;

    void cancelOrthofitGuidance() throws RemoteException;

    void clearFaceTrackingUserParameters() throws RemoteException;

    String getCurrentFaceTrackingModel() throws RemoteException;

    FaceEyeTrackingVersion getFaceTrackingVersion() throws RemoteException;

    int[] getFaceUserCalibrationExpressions() throws RemoteException;

    String[] getSupportedFaceTrackingModels() throws RemoteException;

    boolean isFaceTrackingUserCalibrated() throws RemoteException;

    boolean isFaceTrackingUsingUserCalibration() throws RemoteException;

    void performFaceUserCalibration(IFaceUserCalibrationCallback iFaceUserCalibrationCallback) throws RemoteException;

    void processFaceUserCalibrationExpression(int i, IFaceUserCalibrationCallback iFaceUserCalibrationCallback) throws RemoteException;

    boolean requestFaceTrackingModel(String str) throws RemoteException;

    boolean setFaceEyeTrackingMode(int i) throws RemoteException;

    void setFaceTrackingUsingUserCalibration(boolean z) throws RemoteException;

    void setPhaseOffset(int i, long j) throws RemoteException;

    void skipOrthofitGuidanceStep(int i) throws RemoteException;

    void startFaceUserCalibration() throws RemoteException;

    boolean startOrthofitActiveTracking(String str) throws RemoteException;

    boolean startOrthofitBackgroundMonitoring() throws RemoteException;

    void stopOrthofitActiveTracking() throws RemoteException;

    void stopOrthofitBackgroundMonitoring() throws RemoteException;

    public static class Default implements IFaceEyeTrackingService {
        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public boolean setFaceEyeTrackingMode(int i) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void startFaceUserCalibration() throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public int[] getFaceUserCalibrationExpressions() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void abortFaceUserCalibration() throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void processFaceUserCalibrationExpression(int i, IFaceUserCalibrationCallback iFaceUserCalibrationCallback) throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void performFaceUserCalibration(IFaceUserCalibrationCallback iFaceUserCalibrationCallback) throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public boolean isFaceTrackingUserCalibrated() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void clearFaceTrackingUserParameters() throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public boolean isFaceTrackingUsingUserCalibration() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void setFaceTrackingUsingUserCalibration(boolean z) throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public String[] getSupportedFaceTrackingModels() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public String getCurrentFaceTrackingModel() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public boolean requestFaceTrackingModel(String str) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public boolean startOrthofitActiveTracking(String str) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void stopOrthofitActiveTracking() throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public boolean startOrthofitBackgroundMonitoring() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void stopOrthofitBackgroundMonitoring() throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void skipOrthofitGuidanceStep(int i) throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void cancelOrthofitGuidance() throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public void setPhaseOffset(int i, long j) throws RemoteException {
        }

        @Override // oculus.internal.faceeye.IFaceEyeTrackingService
        public FaceEyeTrackingVersion getFaceTrackingVersion() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IFaceEyeTrackingService {
        static final int TRANSACTION_abortFaceUserCalibration = 4;
        static final int TRANSACTION_cancelOrthofitGuidance = 19;
        static final int TRANSACTION_clearFaceTrackingUserParameters = 8;
        static final int TRANSACTION_getCurrentFaceTrackingModel = 12;
        static final int TRANSACTION_getFaceTrackingVersion = 21;
        static final int TRANSACTION_getFaceUserCalibrationExpressions = 3;
        static final int TRANSACTION_getSupportedFaceTrackingModels = 11;
        static final int TRANSACTION_isFaceTrackingUserCalibrated = 7;
        static final int TRANSACTION_isFaceTrackingUsingUserCalibration = 9;
        static final int TRANSACTION_performFaceUserCalibration = 6;
        static final int TRANSACTION_processFaceUserCalibrationExpression = 5;
        static final int TRANSACTION_requestFaceTrackingModel = 13;
        static final int TRANSACTION_setFaceEyeTrackingMode = 1;
        static final int TRANSACTION_setFaceTrackingUsingUserCalibration = 10;
        static final int TRANSACTION_setPhaseOffset = 20;
        static final int TRANSACTION_skipOrthofitGuidanceStep = 18;
        static final int TRANSACTION_startFaceUserCalibration = 2;
        static final int TRANSACTION_startOrthofitActiveTracking = 14;
        static final int TRANSACTION_startOrthofitBackgroundMonitoring = 16;
        static final int TRANSACTION_stopOrthofitActiveTracking = 15;
        static final int TRANSACTION_stopOrthofitBackgroundMonitoring = 17;

        public Stub() {
            attachInterface(this, IFaceEyeTrackingService.DESCRIPTOR);
        }

        public static IFaceEyeTrackingService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IFaceEyeTrackingService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IFaceEyeTrackingService)) {
                return (IFaceEyeTrackingService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IFaceEyeTrackingService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    boolean faceEyeTrackingMode = setFaceEyeTrackingMode(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(faceEyeTrackingMode ? 1 : 0);
                    return true;
                case 2:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    startFaceUserCalibration();
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    int[] faceUserCalibrationExpressions = getFaceUserCalibrationExpressions();
                    parcel2.writeNoException();
                    parcel2.writeIntArray(faceUserCalibrationExpressions);
                    return true;
                case 4:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    abortFaceUserCalibration();
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    processFaceUserCalibrationExpression(parcel.readInt(), IFaceUserCalibrationCallback.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                case 6:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    performFaceUserCalibration(IFaceUserCalibrationCallback.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                case 7:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    boolean isFaceTrackingUserCalibrated = isFaceTrackingUserCalibrated();
                    parcel2.writeNoException();
                    parcel2.writeInt(isFaceTrackingUserCalibrated ? 1 : 0);
                    return true;
                case 8:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    clearFaceTrackingUserParameters();
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    boolean isFaceTrackingUsingUserCalibration = isFaceTrackingUsingUserCalibration();
                    parcel2.writeNoException();
                    parcel2.writeInt(isFaceTrackingUsingUserCalibration ? 1 : 0);
                    return true;
                case 10:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    setFaceTrackingUsingUserCalibration(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 11:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    String[] supportedFaceTrackingModels = getSupportedFaceTrackingModels();
                    parcel2.writeNoException();
                    parcel2.writeStringArray(supportedFaceTrackingModels);
                    return true;
                case 12:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    String currentFaceTrackingModel = getCurrentFaceTrackingModel();
                    parcel2.writeNoException();
                    parcel2.writeString(currentFaceTrackingModel);
                    return true;
                case 13:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    boolean requestFaceTrackingModel = requestFaceTrackingModel(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(requestFaceTrackingModel ? 1 : 0);
                    return true;
                case 14:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    boolean startOrthofitActiveTracking = startOrthofitActiveTracking(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(startOrthofitActiveTracking ? 1 : 0);
                    return true;
                case 15:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    stopOrthofitActiveTracking();
                    parcel2.writeNoException();
                    return true;
                case 16:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    boolean startOrthofitBackgroundMonitoring = startOrthofitBackgroundMonitoring();
                    parcel2.writeNoException();
                    parcel2.writeInt(startOrthofitBackgroundMonitoring ? 1 : 0);
                    return true;
                case 17:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    stopOrthofitBackgroundMonitoring();
                    parcel2.writeNoException();
                    return true;
                case 18:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    skipOrthofitGuidanceStep(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 19:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    cancelOrthofitGuidance();
                    parcel2.writeNoException();
                    return true;
                case 20:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    setPhaseOffset(parcel.readInt(), parcel.readLong());
                    return true;
                case 21:
                    parcel.enforceInterface(IFaceEyeTrackingService.DESCRIPTOR);
                    FaceEyeTrackingVersion faceTrackingVersion = getFaceTrackingVersion();
                    parcel2.writeNoException();
                    if (faceTrackingVersion != null) {
                        parcel2.writeInt(1);
                        faceTrackingVersion.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IFaceEyeTrackingService {
            public static IFaceEyeTrackingService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IFaceEyeTrackingService.DESCRIPTOR;
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public boolean setFaceEyeTrackingMode(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setFaceEyeTrackingMode(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void startFaceUserCalibration() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startFaceUserCalibration();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public int[] getFaceUserCalibrationExpressions() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getFaceUserCalibrationExpressions();
                    }
                    obtain2.readException();
                    return obtain2.createIntArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void abortFaceUserCalibration() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().abortFaceUserCalibration();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void processFaceUserCalibrationExpression(int i, IFaceUserCalibrationCallback iFaceUserCalibrationCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(iFaceUserCalibrationCallback != null ? iFaceUserCalibrationCallback.asBinder() : null);
                    if (!this.mRemote.transact(5, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().processFaceUserCalibrationExpression(i, iFaceUserCalibrationCallback);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void performFaceUserCalibration(IFaceUserCalibrationCallback iFaceUserCalibrationCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    obtain.writeStrongBinder(iFaceUserCalibrationCallback != null ? iFaceUserCalibrationCallback.asBinder() : null);
                    if (!this.mRemote.transact(6, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().performFaceUserCalibration(iFaceUserCalibrationCallback);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public boolean isFaceTrackingUserCalibrated() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isFaceTrackingUserCalibrated();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void clearFaceTrackingUserParameters() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().clearFaceTrackingUserParameters();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public boolean isFaceTrackingUsingUserCalibration() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isFaceTrackingUsingUserCalibration();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void setFaceTrackingUsingUserCalibration(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setFaceTrackingUsingUserCalibration(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public String[] getSupportedFaceTrackingModels() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSupportedFaceTrackingModels();
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public String getCurrentFaceTrackingModel() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentFaceTrackingModel();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public boolean requestFaceTrackingModel(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().requestFaceTrackingModel(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public boolean startOrthofitActiveTracking(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startOrthofitActiveTracking(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void stopOrthofitActiveTracking() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(15, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopOrthofitActiveTracking();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public boolean startOrthofitBackgroundMonitoring() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(16, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startOrthofitBackgroundMonitoring();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void stopOrthofitBackgroundMonitoring() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(17, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopOrthofitBackgroundMonitoring();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void skipOrthofitGuidanceStep(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(18, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().skipOrthofitGuidanceStep(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void cancelOrthofitGuidance() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(19, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().cancelOrthofitGuidance();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public void setPhaseOffset(int i, long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(20, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setPhaseOffset(i, j);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.faceeye.IFaceEyeTrackingService
            public FaceEyeTrackingVersion getFaceTrackingVersion() throws RemoteException {
                FaceEyeTrackingVersion faceEyeTrackingVersion;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingService.DESCRIPTOR);
                    if (!this.mRemote.transact(21, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getFaceTrackingVersion();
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

        public static boolean setDefaultImpl(IFaceEyeTrackingService iFaceEyeTrackingService) {
            if (Proxy.sDefaultImpl == null && iFaceEyeTrackingService != null) {
                Proxy.sDefaultImpl = iFaceEyeTrackingService;
                return true;
            }
            return false;
        }

        public static IFaceEyeTrackingService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
