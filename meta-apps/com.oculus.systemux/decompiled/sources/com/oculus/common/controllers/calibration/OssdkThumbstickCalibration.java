package com.oculus.common.controllers.calibration;

import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.os.Controllers;
import com.oculus.os.PreferencesManager;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OssdkThumbstickCalibration implements IThumbstickCalibration {
    private static final String TAG = "ThumbstickCalibration";
    Controllers mControllers = new Controllers();
    PreferencesManager mPreferencesManager = new PreferencesManager();
    public static final Map<IThumbstickCalibration.DeviceType, String> PREF_KEY_THUMBSTICK_UP_ANGLE_SET_MAP = ImmutableMap.builder().put(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT, "is_right_thumbstick_up_angle_offset_set").put(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT, "is_left_thumbstick_up_angle_offset_set").build();
    public static final Map<IThumbstickCalibration.DeviceType, String> PREF_KEY_THUMBSTICK_RANGE_SET_MAP = ImmutableMap.builder().put(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT, "is_right_thumbstick_range_set").put(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT, "is_left_thumbstick_range_set").build();
    public static final Map<IThumbstickCalibration.DeviceType, String> PREF_KEY_THUMBSTICK_DEADZONE_SET_MAP = ImmutableMap.builder().put(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT, "is_right_thumbstick_deadzone_set").put(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT, "is_left_thumbstick_deadzone_set").build();
    private static final Map<IThumbstickCalibration.DeviceType, Integer> CONTROLLERS_SDK_DEVICE_TYPE_MAP = ImmutableMap.builder().put(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT, 0).put(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT, 1).build();
    private static final Map<IThumbstickCalibration.DeviceType, String> PREF_KEY_THUMBSTICK_UP_ANGLE_MAP = ImmutableMap.builder().put(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT, "right_thumbstick_up_angle_offset").put(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT, "left_thumbstick_up_angle_offset").build();

    /* renamed from: com.oculus.common.controllers.calibration.OssdkThumbstickCalibration$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$os$Controllers$ThumbstickCalibrationResult = new int[Controllers.ThumbstickCalibrationResult.values().length];

        static {
            try {
                $SwitchMap$com$oculus$os$Controllers$ThumbstickCalibrationResult[Controllers.ThumbstickCalibrationResult.SUCCESS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$os$Controllers$ThumbstickCalibrationResult[Controllers.ThumbstickCalibrationResult.ALREADY_IN_PROGRESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$os$Controllers$ThumbstickCalibrationResult[Controllers.ThumbstickCalibrationResult.CONTROLLER_NOT_CONNECTED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$os$Controllers$ThumbstickCalibrationResult[Controllers.ThumbstickCalibrationResult.CANCELED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$os$Controllers$ThumbstickCalibrationResult[Controllers.ThumbstickCalibrationResult.INTERNAL_ERROR.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$os$Controllers$ThumbstickCalibrationResult[Controllers.ThumbstickCalibrationResult.UNKNOWN_ERROR.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    private static IThumbstickCalibration.OperationResult translateOperationResult(Controllers.ThumbstickCalibrationResult thumbstickCalibrationResult) {
        switch (AnonymousClass1.$SwitchMap$com$oculus$os$Controllers$ThumbstickCalibrationResult[thumbstickCalibrationResult.ordinal()]) {
        }
        return IThumbstickCalibration.OperationResult.UNKNOWN_ERROR;
    }

    private static IThumbstickCalibration.RangeCalibration translateADCRange(Controllers.ThumbstickAdcRange thumbstickAdcRange) {
        return new IThumbstickCalibration.RangeCalibration(thumbstickAdcRange.minX, thumbstickAdcRange.maxX, thumbstickAdcRange.minY, thumbstickAdcRange.maxY);
    }

    private static Controllers.ThumbstickAdcRange translateRangeCalibration(IThumbstickCalibration.RangeCalibration rangeCalibration) {
        return new Controllers.ThumbstickAdcRange(rangeCalibration.minX, rangeCalibration.maxX, rangeCalibration.minY, rangeCalibration.maxY);
    }

    private static IThumbstickCalibration.CalibrationResult<Float> translateUpAngleResult(Controllers.ThumbstickUpAngleCalibrationResult thumbstickUpAngleCalibrationResult) {
        if (thumbstickUpAngleCalibrationResult == null) {
            return new IThumbstickCalibration.CalibrationResult<>(IThumbstickCalibration.OperationResult.UNKNOWN_ERROR, null);
        }
        return new IThumbstickCalibration.CalibrationResult<>(translateOperationResult(thumbstickUpAngleCalibrationResult.operationResult), Float.valueOf(thumbstickUpAngleCalibrationResult.upAngle));
    }

    private static IThumbstickCalibration.CalibrationResult<IThumbstickCalibration.RangeCalibration> translateRangeResult(Controllers.ThumbstickAdcCalibrationResult thumbstickAdcCalibrationResult) {
        if (thumbstickAdcCalibrationResult == null) {
            return new IThumbstickCalibration.CalibrationResult<>(IThumbstickCalibration.OperationResult.UNKNOWN_ERROR, null);
        }
        return new IThumbstickCalibration.CalibrationResult<>(translateOperationResult(thumbstickAdcCalibrationResult.operationResult), translateADCRange(thumbstickAdcCalibrationResult.range));
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public IThumbstickCalibration.CalibrationResult<Float> calibrateUpAngle(IThumbstickCalibration.DeviceType deviceType, int i) {
        try {
            return translateUpAngleResult(this.mControllers.calibrateThumbstickUpAngle(CONTROLLERS_SDK_DEVICE_TYPE_MAP.getOrDefault(deviceType, Integer.valueOf(deviceType.ordinal())).intValue(), i));
        } catch (InterruptedException e) {
            Log.e(TAG, "calibrateThumbstickUpAngle exception", e);
            return new IThumbstickCalibration.CalibrationResult<>(IThumbstickCalibration.OperationResult.UNKNOWN_ERROR, null);
        }
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public float getUpAngleCalibration(IThumbstickCalibration.DeviceType deviceType) {
        String str = PREF_KEY_THUMBSTICK_UP_ANGLE_MAP.get(deviceType);
        if (str == null) {
            Log.e(TAG, "Preference key does not exist for device type " + deviceType.name());
            return 0.0f;
        }
        Pair pair = this.mPreferencesManager.getFloat(str);
        if (((Boolean) pair.first).booleanValue()) {
            return ((Float) pair.second).floatValue();
        }
        Log.e(TAG, "Could not get preference value for key " + str);
        return 0.0f;
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean applyUpAngleCalibration(IThumbstickCalibration.DeviceType deviceType, float f) {
        return applyUpAngleCalibration(deviceType, f, true);
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean resetUpAngleCalibration(IThumbstickCalibration.DeviceType deviceType) {
        return applyUpAngleCalibration(deviceType, 0.0f, false);
    }

    private boolean applyUpAngleCalibration(IThumbstickCalibration.DeviceType deviceType, float f, boolean z) {
        String str = PREF_KEY_THUMBSTICK_UP_ANGLE_MAP.get(deviceType);
        String str2 = PREF_KEY_THUMBSTICK_UP_ANGLE_SET_MAP.get(deviceType);
        if (str == null || str2 == null) {
            Log.e(TAG, "Preference key does not exist for device type " + deviceType.name());
            return false;
        }
        boolean z2 = this.mPreferencesManager.set(str, f);
        if (z2) {
            writeIsSetPreference(str2, z);
        } else {
            Log.e(TAG, "Could not set preference value " + f + " for key " + str);
        }
        return z2;
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public void cancelCalibrationInProgress() {
        try {
            this.mControllers.cancelCalibrationInProgress();
        } catch (InterruptedException e) {
            Log.e(TAG, "cancelCalibrationInProgress exception", e);
        }
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public IThumbstickCalibration.CalibrationResult<IThumbstickCalibration.RangeCalibration> calibrateMaxRange(IThumbstickCalibration.DeviceType deviceType, int i) {
        try {
            return translateRangeResult(this.mControllers.calibrateThumbstickMaxAdcRange(CONTROLLERS_SDK_DEVICE_TYPE_MAP.getOrDefault(deviceType, Integer.valueOf(deviceType.ordinal())).intValue(), i));
        } catch (InterruptedException e) {
            Log.e(TAG, "calibrateThumbstickMaxAdcRange exception", e);
            return new IThumbstickCalibration.CalibrationResult<>(IThumbstickCalibration.OperationResult.UNKNOWN_ERROR, null);
        }
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public IThumbstickCalibration.RangeCalibration getMaxRangeCalibration(IThumbstickCalibration.DeviceType deviceType) {
        Controllers.ThumbstickAdcRange thumbstickMaxAdcRangeCalibration;
        try {
            thumbstickMaxAdcRangeCalibration = this.mControllers.getThumbstickMaxAdcRangeCalibration(CONTROLLERS_SDK_DEVICE_TYPE_MAP.getOrDefault(deviceType, Integer.valueOf(deviceType.ordinal())).intValue());
        } catch (InterruptedException e) {
            Log.e(TAG, "getThumbstickMaxAdcRangeCalibration exception", e);
            thumbstickMaxAdcRangeCalibration = null;
        }
        if (thumbstickMaxAdcRangeCalibration == null) {
            Log.e(TAG, "Could not get the thumbstick max ADC range ... return default value");
            return DEFAULT_MAX_RANGE_CALIBRATION;
        }
        return translateADCRange(thumbstickMaxAdcRangeCalibration);
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean applyMaxRangeCalibration(IThumbstickCalibration.DeviceType deviceType, IThumbstickCalibration.RangeCalibration rangeCalibration) {
        String str = PREF_KEY_THUMBSTICK_RANGE_SET_MAP.get(deviceType);
        boolean zApplyThumbstickMaxAdcRangeCalibration = false;
        if (str == null) {
            Log.e(TAG, "Preference key does not exist for device type " + deviceType.name());
            return false;
        }
        try {
            zApplyThumbstickMaxAdcRangeCalibration = this.mControllers.applyThumbstickMaxAdcRangeCalibration(CONTROLLERS_SDK_DEVICE_TYPE_MAP.getOrDefault(deviceType, Integer.valueOf(deviceType.ordinal())).intValue(), translateRangeCalibration(rangeCalibration));
            writeIsSetPreference(str, true);
        } catch (InterruptedException e) {
            Log.e(TAG, "applyThumbstickMaxAdcRangeCalibration exception", e);
        }
        if (!zApplyThumbstickMaxAdcRangeCalibration) {
            Log.e(TAG, "Could not apply thumbstick max adc range");
        }
        return zApplyThumbstickMaxAdcRangeCalibration;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x004f  */
    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean resetMaxRangeCalibration(com.oculus.common.controllers.calibration.IThumbstickCalibration.DeviceType r7) {
        /*
            r6 = this;
            java.util.Map<com.oculus.common.controllers.calibration.IThumbstickCalibration$DeviceType, java.lang.String> r0 = com.oculus.common.controllers.calibration.OssdkThumbstickCalibration.PREF_KEY_THUMBSTICK_RANGE_SET_MAP
            java.lang.Object r0 = r0.get(r7)
            java.lang.String r0 = (java.lang.String) r0
            java.lang.String r1 = "ThumbstickCalibration"
            r2 = 0
            if (r0 != 0) goto L26
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            java.lang.String r3 = "Preference key does not exist for device type "
            r0.append(r3)
            java.lang.String r7 = r7.name()
            r0.append(r7)
            java.lang.String r7 = r0.toString()
            android.util.Log.e(r1, r7)
            return r2
        L26:
            com.oculus.os.Controllers r3 = r6.mControllers     // Catch: java.lang.InterruptedException -> L46
            java.util.Map<com.oculus.common.controllers.calibration.IThumbstickCalibration$DeviceType, java.lang.Integer> r4 = com.oculus.common.controllers.calibration.OssdkThumbstickCalibration.CONTROLLERS_SDK_DEVICE_TYPE_MAP     // Catch: java.lang.InterruptedException -> L46
            int r5 = r7.ordinal()     // Catch: java.lang.InterruptedException -> L46
            java.lang.Integer r5 = java.lang.Integer.valueOf(r5)     // Catch: java.lang.InterruptedException -> L46
            java.lang.Object r7 = r4.getOrDefault(r7, r5)     // Catch: java.lang.InterruptedException -> L46
            java.lang.Integer r7 = (java.lang.Integer) r7     // Catch: java.lang.InterruptedException -> L46
            int r7 = r7.intValue()     // Catch: java.lang.InterruptedException -> L46
            boolean r7 = r3.resetThumbstickMaxAdcRangeCalibration(r7)     // Catch: java.lang.InterruptedException -> L46
            r6.writeIsSetPreference(r0, r2)     // Catch: java.lang.InterruptedException -> L44
            goto L4d
        L44:
            r0 = move-exception
            goto L48
        L46:
            r0 = move-exception
            r7 = 0
        L48:
            java.lang.String r2 = "resetThumbstickMaxAdcRangeCalibration exception"
            android.util.Log.e(r1, r2, r0)
        L4d:
            if (r7 != 0) goto L54
            java.lang.String r0 = "Could not reset thumbstick max adc range"
            android.util.Log.e(r1, r0)
        L54:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.controllers.calibration.OssdkThumbstickCalibration.resetMaxRangeCalibration(com.oculus.common.controllers.calibration.IThumbstickCalibration$DeviceType):boolean");
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public float getDeadzoneCalibration(IThumbstickCalibration.DeviceType deviceType) {
        Float thumbstickDeadzone;
        try {
            thumbstickDeadzone = this.mControllers.getThumbstickDeadzone(CONTROLLERS_SDK_DEVICE_TYPE_MAP.getOrDefault(deviceType, Integer.valueOf(deviceType.ordinal())).intValue());
        } catch (InterruptedException e) {
            Log.e(TAG, "getThumbstickMaxAdcRangeCalibration exception", e);
            thumbstickDeadzone = null;
        }
        if (thumbstickDeadzone == null) {
            Log.e(TAG, "Could not get the thumbstick deadzone ... return default value");
            return 0.0f;
        }
        return thumbstickDeadzone.floatValue();
    }

    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    public boolean applyDeadzoneCalibration(IThumbstickCalibration.DeviceType deviceType, float f) {
        String str = PREF_KEY_THUMBSTICK_RANGE_SET_MAP.get(deviceType);
        boolean zApplyThumbstickDeadzone = false;
        if (str == null) {
            Log.e(TAG, "Preference key does not exist for device type " + deviceType.name());
            return false;
        }
        try {
            zApplyThumbstickDeadzone = this.mControllers.applyThumbstickDeadzone(CONTROLLERS_SDK_DEVICE_TYPE_MAP.getOrDefault(deviceType, Integer.valueOf(deviceType.ordinal())).intValue(), f);
            writeIsSetPreference(str, true);
        } catch (InterruptedException e) {
            Log.e(TAG, "applyThumbstickDeadzone exception", e);
        }
        if (!zApplyThumbstickDeadzone) {
            Log.e(TAG, "Could not apply thumbstick deadzone");
        }
        return zApplyThumbstickDeadzone;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x004f  */
    @Override // com.oculus.common.controllers.calibration.IThumbstickCalibration
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean resetDeadzoneCalibration(com.oculus.common.controllers.calibration.IThumbstickCalibration.DeviceType r7) {
        /*
            r6 = this;
            java.util.Map<com.oculus.common.controllers.calibration.IThumbstickCalibration$DeviceType, java.lang.String> r0 = com.oculus.common.controllers.calibration.OssdkThumbstickCalibration.PREF_KEY_THUMBSTICK_RANGE_SET_MAP
            java.lang.Object r0 = r0.get(r7)
            java.lang.String r0 = (java.lang.String) r0
            java.lang.String r1 = "ThumbstickCalibration"
            r2 = 0
            if (r0 != 0) goto L26
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            java.lang.String r3 = "Preference key does not exist for device type "
            r0.append(r3)
            java.lang.String r7 = r7.name()
            r0.append(r7)
            java.lang.String r7 = r0.toString()
            android.util.Log.e(r1, r7)
            return r2
        L26:
            com.oculus.os.Controllers r3 = r6.mControllers     // Catch: java.lang.InterruptedException -> L46
            java.util.Map<com.oculus.common.controllers.calibration.IThumbstickCalibration$DeviceType, java.lang.Integer> r4 = com.oculus.common.controllers.calibration.OssdkThumbstickCalibration.CONTROLLERS_SDK_DEVICE_TYPE_MAP     // Catch: java.lang.InterruptedException -> L46
            int r5 = r7.ordinal()     // Catch: java.lang.InterruptedException -> L46
            java.lang.Integer r5 = java.lang.Integer.valueOf(r5)     // Catch: java.lang.InterruptedException -> L46
            java.lang.Object r7 = r4.getOrDefault(r7, r5)     // Catch: java.lang.InterruptedException -> L46
            java.lang.Integer r7 = (java.lang.Integer) r7     // Catch: java.lang.InterruptedException -> L46
            int r7 = r7.intValue()     // Catch: java.lang.InterruptedException -> L46
            boolean r7 = r3.resetThumbstickDeadzone(r7)     // Catch: java.lang.InterruptedException -> L46
            r6.writeIsSetPreference(r0, r2)     // Catch: java.lang.InterruptedException -> L44
            goto L4d
        L44:
            r0 = move-exception
            goto L48
        L46:
            r0 = move-exception
            r7 = 0
        L48:
            java.lang.String r2 = "resetThumbstickDeadzone exception"
            android.util.Log.e(r1, r2, r0)
        L4d:
            if (r7 != 0) goto L54
            java.lang.String r0 = "Could not reset thumbstick deadzone"
            android.util.Log.e(r1, r0)
        L54:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.controllers.calibration.OssdkThumbstickCalibration.resetDeadzoneCalibration(com.oculus.common.controllers.calibration.IThumbstickCalibration$DeviceType):boolean");
    }

    private void writeIsSetPreference(String str, boolean z) {
        if (this.mPreferencesManager.set(str, z)) {
            return;
        }
        Log.e(TAG, "Failed to write set status. Calibration value and set status are out of sync.");
    }
}
