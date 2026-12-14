package oculus.internal.inputsettings;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IInputSettingsService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.inputsettings.IInputSettingsService";
    public static final int DEVICE_LEFT = 1;
    public static final int DEVICE_RIGHT = 0;
    public static final int MAPPING_INVALID = 1;
    public static final int MAPPING_SUCCESS = 0;
    public static final int MAPPING_UNKNOWN_ERROR = 2;
    public static final int THUMBSTICK_CAL_FAIL_ALREADY_IN_PROGRESS = 1;
    public static final int THUMBSTICK_CAL_FAIL_CANCELED = 3;
    public static final int THUMBSTICK_CAL_FAIL_INTERNAL_ERROR = 4;
    public static final int THUMBSTICK_CAL_FAIL_NOT_CONNECTED = 2;
    public static final int THUMBSTICK_CAL_SUCCESS = 0;

    MappingResult applyMapping(String str) throws RemoteException;

    boolean applyThumbstickADCRangeCalibration(int i, ThumbstickADCRange thumbstickADCRange) throws RemoteException;

    boolean applyThumbstickDeadzone(int i, float f) throws RemoteException;

    ThumbstickADCCalibrationResult calibrateThumbstickADCRange(int i, int i2) throws RemoteException;

    ThumbstickUpAngleCalibrationResult calibrateThumbstickUpAngle(int i, int i2) throws RemoteException;

    void cancelCalibrationInProgress() throws RemoteException;

    ThumbstickADCRange getThumbstickADCRangeCalibration(int i) throws RemoteException;

    float getThumbstickDeadzone(int i) throws RemoteException;

    MappingResult resetMapping() throws RemoteException;

    boolean resetThumbstickADCRangeCalibration(int i) throws RemoteException;

    boolean resetThumbstickDeadzone(int i) throws RemoteException;

    public static class Default implements IInputSettingsService {
        @Override // oculus.internal.inputsettings.IInputSettingsService
        public ThumbstickUpAngleCalibrationResult calibrateThumbstickUpAngle(int i, int i2) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public ThumbstickADCCalibrationResult calibrateThumbstickADCRange(int i, int i2) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public ThumbstickADCRange getThumbstickADCRangeCalibration(int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public boolean applyThumbstickADCRangeCalibration(int i, ThumbstickADCRange thumbstickADCRange) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public boolean resetThumbstickADCRangeCalibration(int i) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public float getThumbstickDeadzone(int i) throws RemoteException {
            return 0.0f;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public boolean applyThumbstickDeadzone(int i, float f) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public boolean resetThumbstickDeadzone(int i) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public MappingResult applyMapping(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public MappingResult resetMapping() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.inputsettings.IInputSettingsService
        public void cancelCalibrationInProgress() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IInputSettingsService {
        static final int TRANSACTION_applyMapping = 9;
        static final int TRANSACTION_applyThumbstickADCRangeCalibration = 4;
        static final int TRANSACTION_applyThumbstickDeadzone = 7;
        static final int TRANSACTION_calibrateThumbstickADCRange = 2;
        static final int TRANSACTION_calibrateThumbstickUpAngle = 1;
        static final int TRANSACTION_cancelCalibrationInProgress = 11;
        static final int TRANSACTION_getThumbstickADCRangeCalibration = 3;
        static final int TRANSACTION_getThumbstickDeadzone = 6;
        static final int TRANSACTION_resetMapping = 10;
        static final int TRANSACTION_resetThumbstickADCRangeCalibration = 5;
        static final int TRANSACTION_resetThumbstickDeadzone = 8;

        public Stub() {
            attachInterface(this, IInputSettingsService.DESCRIPTOR);
        }

        public static IInputSettingsService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IInputSettingsService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IInputSettingsService)) {
                return (IInputSettingsService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            ThumbstickADCRange thumbstickADCRange;
            if (i == 1598968902) {
                parcel2.writeString(IInputSettingsService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    ThumbstickUpAngleCalibrationResult calibrateThumbstickUpAngle = calibrateThumbstickUpAngle(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    if (calibrateThumbstickUpAngle != null) {
                        parcel2.writeInt(1);
                        calibrateThumbstickUpAngle.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 2:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    ThumbstickADCCalibrationResult calibrateThumbstickADCRange = calibrateThumbstickADCRange(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    if (calibrateThumbstickADCRange != null) {
                        parcel2.writeInt(1);
                        calibrateThumbstickADCRange.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 3:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    ThumbstickADCRange thumbstickADCRangeCalibration = getThumbstickADCRangeCalibration(parcel.readInt());
                    parcel2.writeNoException();
                    if (thumbstickADCRangeCalibration != null) {
                        parcel2.writeInt(1);
                        thumbstickADCRangeCalibration.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 4:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    int readInt = parcel.readInt();
                    if (parcel.readInt() != 0) {
                        thumbstickADCRange = ThumbstickADCRange.CREATOR.createFromParcel(parcel);
                    } else {
                        thumbstickADCRange = null;
                    }
                    boolean applyThumbstickADCRangeCalibration = applyThumbstickADCRangeCalibration(readInt, thumbstickADCRange);
                    parcel2.writeNoException();
                    parcel2.writeInt(applyThumbstickADCRangeCalibration ? 1 : 0);
                    return true;
                case 5:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    boolean resetThumbstickADCRangeCalibration = resetThumbstickADCRangeCalibration(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(resetThumbstickADCRangeCalibration ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    float thumbstickDeadzone = getThumbstickDeadzone(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeFloat(thumbstickDeadzone);
                    return true;
                case 7:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    boolean applyThumbstickDeadzone = applyThumbstickDeadzone(parcel.readInt(), parcel.readFloat());
                    parcel2.writeNoException();
                    parcel2.writeInt(applyThumbstickDeadzone ? 1 : 0);
                    return true;
                case 8:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    boolean resetThumbstickDeadzone = resetThumbstickDeadzone(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(resetThumbstickDeadzone ? 1 : 0);
                    return true;
                case 9:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    MappingResult applyMapping = applyMapping(parcel.readString());
                    parcel2.writeNoException();
                    if (applyMapping != null) {
                        parcel2.writeInt(1);
                        applyMapping.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 10:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    MappingResult resetMapping = resetMapping();
                    parcel2.writeNoException();
                    if (resetMapping != null) {
                        parcel2.writeInt(1);
                        resetMapping.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 11:
                    parcel.enforceInterface(IInputSettingsService.DESCRIPTOR);
                    cancelCalibrationInProgress();
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IInputSettingsService {
            public static IInputSettingsService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IInputSettingsService.DESCRIPTOR;
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public ThumbstickUpAngleCalibrationResult calibrateThumbstickUpAngle(int i, int i2) throws RemoteException {
                ThumbstickUpAngleCalibrationResult thumbstickUpAngleCalibrationResult;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().calibrateThumbstickUpAngle(i, i2);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        thumbstickUpAngleCalibrationResult = ThumbstickUpAngleCalibrationResult.CREATOR.createFromParcel(obtain2);
                    } else {
                        thumbstickUpAngleCalibrationResult = null;
                    }
                    return thumbstickUpAngleCalibrationResult;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public ThumbstickADCCalibrationResult calibrateThumbstickADCRange(int i, int i2) throws RemoteException {
                ThumbstickADCCalibrationResult thumbstickADCCalibrationResult;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().calibrateThumbstickADCRange(i, i2);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        thumbstickADCCalibrationResult = ThumbstickADCCalibrationResult.CREATOR.createFromParcel(obtain2);
                    } else {
                        thumbstickADCCalibrationResult = null;
                    }
                    return thumbstickADCCalibrationResult;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public ThumbstickADCRange getThumbstickADCRangeCalibration(int i) throws RemoteException {
                ThumbstickADCRange thumbstickADCRange;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getThumbstickADCRangeCalibration(i);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        thumbstickADCRange = ThumbstickADCRange.CREATOR.createFromParcel(obtain2);
                    } else {
                        thumbstickADCRange = null;
                    }
                    return thumbstickADCRange;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public boolean applyThumbstickADCRangeCalibration(int i, ThumbstickADCRange thumbstickADCRange) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (thumbstickADCRange != null) {
                        obtain.writeInt(1);
                        thumbstickADCRange.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().applyThumbstickADCRangeCalibration(i, thumbstickADCRange);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public boolean resetThumbstickADCRangeCalibration(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().resetThumbstickADCRangeCalibration(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public float getThumbstickDeadzone(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getThumbstickDeadzone(i);
                    }
                    obtain2.readException();
                    return obtain2.readFloat();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public boolean applyThumbstickDeadzone(int i, float f) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeFloat(f);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().applyThumbstickDeadzone(i, f);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public boolean resetThumbstickDeadzone(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().resetThumbstickDeadzone(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public MappingResult applyMapping(String str) throws RemoteException {
                MappingResult mappingResult;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().applyMapping(str);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        mappingResult = MappingResult.CREATOR.createFromParcel(obtain2);
                    } else {
                        mappingResult = null;
                    }
                    return mappingResult;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public MappingResult resetMapping() throws RemoteException {
                MappingResult mappingResult;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().resetMapping();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        mappingResult = MappingResult.CREATOR.createFromParcel(obtain2);
                    } else {
                        mappingResult = null;
                    }
                    return mappingResult;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.inputsettings.IInputSettingsService
            public void cancelCalibrationInProgress() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputSettingsService.DESCRIPTOR);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().cancelCalibrationInProgress();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IInputSettingsService iInputSettingsService) {
            if (Proxy.sDefaultImpl == null && iInputSettingsService != null) {
                Proxy.sDefaultImpl = iInputSettingsService;
                return true;
            }
            return false;
        }

        public static IInputSettingsService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
