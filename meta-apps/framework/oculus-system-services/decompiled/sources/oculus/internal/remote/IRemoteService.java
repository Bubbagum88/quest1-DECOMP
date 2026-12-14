package oculus.internal.remote;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import oculus.internal.remote.IRemoteServicePowerstateCallback;
import oculus.internal.remote.IRemoteServiceStatusCallback;

/* loaded from: classes.dex */
public interface IRemoteService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.remote.IRemoteService";
    public static final int DEVICE_PRIMARY = 0;
    public static final int DEVICE_SECONDARY = 1;
    public static final int SCAN_AND_PAIR_ALREADY_IN_PROGRESS = 3;
    public static final int SCAN_AND_PAIR_FAILED_TO_PAIR = 2;
    public static final int SCAN_AND_PAIR_INTERNAL_ERROR = 4;
    public static final int SCAN_AND_PAIR_REJECTION = 5;
    public static final int SCAN_AND_PAIR_RESULT_COUNT = 6;
    public static final int SCAN_AND_PAIR_SUCCESS = 0;
    public static final int SCAN_AND_PAIR_TIMED_OUT = 1;
    public static final int SCAN_AND_PAIR_UNSPECIFIED_FILTER = -1;
    public static final int VERIFY_FAIL_ALREADY_IN_PROGRESS = 4;
    public static final int VERIFY_FAIL_BATTERY_DEAD = 8;
    public static final int VERIFY_FAIL_BLOCKED_BY_UPDATE = 9;
    public static final int VERIFY_FAIL_NOT_PAIRED = 7;
    public static final int VERIFY_FAIL_SECURITY_ERROR = 6;
    public static final int VERIFY_FAIL_TIMED_OUT = 5;
    public static final int VERIFY_RESULT_COUNT = 10;
    public static final int VERIFY_SUCCESS_CONNECTED = 0;
    public static final int VERIFY_SUCCESS_RECENTLY_CONNECTED = 3;
    public static final int VERIFY_SUCCESS_UPDATE_PENDING = 2;
    public static final int VERIFY_SUCCESS_UPDATING = 1;

    boolean checkForUpdate(int i) throws RemoteException;

    void debugCommand(int i, String[] strArr) throws RemoteException;

    ParcelFileDescriptor getDeviceEventFd(long j) throws RemoteException;

    String getDeviceTypeDescription(int i) throws RemoteException;

    RemoteStatus getPairedDeviceStatus(int i) throws RemoteException;

    int[] getSupportedDeviceTypes() throws RemoteException;

    void registerStatusCallback(IRemoteServiceStatusCallback iRemoteServiceStatusCallback) throws RemoteException;

    void requestExtendedConnection(int i) throws RemoteException;

    int scanAndPairDevice(int i, int i2) throws RemoteException;

    int scanAndPairDeviceById(String str, int i) throws RemoteException;

    int scanAndPairDeviceFiltered(ScanAndPairDeviceFilter scanAndPairDeviceFilter, int i) throws RemoteException;

    int scanAndPairSecure(int i, int i2, boolean z) throws RemoteException;

    int scanAndPairSecureById(String str, int i, boolean z) throws RemoteException;

    int scanAndPairSecureFiltered(ScanAndPairDeviceFilter scanAndPairDeviceFilter, int i, boolean z) throws RemoteException;

    void setBuildFingerprint(long j, String str) throws RemoteException;

    void setDeviceIsCharging(long j, boolean z) throws RemoteException;

    void setOtaFailed(long j) throws RemoteException;

    void setOtaRequired(long j, boolean z) throws RemoteException;

    void setPowerstateTransitionCallback(IRemoteServicePowerstateCallback iRemoteServicePowerstateCallback, int i) throws RemoteException;

    void setWifiConnected(long j, boolean z) throws RemoteException;

    void setWifiEnabled(boolean z) throws RemoteException;

    void setWifiRequested(long j) throws RemoteException;

    boolean unpairDevice(int i) throws RemoteException;

    void unregisterStatusCallback(IRemoteServiceStatusCallback iRemoteServiceStatusCallback) throws RemoteException;

    void updateBrightnessLevel(long j, int i) throws RemoteException;

    void updateDeviceTrackingStatus(long j, int i) throws RemoteException;

    int[] verifyControllersConnectable(int[] iArr, int i, int i2) throws RemoteException;

    public static class Default implements IRemoteService {
        @Override // oculus.internal.remote.IRemoteService
        public int[] getSupportedDeviceTypes() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.remote.IRemoteService
        public String getDeviceTypeDescription(int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.remote.IRemoteService
        public RemoteStatus getPairedDeviceStatus(int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.remote.IRemoteService
        public void setBuildFingerprint(long j, String str) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void setOtaRequired(long j, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void setOtaFailed(long j) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void setWifiRequested(long j) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void setWifiEnabled(boolean z) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void setWifiConnected(long j, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void setDeviceIsCharging(long j, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void requestExtendedConnection(int i) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public boolean unpairDevice(int i) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.remote.IRemoteService
        public int scanAndPairDevice(int i, int i2) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.remote.IRemoteService
        public int scanAndPairDeviceById(String str, int i) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.remote.IRemoteService
        public int scanAndPairDeviceFiltered(ScanAndPairDeviceFilter scanAndPairDeviceFilter, int i) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.remote.IRemoteService
        public int scanAndPairSecure(int i, int i2, boolean z) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.remote.IRemoteService
        public int scanAndPairSecureById(String str, int i, boolean z) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.remote.IRemoteService
        public int scanAndPairSecureFiltered(ScanAndPairDeviceFilter scanAndPairDeviceFilter, int i, boolean z) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.remote.IRemoteService
        public void registerStatusCallback(IRemoteServiceStatusCallback iRemoteServiceStatusCallback) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void unregisterStatusCallback(IRemoteServiceStatusCallback iRemoteServiceStatusCallback) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void setPowerstateTransitionCallback(IRemoteServicePowerstateCallback iRemoteServicePowerstateCallback, int i) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void debugCommand(int i, String[] strArr) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public int[] verifyControllersConnectable(int[] iArr, int i, int i2) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.remote.IRemoteService
        public void updateDeviceTrackingStatus(long j, int i) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public void updateBrightnessLevel(long j, int i) throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteService
        public ParcelFileDescriptor getDeviceEventFd(long j) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.remote.IRemoteService
        public boolean checkForUpdate(int i) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IRemoteService {
        static final int TRANSACTION_checkForUpdate = 27;
        static final int TRANSACTION_debugCommand = 22;
        static final int TRANSACTION_getDeviceEventFd = 26;
        static final int TRANSACTION_getDeviceTypeDescription = 2;
        static final int TRANSACTION_getPairedDeviceStatus = 3;
        static final int TRANSACTION_getSupportedDeviceTypes = 1;
        static final int TRANSACTION_registerStatusCallback = 19;
        static final int TRANSACTION_requestExtendedConnection = 11;
        static final int TRANSACTION_scanAndPairDevice = 13;
        static final int TRANSACTION_scanAndPairDeviceById = 14;
        static final int TRANSACTION_scanAndPairDeviceFiltered = 15;
        static final int TRANSACTION_scanAndPairSecure = 16;
        static final int TRANSACTION_scanAndPairSecureById = 17;
        static final int TRANSACTION_scanAndPairSecureFiltered = 18;
        static final int TRANSACTION_setBuildFingerprint = 4;
        static final int TRANSACTION_setDeviceIsCharging = 10;
        static final int TRANSACTION_setOtaFailed = 6;
        static final int TRANSACTION_setOtaRequired = 5;
        static final int TRANSACTION_setPowerstateTransitionCallback = 21;
        static final int TRANSACTION_setWifiConnected = 9;
        static final int TRANSACTION_setWifiEnabled = 8;
        static final int TRANSACTION_setWifiRequested = 7;
        static final int TRANSACTION_unpairDevice = 12;
        static final int TRANSACTION_unregisterStatusCallback = 20;
        static final int TRANSACTION_updateBrightnessLevel = 25;
        static final int TRANSACTION_updateDeviceTrackingStatus = 24;
        static final int TRANSACTION_verifyControllersConnectable = 23;

        public Stub() {
            attachInterface(this, IRemoteService.DESCRIPTOR);
        }

        public static IRemoteService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IRemoteService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IRemoteService)) {
                return (IRemoteService) queryLocalInterface;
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
                parcel2.writeString(IRemoteService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    int[] supportedDeviceTypes = getSupportedDeviceTypes();
                    parcel2.writeNoException();
                    parcel2.writeIntArray(supportedDeviceTypes);
                    return true;
                case 2:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    String deviceTypeDescription = getDeviceTypeDescription(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(deviceTypeDescription);
                    return true;
                case 3:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    RemoteStatus pairedDeviceStatus = getPairedDeviceStatus(parcel.readInt());
                    parcel2.writeNoException();
                    if (pairedDeviceStatus != null) {
                        parcel2.writeInt(1);
                        pairedDeviceStatus.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 4:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    setBuildFingerprint(parcel.readLong(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    setOtaRequired(parcel.readLong(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    setOtaFailed(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    setWifiRequested(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    setWifiEnabled(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    setWifiConnected(parcel.readLong(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    setDeviceIsCharging(parcel.readLong(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 11:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    requestExtendedConnection(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    boolean unpairDevice = unpairDevice(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(unpairDevice ? 1 : 0);
                    return true;
                case 13:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    int scanAndPairDevice = scanAndPairDevice(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(scanAndPairDevice);
                    return true;
                case 14:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    int scanAndPairDeviceById = scanAndPairDeviceById(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(scanAndPairDeviceById);
                    return true;
                case 15:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    int scanAndPairDeviceFiltered = scanAndPairDeviceFiltered(parcel.readInt() != 0 ? ScanAndPairDeviceFilter.CREATOR.createFromParcel(parcel) : null, parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(scanAndPairDeviceFiltered);
                    return true;
                case 16:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    int scanAndPairSecure = scanAndPairSecure(parcel.readInt(), parcel.readInt(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    parcel2.writeInt(scanAndPairSecure);
                    return true;
                case 17:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    int scanAndPairSecureById = scanAndPairSecureById(parcel.readString(), parcel.readInt(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    parcel2.writeInt(scanAndPairSecureById);
                    return true;
                case 18:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    int scanAndPairSecureFiltered = scanAndPairSecureFiltered(parcel.readInt() != 0 ? ScanAndPairDeviceFilter.CREATOR.createFromParcel(parcel) : null, parcel.readInt(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    parcel2.writeInt(scanAndPairSecureFiltered);
                    return true;
                case 19:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    registerStatusCallback(IRemoteServiceStatusCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 20:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    unregisterStatusCallback(IRemoteServiceStatusCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 21:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    setPowerstateTransitionCallback(IRemoteServicePowerstateCallback.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 22:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    debugCommand(parcel.readInt(), parcel.createStringArray());
                    parcel2.writeNoException();
                    return true;
                case 23:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    int[] verifyControllersConnectable = verifyControllersConnectable(parcel.createIntArray(), parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeIntArray(verifyControllersConnectable);
                    return true;
                case 24:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    updateDeviceTrackingStatus(parcel.readLong(), parcel.readInt());
                    return true;
                case 25:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    updateBrightnessLevel(parcel.readLong(), parcel.readInt());
                    return true;
                case 26:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    ParcelFileDescriptor deviceEventFd = getDeviceEventFd(parcel.readLong());
                    parcel2.writeNoException();
                    if (deviceEventFd != null) {
                        parcel2.writeInt(1);
                        deviceEventFd.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 27:
                    parcel.enforceInterface(IRemoteService.DESCRIPTOR);
                    boolean checkForUpdate = checkForUpdate(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(checkForUpdate ? 1 : 0);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IRemoteService {
            public static IRemoteService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IRemoteService.DESCRIPTOR;
            }

            @Override // oculus.internal.remote.IRemoteService
            public int[] getSupportedDeviceTypes() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSupportedDeviceTypes();
                    }
                    obtain2.readException();
                    return obtain2.createIntArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public String getDeviceTypeDescription(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDeviceTypeDescription(i);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public RemoteStatus getPairedDeviceStatus(int i) throws RemoteException {
                RemoteStatus remoteStatus;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPairedDeviceStatus(i);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        remoteStatus = RemoteStatus.CREATOR.createFromParcel(obtain2);
                    } else {
                        remoteStatus = null;
                    }
                    return remoteStatus;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void setBuildFingerprint(long j, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setBuildFingerprint(j, str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void setOtaRequired(long j, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setOtaRequired(j, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void setOtaFailed(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setOtaFailed(j);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void setWifiRequested(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setWifiRequested(j);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void setWifiEnabled(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setWifiEnabled(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void setWifiConnected(long j, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setWifiConnected(j, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void setDeviceIsCharging(long j, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setDeviceIsCharging(j, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void requestExtendedConnection(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().requestExtendedConnection(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public boolean unpairDevice(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().unpairDevice(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public int scanAndPairDevice(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().scanAndPairDevice(i, i2);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public int scanAndPairDeviceById(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().scanAndPairDeviceById(str, i);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public int scanAndPairDeviceFiltered(ScanAndPairDeviceFilter scanAndPairDeviceFilter, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    if (scanAndPairDeviceFilter != null) {
                        obtain.writeInt(1);
                        scanAndPairDeviceFilter.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(15, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().scanAndPairDeviceFiltered(scanAndPairDeviceFilter, i);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public int scanAndPairSecure(int i, int i2, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(16, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().scanAndPairSecure(i, i2, z);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public int scanAndPairSecureById(String str, int i, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(17, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().scanAndPairSecureById(str, i, z);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public int scanAndPairSecureFiltered(ScanAndPairDeviceFilter scanAndPairDeviceFilter, int i, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    int i2 = 1;
                    if (scanAndPairDeviceFilter != null) {
                        obtain.writeInt(1);
                        scanAndPairDeviceFilter.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(i);
                    if (!z) {
                        i2 = 0;
                    }
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(18, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().scanAndPairSecureFiltered(scanAndPairDeviceFilter, i, z);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void registerStatusCallback(IRemoteServiceStatusCallback iRemoteServiceStatusCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeStrongBinder(iRemoteServiceStatusCallback != null ? iRemoteServiceStatusCallback.asBinder() : null);
                    if (!this.mRemote.transact(19, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerStatusCallback(iRemoteServiceStatusCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void unregisterStatusCallback(IRemoteServiceStatusCallback iRemoteServiceStatusCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeStrongBinder(iRemoteServiceStatusCallback != null ? iRemoteServiceStatusCallback.asBinder() : null);
                    if (!this.mRemote.transact(20, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterStatusCallback(iRemoteServiceStatusCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void setPowerstateTransitionCallback(IRemoteServicePowerstateCallback iRemoteServicePowerstateCallback, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeStrongBinder(iRemoteServicePowerstateCallback != null ? iRemoteServicePowerstateCallback.asBinder() : null);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(21, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setPowerstateTransitionCallback(iRemoteServicePowerstateCallback, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void debugCommand(int i, String[] strArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeStringArray(strArr);
                    if (!this.mRemote.transact(22, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().debugCommand(i, strArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public int[] verifyControllersConnectable(int[] iArr, int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeIntArray(iArr);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(23, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().verifyControllersConnectable(iArr, i, i2);
                    }
                    obtain2.readException();
                    return obtain2.createIntArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void updateDeviceTrackingStatus(long j, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(24, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().updateDeviceTrackingStatus(j, i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public void updateBrightnessLevel(long j, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(25, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().updateBrightnessLevel(j, i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteService
            public ParcelFileDescriptor getDeviceEventFd(long j) throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(26, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDeviceEventFd(j);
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

            @Override // oculus.internal.remote.IRemoteService
            public boolean checkForUpdate(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(27, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().checkForUpdate(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IRemoteService iRemoteService) {
            if (Proxy.sDefaultImpl == null && iRemoteService != null) {
                Proxy.sDefaultImpl = iRemoteService;
                return true;
            }
            return false;
        }

        public static IRemoteService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
