package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrApiService extends IInterface {
    public static final int CLOCK_DOMAIN_COUNT = 4;
    public static final int CLOCK_DOMAIN_CPU = 0;
    public static final int CLOCK_DOMAIN_CPUBW = 2;
    public static final int CLOCK_DOMAIN_GPU = 1;
    public static final int CLOCK_DOMAIN_GPUBW = 3;
    public static final String DESCRIPTOR = "oculus.internal.IVrApiService";
    public static final int DVFS_POLICY_COUNT = 3;
    public static final int DVFS_POLICY_DYNAMIC = 0;
    public static final int DVFS_POLICY_MAX = 2;
    public static final int DVFS_POLICY_STATIC = 1;
    public static final int THREAD_POLICY_BACKGROUND = 0;
    public static final int THREAD_POLICY_COMPUTE = 1;
    public static final int THREAD_POLICY_COUNT = 6;
    public static final int THREAD_POLICY_ELEVATED = 3;
    public static final int THREAD_POLICY_ISOCHRONOUS = 4;
    public static final int THREAD_POLICY_LATENCY_CRITICAL = 5;
    public static final int THREAD_POLICY_LEVEL_COUNT = 3;
    public static final int THREAD_POLICY_LEVEL_HIGH = 2;
    public static final int THREAD_POLICY_LEVEL_LOW = 0;
    public static final int THREAD_POLICY_LEVEL_MEDIUM = 1;
    public static final int THREAD_POLICY_NORMAL = 2;

    void allowTidMaximumPriorityContext(int i) throws RemoteException;

    void allowUidHighPriorityContext(int i) throws RemoteException;

    void getClockFrequencies(int i, int i2, int[] iArr) throws RemoteException;

    int getColorTemperatureDefault() throws RemoteException;

    int getColorTemperatureMax() throws RemoteException;

    int getColorTemperatureMin() throws RemoteException;

    int getCurrentClockFrequency(int i, int i2) throws RemoteException;

    int getCurrentClockPerfLevel(int i, int i2) throws RemoteException;

    Temperature[] getCurrentTemperatures() throws RemoteException;

    String getDeviceProperty(String str) throws RemoteException;

    int getDisplayBrightness() throws RemoteException;

    DisplayParams getDisplayParams() throws RemoteException;

    PerfRange getPerformanceRange(int i) throws RemoteException;

    int getPowerLevelState() throws RemoteException;

    int[] getSupportedDisplayRefreshRates() throws RemoteException;

    TemperatureThrottlingThresholds[] getTemperatureThrottlingThresholds() throws RemoteException;

    int getThermalStatus() throws RemoteException;

    void lockVrPerformance(int i, int i2) throws RemoteException;

    void releaseVrPerformance() throws RemoteException;

    int setDeviceProperty(String str, String str2) throws RemoteException;

    void setDisplayBrightness(int i) throws RemoteException;

    void setDisplayRefreshRate(int i) throws RemoteException;

    void setThreadPolicy(int i, int i2, int i3) throws RemoteException;

    public static class Default implements IVrApiService {
        @Override // oculus.internal.IVrApiService
        public void setThreadPolicy(int i, int i2, int i3) throws RemoteException {
        }

        @Override // oculus.internal.IVrApiService
        public PerfRange getPerformanceRange(int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrApiService
        public void lockVrPerformance(int i, int i2) throws RemoteException {
        }

        @Override // oculus.internal.IVrApiService
        public void releaseVrPerformance() throws RemoteException {
        }

        @Override // oculus.internal.IVrApiService
        public String getDeviceProperty(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrApiService
        public DisplayParams getDisplayParams() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrApiService
        public int setDeviceProperty(String str, String str2) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrApiService
        public int getDisplayBrightness() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrApiService
        public void setDisplayBrightness(int i) throws RemoteException {
        }

        @Override // oculus.internal.IVrApiService
        public void getClockFrequencies(int i, int i2, int[] iArr) throws RemoteException {
        }

        @Override // oculus.internal.IVrApiService
        public int getPowerLevelState() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrApiService
        public int[] getSupportedDisplayRefreshRates() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrApiService
        public void setDisplayRefreshRate(int i) throws RemoteException {
        }

        @Override // oculus.internal.IVrApiService
        public int getCurrentClockFrequency(int i, int i2) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrApiService
        public int getCurrentClockPerfLevel(int i, int i2) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrApiService
        public void allowUidHighPriorityContext(int i) throws RemoteException {
        }

        @Override // oculus.internal.IVrApiService
        public void allowTidMaximumPriorityContext(int i) throws RemoteException {
        }

        @Override // oculus.internal.IVrApiService
        public int getThermalStatus() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrApiService
        public Temperature[] getCurrentTemperatures() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrApiService
        public TemperatureThrottlingThresholds[] getTemperatureThrottlingThresholds() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrApiService
        public int getColorTemperatureMin() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrApiService
        public int getColorTemperatureDefault() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrApiService
        public int getColorTemperatureMax() throws RemoteException {
            return 0;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrApiService {
        static final int TRANSACTION_allowTidMaximumPriorityContext = 17;
        static final int TRANSACTION_allowUidHighPriorityContext = 16;
        static final int TRANSACTION_getClockFrequencies = 10;
        static final int TRANSACTION_getColorTemperatureDefault = 22;
        static final int TRANSACTION_getColorTemperatureMax = 23;
        static final int TRANSACTION_getColorTemperatureMin = 21;
        static final int TRANSACTION_getCurrentClockFrequency = 14;
        static final int TRANSACTION_getCurrentClockPerfLevel = 15;
        static final int TRANSACTION_getCurrentTemperatures = 19;
        static final int TRANSACTION_getDeviceProperty = 5;
        static final int TRANSACTION_getDisplayBrightness = 8;
        static final int TRANSACTION_getDisplayParams = 6;
        static final int TRANSACTION_getPerformanceRange = 2;
        static final int TRANSACTION_getPowerLevelState = 11;
        static final int TRANSACTION_getSupportedDisplayRefreshRates = 12;
        static final int TRANSACTION_getTemperatureThrottlingThresholds = 20;
        static final int TRANSACTION_getThermalStatus = 18;
        static final int TRANSACTION_lockVrPerformance = 3;
        static final int TRANSACTION_releaseVrPerformance = 4;
        static final int TRANSACTION_setDeviceProperty = 7;
        static final int TRANSACTION_setDisplayBrightness = 9;
        static final int TRANSACTION_setDisplayRefreshRate = 13;
        static final int TRANSACTION_setThreadPolicy = 1;

        public Stub() {
            attachInterface(this, IVrApiService.DESCRIPTOR);
        }

        public static IVrApiService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrApiService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrApiService)) {
                return (IVrApiService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            int[] iArr;
            if (i == 1598968902) {
                parcel2.writeString(IVrApiService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    setThreadPolicy(parcel.readInt(), parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    PerfRange performanceRange = getPerformanceRange(parcel.readInt());
                    parcel2.writeNoException();
                    if (performanceRange != null) {
                        parcel2.writeInt(1);
                        performanceRange.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 3:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    lockVrPerformance(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    releaseVrPerformance();
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    String deviceProperty = getDeviceProperty(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeString(deviceProperty);
                    return true;
                case 6:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    DisplayParams displayParams = getDisplayParams();
                    parcel2.writeNoException();
                    if (displayParams != null) {
                        parcel2.writeInt(1);
                        displayParams.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 7:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int deviceProperty2 = setDeviceProperty(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(deviceProperty2);
                    return true;
                case 8:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int displayBrightness = getDisplayBrightness();
                    parcel2.writeNoException();
                    parcel2.writeInt(displayBrightness);
                    return true;
                case 9:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    setDisplayBrightness(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int readInt = parcel.readInt();
                    int readInt2 = parcel.readInt();
                    int readInt3 = parcel.readInt();
                    if (readInt3 < 0) {
                        iArr = null;
                    } else {
                        iArr = new int[readInt3];
                    }
                    getClockFrequencies(readInt, readInt2, iArr);
                    parcel2.writeNoException();
                    parcel2.writeIntArray(iArr);
                    return true;
                case 11:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int powerLevelState = getPowerLevelState();
                    parcel2.writeNoException();
                    parcel2.writeInt(powerLevelState);
                    return true;
                case 12:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int[] supportedDisplayRefreshRates = getSupportedDisplayRefreshRates();
                    parcel2.writeNoException();
                    parcel2.writeIntArray(supportedDisplayRefreshRates);
                    return true;
                case 13:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    setDisplayRefreshRate(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int currentClockFrequency = getCurrentClockFrequency(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(currentClockFrequency);
                    return true;
                case 15:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int currentClockPerfLevel = getCurrentClockPerfLevel(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(currentClockPerfLevel);
                    return true;
                case 16:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    allowUidHighPriorityContext(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 17:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    allowTidMaximumPriorityContext(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 18:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int thermalStatus = getThermalStatus();
                    parcel2.writeNoException();
                    parcel2.writeInt(thermalStatus);
                    return true;
                case 19:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    Temperature[] currentTemperatures = getCurrentTemperatures();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(currentTemperatures, 1);
                    return true;
                case 20:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    TemperatureThrottlingThresholds[] temperatureThrottlingThresholds = getTemperatureThrottlingThresholds();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(temperatureThrottlingThresholds, 1);
                    return true;
                case 21:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int colorTemperatureMin = getColorTemperatureMin();
                    parcel2.writeNoException();
                    parcel2.writeInt(colorTemperatureMin);
                    return true;
                case 22:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int colorTemperatureDefault = getColorTemperatureDefault();
                    parcel2.writeNoException();
                    parcel2.writeInt(colorTemperatureDefault);
                    return true;
                case 23:
                    parcel.enforceInterface(IVrApiService.DESCRIPTOR);
                    int colorTemperatureMax = getColorTemperatureMax();
                    parcel2.writeNoException();
                    parcel2.writeInt(colorTemperatureMax);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IVrApiService {
            public static IVrApiService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrApiService.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrApiService
            public void setThreadPolicy(int i, int i2, int i3) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    obtain.writeInt(i3);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setThreadPolicy(i, i2, i3);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public PerfRange getPerformanceRange(int i) throws RemoteException {
                PerfRange perfRange;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPerformanceRange(i);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        perfRange = PerfRange.CREATOR.createFromParcel(obtain2);
                    } else {
                        perfRange = null;
                    }
                    return perfRange;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public void lockVrPerformance(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().lockVrPerformance(i, i2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public void releaseVrPerformance() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().releaseVrPerformance();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public String getDeviceProperty(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDeviceProperty(str);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public DisplayParams getDisplayParams() throws RemoteException {
                DisplayParams displayParams;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDisplayParams();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        displayParams = DisplayParams.CREATOR.createFromParcel(obtain2);
                    } else {
                        displayParams = null;
                    }
                    return displayParams;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int setDeviceProperty(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setDeviceProperty(str, str2);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int getDisplayBrightness() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDisplayBrightness();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public void setDisplayBrightness(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setDisplayBrightness(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public void getClockFrequencies(int i, int i2, int[] iArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (iArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(iArr.length);
                    }
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getClockFrequencies(i, i2, iArr);
                    } else {
                        obtain2.readException();
                        obtain2.readIntArray(iArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int getPowerLevelState() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPowerLevelState();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int[] getSupportedDisplayRefreshRates() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSupportedDisplayRefreshRates();
                    }
                    obtain2.readException();
                    return obtain2.createIntArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public void setDisplayRefreshRate(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setDisplayRefreshRate(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int getCurrentClockFrequency(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentClockFrequency(i, i2);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int getCurrentClockPerfLevel(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(15, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentClockPerfLevel(i, i2);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public void allowUidHighPriorityContext(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(16, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().allowUidHighPriorityContext(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public void allowTidMaximumPriorityContext(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(17, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().allowTidMaximumPriorityContext(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int getThermalStatus() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(18, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getThermalStatus();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public Temperature[] getCurrentTemperatures() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(19, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentTemperatures();
                    }
                    obtain2.readException();
                    return (Temperature[]) obtain2.createTypedArray(Temperature.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public TemperatureThrottlingThresholds[] getTemperatureThrottlingThresholds() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(20, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getTemperatureThrottlingThresholds();
                    }
                    obtain2.readException();
                    return (TemperatureThrottlingThresholds[]) obtain2.createTypedArray(TemperatureThrottlingThresholds.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int getColorTemperatureMin() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(21, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getColorTemperatureMin();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int getColorTemperatureDefault() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(22, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getColorTemperatureDefault();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrApiService
            public int getColorTemperatureMax() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrApiService.DESCRIPTOR);
                    if (!this.mRemote.transact(23, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getColorTemperatureMax();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrApiService iVrApiService) {
            if (Proxy.sDefaultImpl == null && iVrApiService != null) {
                Proxy.sDefaultImpl = iVrApiService;
                return true;
            }
            return false;
        }

        public static IVrApiService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
