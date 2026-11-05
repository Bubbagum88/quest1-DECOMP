package com.oculus.common.controllers.calibration;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface IThumbstickCalibration {
    public static final float DEFAULT_DEADZONE_CALIBRATION = 0.0f;
    public static final RangeCalibration DEFAULT_MAX_RANGE_CALIBRATION = new RangeCalibration(0, RangeCalibration.MAX_VALUE, 0, RangeCalibration.MAX_VALUE);
    public static final float DEFAULT_THUMBSTICK_UP_ANGLE = 0.0f;

    public enum DeviceType {
        CONTROLLER_RIGHT,
        CONTROLLER_LEFT
    }

    public enum OperationResult {
        SUCCESS,
        ALREADY_IN_PROGRESS,
        CONTROLLER_NOT_CONNECTED,
        CANCELED,
        INTERNAL_ERROR,
        UNKNOWN_ERROR
    }

    boolean applyDeadzoneCalibration(DeviceType deviceType, float f);

    boolean applyMaxRangeCalibration(DeviceType deviceType, RangeCalibration rangeCalibration);

    boolean applyUpAngleCalibration(DeviceType deviceType, float f);

    CalibrationResult<RangeCalibration> calibrateMaxRange(DeviceType deviceType, int i);

    CalibrationResult<Float> calibrateUpAngle(DeviceType deviceType, int i);

    void cancelCalibrationInProgress();

    float getDeadzoneCalibration(DeviceType deviceType);

    RangeCalibration getMaxRangeCalibration(DeviceType deviceType);

    float getUpAngleCalibration(DeviceType deviceType);

    boolean resetDeadzoneCalibration(DeviceType deviceType);

    boolean resetMaxRangeCalibration(DeviceType deviceType);

    boolean resetUpAngleCalibration(DeviceType deviceType);

    public static class CalibrationResult<T> {
        public OperationResult operationResult;

        @Nullable
        public T value;

        public CalibrationResult(OperationResult operationResult, @Nullable T t) {
            this.operationResult = operationResult;
            this.value = t;
        }

        public CalibrationResult() {
            this(OperationResult.UNKNOWN_ERROR, null);
        }

        public String toString() {
            String string = this.operationResult.toString();
            if (this.operationResult != OperationResult.SUCCESS || this.value == null) {
                return string;
            }
            StringBuilder sb = new StringBuilder();
            sb.append(string);
            sb.append(" (value=" + this.value.toString() + ")");
            return sb.toString();
        }
    }

    public static class RangeCalibration {
        public static final int MAX_VALUE = 65535;
        public static final int MIN_VALUE = 0;
        public int maxX;
        public int maxY;
        public int minX;
        public int minY;

        public RangeCalibration(int i, int i2, int i3, int i4) {
            this.minX = i;
            this.maxX = i2;
            this.minY = i3;
            this.maxY = i4;
        }

        public String toString() {
            return "{minX:" + this.minX + ", maxX:" + this.maxX + ", minY:" + this.minY + ", maxY:" + this.maxY + "}";
        }
    }
}
