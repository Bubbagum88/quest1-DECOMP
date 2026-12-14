package com.oculus.os;

import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import android.util.Log;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.function.Function;
import oculus.internal.BinderClient;
import oculus.internal.inputsettings.IInputSettingsService;
import oculus.internal.inputsettings.InputSettingsService;
import oculus.internal.inputsettings.MappingResult;
import oculus.internal.inputsettings.ThumbstickADCCalibrationResult;
import oculus.internal.inputsettings.ThumbstickADCRange;
import oculus.internal.remote.IRemoteService;
import oculus.internal.remote.IRemoteServiceStatusCallback;
import oculus.internal.remote.RemoteService;
import oculus.internal.remote.RemoteStatus;

/* loaded from: classes.dex */
public class Controllers {
    private static final int MAX_RETRIES = 10;
    private static final int SERVICE_RETRY_DELAY = 1000;
    protected IInputSettingsService inputSettingsService;
    protected HashMap<Integer, Cache> mControllerStatus;
    private BinderClient<IInputSettingsService> mInputSettingsServiceBinderClient;
    private final ControllerStatusObserver mObserver;
    private final ControllersReadyCallback mReadyCallback;
    private final BinderClient<IRemoteService> mRemoteServiceBinderClient;
    private final IRemoteServiceStatusCallback mStatusCallback;
    protected IRemoteService remoteService;
    private static final String TAG = Controllers.class.getSimpleName();
    private static final Cache CACHE_DEFAULT = new Cache(ControllerStatus.DISABLED, TrackingStatus.UNAVAILABLE);

    public enum ControllerScanAndPairResult {
        SUCCESS,
        TIMED_OUT,
        FAILED_TO_PAIR,
        ALREADY_IN_PROGRESS,
        INTERNAL_ERROR,
        UNKNOWN_ERROR
    }

    public enum ControllerStatus {
        CONNECTED,
        DISABLED,
        SEARCHING,
        UPDATING,
        BLOCKED_BATTERY_CHARGING,
        BLOCKED_BATTERY_DEAD,
        BLOCKED_UPDATE_FAILED,
        BLOCKED_UPDATE_REQUIRED,
        UNKNOWN_ERROR,
        CONNECTING
    }

    public interface ControllerStatusObserver {
        void updateControllerStatus(int i, ControllerInfo controllerInfo);
    }

    public interface ControllersReadyCallback {
        void onControllersReady();
    }

    public enum MappingStatus {
        SUCCESS,
        INVALID_MAPPING,
        UNKNOWN_ERROR
    }

    public enum ThumbstickCalibrationResult {
        SUCCESS,
        ALREADY_IN_PROGRESS,
        CONTROLLER_NOT_CONNECTED,
        CANCELED,
        INTERNAL_ERROR,
        UNKNOWN_ERROR
    }

    public enum VerifyConnectableResult {
        CONNECTED,
        RECENTLY_CONNECTED,
        UPDATING,
        UPDATE_PENDING,
        FAIL_ALREADY_IN_PROGRESS,
        FAIL_TIMED_OUT,
        FAIL_SECURITY_ERROR,
        FAIL_NOT_PAIRED,
        FAIL_BATTERY_DEAD,
        FAIL_BLOCKED_BY_UPDATE,
        FAIL_UNKNOWN_ERROR
    }

    public static final class Cache {
        private final ControllerStatus mStatus;
        private final TrackingStatus mTracking;

        public Cache(ControllerStatus controllerStatus, TrackingStatus trackingStatus) {
            this.mStatus = controllerStatus;
            this.mTracking = trackingStatus;
        }

        public ControllerStatus getStatus() {
            return this.mStatus;
        }

        public TrackingStatus getTracking() {
            return this.mTracking;
        }
    }

    public static class ControllerInfo {
        public ControllerStatus status;

        public ControllerInfo(ControllerStatus controllerStatus) {
            this.status = controllerStatus;
        }
    }

    public static class ThumbstickUpAngleCalibrationResult {
        public ThumbstickCalibrationResult operationResult;
        public float upAngle;

        public ThumbstickUpAngleCalibrationResult(ThumbstickCalibrationResult thumbstickCalibrationResult, float f) {
            this.operationResult = thumbstickCalibrationResult;
            this.upAngle = f;
        }
    }

    public static class ThumbstickAdcRange {
        public int maxX;
        public int maxY;
        public int minX;
        public int minY;

        public ThumbstickAdcRange(int i, int i2, int i3, int i4) {
            this.minX = i;
            this.maxX = i2;
            this.minY = i3;
            this.maxY = i4;
        }

        public boolean equals(Object obj) {
            if (obj == this) {
                return true;
            }
            if (!(obj instanceof ThumbstickAdcRange)) {
                return false;
            }
            ThumbstickAdcRange thumbstickAdcRange = (ThumbstickAdcRange) obj;
            return this.minX == thumbstickAdcRange.minX && this.maxX == thumbstickAdcRange.maxX && this.minY == thumbstickAdcRange.minY && this.maxY == thumbstickAdcRange.maxY;
        }
    }

    public static class ThumbstickAdcCalibrationResult {
        public ThumbstickCalibrationResult operationResult;
        public ThumbstickAdcRange range;

        public ThumbstickAdcCalibrationResult(ThumbstickCalibrationResult thumbstickCalibrationResult, ThumbstickAdcRange thumbstickAdcRange) {
            this.operationResult = thumbstickCalibrationResult;
            this.range = thumbstickAdcRange;
        }
    }

    public static class ControllerMappingResult {
        public List<String> errors;
        public MappingStatus mappingStatus;

        public ControllerMappingResult(MappingStatus mappingStatus, List<String> list) {
            this.mappingStatus = mappingStatus;
            this.errors = list;
        }
    }

    public Controllers(ControllerStatusObserver controllerStatusObserver) {
        this(controllerStatusObserver, null);
    }

    public Controllers(ControllerStatusObserver controllerStatusObserver, ControllersReadyCallback controllersReadyCallback) {
        this.remoteService = null;
        this.inputSettingsService = null;
        this.mControllerStatus = null;
        this.mStatusCallback = new IRemoteServiceStatusCallback.Stub() { // from class: com.oculus.os.Controllers.1
            @Override // oculus.internal.remote.IRemoteServiceStatusCallback
            public void onStatus(int i, RemoteStatus remoteStatus) {
                Controllers.this.handleRemoteStatusUpdate(i, remoteStatus);
            }
        };
        this.mRemoteServiceBinderClient = new BinderClient<IRemoteService>(RemoteService.NAME, new Function<IBinder, IRemoteService>() { // from class: com.oculus.os.Controllers.2
            @Override // java.util.function.Function
            public IRemoteService apply(IBinder iBinder) {
                return IRemoteService.Stub.asInterface(iBinder);
            }
        }) { // from class: com.oculus.os.Controllers.3
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // oculus.internal.BinderClient
            public synchronized void onServiceConnected(IRemoteService iRemoteService) {
                if (Controllers.this.mReadyCallback != null) {
                    Controllers.this.mReadyCallback.onControllersReady();
                }
                try {
                    iRemoteService.registerStatusCallback(Controllers.this.mStatusCallback);
                } catch (RemoteException e) {
                    Log.e(Controllers.TAG, "Failed to register with remote service", e);
                }
                try {
                    Controllers.this.mControllerStatus = new HashMap<>();
                    int[] supportedDeviceTypes = iRemoteService.getSupportedDeviceTypes();
                    if (supportedDeviceTypes != null) {
                        for (int i : supportedDeviceTypes) {
                            Controllers.this.handleRemoteStatusUpdate(i, iRemoteService.getPairedDeviceStatus(i));
                        }
                    }
                } catch (RemoteException e2) {
                    Log.e(Controllers.TAG, "Failed to initialize internal controller status cache.");
                }
            }

            @Override // oculus.internal.BinderClient
            protected synchronized void onServiceDisconnected() {
                Iterator<Integer> it = Controllers.this.mControllerStatus.keySet().iterator();
                while (it.hasNext()) {
                    int intValue = it.next().intValue();
                    if (Controllers.this.mControllerStatus.get(Integer.valueOf(intValue)).getStatus() != ControllerStatus.DISABLED) {
                        Controllers.this.handleControllerStatusUpdate(intValue, ControllerStatus.DISABLED, TrackingStatus.UNAVAILABLE);
                    }
                }
            }
        };
        this.mInputSettingsServiceBinderClient = new BinderClient<>(InputSettingsService.NAME, new Function<IBinder, IInputSettingsService>() { // from class: com.oculus.os.Controllers.4
            @Override // java.util.function.Function
            public IInputSettingsService apply(IBinder iBinder) {
                return IInputSettingsService.Stub.asInterface(iBinder);
            }
        });
        this.mObserver = controllerStatusObserver;
        this.mReadyCallback = controllersReadyCallback;
    }

    public Controllers() {
        this(null);
    }

    public enum TrackingStatus {
        ERROR,
        UNAVAILABLE,
        NONE,
        ORIENTATION,
        POSITION;

        private static final TrackingStatus[] mValues = values();

        protected static TrackingStatus fromInt(int i) {
            if (i >= 0) {
                TrackingStatus[] trackingStatusArr = mValues;
                if (i < trackingStatusArr.length) {
                    return trackingStatusArr[i];
                }
            }
            return ERROR;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleRemoteStatusUpdate(int i, RemoteStatus remoteStatus) {
        handleControllerStatusUpdate(i, convertRemoteStatus(remoteStatus), convertRemoteTracking(remoteStatus));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleControllerStatusUpdate(int i, ControllerStatus controllerStatus, TrackingStatus trackingStatus) {
        Cache cache;
        if (controllerStatus != null) {
            cache = this.mControllerStatus.put(Integer.valueOf(i), new Cache(controllerStatus, trackingStatus));
        } else {
            this.mControllerStatus.remove(Integer.valueOf(i));
            cache = null;
        }
        if (this.mObserver != null) {
            if (cache == null || cache.getStatus() != controllerStatus || cache.getTracking() != trackingStatus) {
                this.mObserver.updateControllerStatus(i, new ControllerInfo(controllerStatus));
            }
        }
    }

    private static ControllerStatus convertRemoteStatus(RemoteStatus remoteStatus) {
        if (remoteStatus == null) {
            return null;
        }
        if (remoteStatus.isConnected()) {
            return ControllerStatus.CONNECTED;
        }
        if (remoteStatus.isDisabled()) {
            return ControllerStatus.DISABLED;
        }
        if (remoteStatus.isSearching()) {
            return ControllerStatus.SEARCHING;
        }
        if (remoteStatus.isUpdating()) {
            return ControllerStatus.UPDATING;
        }
        if (remoteStatus.isBatteryCharging()) {
            return ControllerStatus.BLOCKED_BATTERY_CHARGING;
        }
        if (remoteStatus.isBatteryDead()) {
            return ControllerStatus.BLOCKED_BATTERY_DEAD;
        }
        if (remoteStatus.isUpdateRequired()) {
            return ControllerStatus.BLOCKED_UPDATE_REQUIRED;
        }
        if (remoteStatus.isUpdateFailed()) {
            return ControllerStatus.BLOCKED_UPDATE_FAILED;
        }
        if (remoteStatus.isConnecting()) {
            return ControllerStatus.CONNECTING;
        }
        return ControllerStatus.UNKNOWN_ERROR;
    }

    private static TrackingStatus convertRemoteTracking(RemoteStatus remoteStatus) {
        if (remoteStatus == null) {
            return TrackingStatus.UNAVAILABLE;
        }
        int i = AnonymousClass5.$SwitchMap$oculus$internal$remote$RemoteStatus$TrackingStatus[remoteStatus.getTrackingStatus().ordinal()];
        if (i == 1) {
            return TrackingStatus.ERROR;
        }
        if (i == 2) {
            return TrackingStatus.NONE;
        }
        if (i == 3) {
            return TrackingStatus.ORIENTATION;
        }
        if (i == 4) {
            return TrackingStatus.POSITION;
        }
        return TrackingStatus.UNAVAILABLE;
    }

    /* renamed from: com.oculus.os.Controllers$5, reason: invalid class name */
    static /* synthetic */ class AnonymousClass5 {
        static final /* synthetic */ int[] $SwitchMap$oculus$internal$remote$RemoteStatus$TrackingStatus = new int[RemoteStatus.TrackingStatus.values().length];

        static {
            try {
                $SwitchMap$oculus$internal$remote$RemoteStatus$TrackingStatus[RemoteStatus.TrackingStatus.ERROR.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$oculus$internal$remote$RemoteStatus$TrackingStatus[RemoteStatus.TrackingStatus.NONE.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$oculus$internal$remote$RemoteStatus$TrackingStatus[RemoteStatus.TrackingStatus.ORIENTATION.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$oculus$internal$remote$RemoteStatus$TrackingStatus[RemoteStatus.TrackingStatus.POSITION.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
        }
    }

    private <TService extends IInterface> TService tryConnectService(BinderClient<TService> binderClient) throws InterruptedException {
        TService tservice = null;
        for (int i = 0; i < 10 && tservice == null; i++) {
            tservice = binderClient.getService();
            if (tservice == null) {
                Thread.sleep(1000L);
            }
        }
        return tservice;
    }

    protected boolean connectRemoteService() throws InterruptedException {
        if (this.remoteService == null) {
            this.remoteService = (IRemoteService) tryConnectService(this.mRemoteServiceBinderClient);
        }
        return this.remoteService != null;
    }

    protected boolean connectInputSettingsService() throws InterruptedException {
        if (this.inputSettingsService == null) {
            this.inputSettingsService = (IInputSettingsService) tryConnectService(this.mInputSettingsServiceBinderClient);
        }
        return this.inputSettingsService != null;
    }

    public int[] getDeviceTypes() throws InterruptedException {
        try {
            if (connectRemoteService()) {
                return this.remoteService.getSupportedDeviceTypes();
            }
            Log.e(TAG, "Remote service not available. Cannot get device types.");
            return null;
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.remoteService = null;
            return null;
        }
    }

    public String getPairedDevice(int i) throws InterruptedException {
        RemoteStatus pairedDeviceStatus;
        try {
            if (!connectRemoteService() || (pairedDeviceStatus = this.remoteService.getPairedDeviceStatus(i)) == null) {
                return null;
            }
            return pairedDeviceStatus.identifier;
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.remoteService = null;
        } catch (RuntimeException e2) {
            Log.e(TAG, "Service not ready yet");
            this.remoteService = null;
        }
        return null;
    }

    public int getBatteryLevel(int i) throws InterruptedException {
        RemoteStatus pairedDeviceStatus;
        try {
            if (connectRemoteService() && (pairedDeviceStatus = this.remoteService.getPairedDeviceStatus(i)) != null) {
                return pairedDeviceStatus.batteryLevel;
            }
            return -1;
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.remoteService = null;
            return -1;
        } catch (RuntimeException e2) {
            Log.e(TAG, "Service not ready yet: " + e2.getMessage());
            this.remoteService = null;
            return -1;
        }
    }

    public ControllerStatus getPairedDeviceStatus(int i) throws InterruptedException {
        try {
            if (connectRemoteService()) {
                RemoteStatus pairedDeviceStatus = this.remoteService.getPairedDeviceStatus(i);
                if (pairedDeviceStatus != null) {
                    return convertRemoteStatus(pairedDeviceStatus);
                }
                return null;
            }
            Log.e(TAG, "Remote service not available. Cannot get paired device status.");
            return null;
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.remoteService = null;
            return null;
        }
    }

    public VerifyConnectableResult[] verifyConnectable(int[] iArr, int i) throws InterruptedException {
        return verifyConnectable(iArr, i, 0);
    }

    public VerifyConnectableResult[] verifyConnectable(int[] iArr, int i, int i2) throws InterruptedException {
        try {
            if (connectRemoteService()) {
                int[] verifyControllersConnectable = this.remoteService.verifyControllersConnectable(iArr, i, i2);
                VerifyConnectableResult[] verifyConnectableResultArr = new VerifyConnectableResult[iArr.length];
                for (int i3 = 0; i3 < verifyControllersConnectable.length; i3++) {
                    switch (verifyControllersConnectable[i3]) {
                        case 0:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.CONNECTED;
                            break;
                        case 1:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.UPDATING;
                            break;
                        case 2:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.UPDATE_PENDING;
                            break;
                        case 3:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.RECENTLY_CONNECTED;
                            break;
                        case 4:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.FAIL_ALREADY_IN_PROGRESS;
                            break;
                        case 5:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.FAIL_TIMED_OUT;
                            break;
                        case 6:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.FAIL_SECURITY_ERROR;
                            break;
                        case 7:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.FAIL_NOT_PAIRED;
                            break;
                        case 8:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.FAIL_BATTERY_DEAD;
                            break;
                        case 9:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.FAIL_BLOCKED_BY_UPDATE;
                            break;
                        default:
                            verifyConnectableResultArr[i3] = VerifyConnectableResult.FAIL_UNKNOWN_ERROR;
                            break;
                    }
                }
                return verifyConnectableResultArr;
            }
            Log.e(TAG, "Remote service not available. Cannot verify connectable.");
            return null;
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.remoteService = null;
            return null;
        }
    }

    private static ControllerScanAndPairResult translateResult(int i) {
        if (i == 0) {
            return ControllerScanAndPairResult.SUCCESS;
        }
        if (i == 1) {
            return ControllerScanAndPairResult.TIMED_OUT;
        }
        if (i == 2) {
            return ControllerScanAndPairResult.FAILED_TO_PAIR;
        }
        if (i == 3) {
            return ControllerScanAndPairResult.ALREADY_IN_PROGRESS;
        }
        if (i == 4) {
            return ControllerScanAndPairResult.INTERNAL_ERROR;
        }
        return ControllerScanAndPairResult.UNKNOWN_ERROR;
    }

    public ControllerScanAndPairResult scanAndPairDevice(int i, int i2) throws InterruptedException {
        try {
            if (connectRemoteService()) {
                return translateResult(this.remoteService.scanAndPairDevice(i, i2));
            }
            Log.e(TAG, "Remote service not available. Cannot scan and pair device.");
            return null;
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.remoteService = null;
            return null;
        }
    }

    private static ThumbstickCalibrationResult translateThumbstickCalibrationResult(int i) {
        if (i == 0) {
            return ThumbstickCalibrationResult.SUCCESS;
        }
        if (i == 1) {
            return ThumbstickCalibrationResult.ALREADY_IN_PROGRESS;
        }
        if (i == 2) {
            return ThumbstickCalibrationResult.CONTROLLER_NOT_CONNECTED;
        }
        if (i == 3) {
            return ThumbstickCalibrationResult.CANCELED;
        }
        if (i == 4) {
            return ThumbstickCalibrationResult.INTERNAL_ERROR;
        }
        return ThumbstickCalibrationResult.UNKNOWN_ERROR;
    }

    private static ThumbstickUpAngleCalibrationResult translateThumbstickUpAngleCalibrationResult(oculus.internal.inputsettings.ThumbstickUpAngleCalibrationResult thumbstickUpAngleCalibrationResult) {
        return new ThumbstickUpAngleCalibrationResult(translateThumbstickCalibrationResult(thumbstickUpAngleCalibrationResult.status), thumbstickUpAngleCalibrationResult.upAngle);
    }

    private static MappingStatus translateMappingStatus(int i) {
        if (i == 0) {
            return MappingStatus.SUCCESS;
        }
        if (i == 1) {
            return MappingStatus.INVALID_MAPPING;
        }
        return MappingStatus.UNKNOWN_ERROR;
    }

    private static ControllerMappingResult translateControllerMappingResult(MappingResult mappingResult) {
        return new ControllerMappingResult(translateMappingStatus(mappingResult.status), mappingResult.errors);
    }

    public static ThumbstickAdcRange translateThumbstickAdcRange(ThumbstickADCRange thumbstickADCRange) {
        if (thumbstickADCRange == null) {
            return null;
        }
        return new ThumbstickAdcRange(thumbstickADCRange.minX, thumbstickADCRange.maxX, thumbstickADCRange.minY, thumbstickADCRange.maxY);
    }

    public static ThumbstickADCRange translateThumbstickAdcRangeToAidl(ThumbstickAdcRange thumbstickAdcRange) {
        ThumbstickADCRange thumbstickADCRange = new ThumbstickADCRange();
        thumbstickADCRange.minX = thumbstickAdcRange.minX;
        thumbstickADCRange.maxX = thumbstickAdcRange.maxX;
        thumbstickADCRange.minY = thumbstickAdcRange.minY;
        thumbstickADCRange.maxY = thumbstickAdcRange.maxY;
        return thumbstickADCRange;
    }

    private static ThumbstickAdcCalibrationResult translateThumbstickAdcCalibrationResult(ThumbstickADCCalibrationResult thumbstickADCCalibrationResult) {
        if (thumbstickADCCalibrationResult == null) {
            return null;
        }
        return new ThumbstickAdcCalibrationResult(translateThumbstickCalibrationResult(thumbstickADCCalibrationResult.status), translateThumbstickAdcRange(thumbstickADCCalibrationResult.range));
    }

    private static Integer getInputSettingsDeviceType(int i) {
        if (i == 0) {
            return 0;
        }
        if (i == 1) {
            return 1;
        }
        return null;
    }

    private Integer verifyThumbstickCalibrationPrereqs(int i) throws InterruptedException {
        if (!connectInputSettingsService()) {
            Log.e(TAG, "InputSettings service not available. Cannot get thumbstick max ADC range calibration.");
            return null;
        }
        Integer inputSettingsDeviceType = getInputSettingsDeviceType(i);
        if (inputSettingsDeviceType == null) {
            Log.w(TAG, "Invalid device type.");
            return null;
        }
        return inputSettingsDeviceType;
    }

    public ThumbstickUpAngleCalibrationResult calibrateThumbstickUpAngle(int i, int i2) throws InterruptedException {
        if (!connectInputSettingsService()) {
            Log.e(TAG, "InputSettings service not available. Cannot calibrate thumbstick up-angle.");
            return null;
        }
        try {
            Integer inputSettingsDeviceType = getInputSettingsDeviceType(i);
            if (inputSettingsDeviceType == null) {
                Log.w(TAG, "Invalid device type.");
                return null;
            }
            return translateThumbstickUpAngleCalibrationResult(this.inputSettingsService.calibrateThumbstickUpAngle(inputSettingsDeviceType.intValue(), i2));
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.inputSettingsService = null;
            return null;
        }
    }

    public ThumbstickAdcCalibrationResult calibrateThumbstickMaxAdcRange(int i, int i2) throws InterruptedException {
        Integer verifyThumbstickCalibrationPrereqs = verifyThumbstickCalibrationPrereqs(i);
        if (verifyThumbstickCalibrationPrereqs == null) {
            return null;
        }
        try {
            return translateThumbstickAdcCalibrationResult(this.inputSettingsService.calibrateThumbstickADCRange(verifyThumbstickCalibrationPrereqs.intValue(), i2));
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.inputSettingsService = null;
            return null;
        }
    }

    public void cancelCalibrationInProgress() throws InterruptedException {
        if (!connectInputSettingsService()) {
            Log.i(TAG, "InputSettings service not available. Likely no calibration is in progress.");
            return;
        }
        try {
            this.inputSettingsService.cancelCalibrationInProgress();
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception" + e.getMessage());
            this.inputSettingsService = null;
        }
    }

    public ThumbstickAdcRange getThumbstickMaxAdcRangeCalibration(int i) throws InterruptedException {
        Integer verifyThumbstickCalibrationPrereqs = verifyThumbstickCalibrationPrereqs(i);
        if (verifyThumbstickCalibrationPrereqs == null) {
            return null;
        }
        try {
            return translateThumbstickAdcRange(this.inputSettingsService.getThumbstickADCRangeCalibration(verifyThumbstickCalibrationPrereqs.intValue()));
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.inputSettingsService = null;
            return null;
        }
    }

    public boolean applyThumbstickMaxAdcRangeCalibration(int i, ThumbstickAdcRange thumbstickAdcRange) throws InterruptedException {
        Integer verifyThumbstickCalibrationPrereqs = verifyThumbstickCalibrationPrereqs(i);
        if (verifyThumbstickCalibrationPrereqs == null) {
            return false;
        }
        if (thumbstickAdcRange == null) {
            Log.w(TAG, "Can't apply null max ADC range calibration.");
            return false;
        }
        try {
            return this.inputSettingsService.applyThumbstickADCRangeCalibration(verifyThumbstickCalibrationPrereqs.intValue(), translateThumbstickAdcRangeToAidl(thumbstickAdcRange));
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.inputSettingsService = null;
            return false;
        }
    }

    public boolean resetThumbstickMaxAdcRangeCalibration(int i) throws InterruptedException {
        Integer verifyThumbstickCalibrationPrereqs = verifyThumbstickCalibrationPrereqs(i);
        if (verifyThumbstickCalibrationPrereqs == null) {
            return false;
        }
        try {
            return this.inputSettingsService.resetThumbstickADCRangeCalibration(verifyThumbstickCalibrationPrereqs.intValue());
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.inputSettingsService = null;
            return false;
        }
    }

    public Float getThumbstickDeadzone(int i) throws InterruptedException {
        Integer verifyThumbstickCalibrationPrereqs = verifyThumbstickCalibrationPrereqs(i);
        if (verifyThumbstickCalibrationPrereqs == null) {
            return null;
        }
        try {
            float thumbstickDeadzone = this.inputSettingsService.getThumbstickDeadzone(verifyThumbstickCalibrationPrereqs.intValue());
            if (thumbstickDeadzone < 0.0f) {
                return null;
            }
            return Float.valueOf(thumbstickDeadzone);
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.inputSettingsService = null;
            return null;
        }
    }

    public boolean applyThumbstickDeadzone(int i, float f) throws InterruptedException {
        Integer verifyThumbstickCalibrationPrereqs = verifyThumbstickCalibrationPrereqs(i);
        if (verifyThumbstickCalibrationPrereqs == null) {
            return false;
        }
        if (f < 0.0f || f > 1.0f) {
            Log.w(TAG, "Can't apply deadzone value outside [0,1]");
            return false;
        }
        try {
            return this.inputSettingsService.applyThumbstickDeadzone(verifyThumbstickCalibrationPrereqs.intValue(), f);
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.inputSettingsService = null;
            return false;
        }
    }

    public boolean resetThumbstickDeadzone(int i) throws InterruptedException {
        Integer verifyThumbstickCalibrationPrereqs = verifyThumbstickCalibrationPrereqs(i);
        if (verifyThumbstickCalibrationPrereqs == null) {
            return false;
        }
        try {
            return this.inputSettingsService.resetThumbstickDeadzone(verifyThumbstickCalibrationPrereqs.intValue());
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.inputSettingsService = null;
            return false;
        }
    }

    public synchronized TrackingStatus getTrackingStatus(int i) {
        if (i < 0 || i > 1) {
            return TrackingStatus.ERROR;
        }
        if (this.mControllerStatus == null) {
            return TrackingStatus.UNAVAILABLE;
        }
        return this.mControllerStatus.getOrDefault(Integer.valueOf(i), CACHE_DEFAULT).getTracking();
    }
}
