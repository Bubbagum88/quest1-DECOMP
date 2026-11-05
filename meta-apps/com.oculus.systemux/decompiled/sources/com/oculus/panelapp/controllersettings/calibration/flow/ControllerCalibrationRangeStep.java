package com.oculus.panelapp.controllersettings.calibration.flow;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.controllersettings.R;
import com.oculus.panelapp.controllersettings.calibration.CalibrationIndicator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerCalibrationRangeStep extends ControllerCalibrationStepBase<IThumbstickCalibration.CalibrationResult<IThumbstickCalibration.RangeCalibration>> {
    private static final int CALIBRATION_SAMPLING_PERIOD_MS = 300000;
    private static final double CALIBRATION_START_THUMBSTICK_THRESHOLD = 0.9d;
    private static final int MAX_NUM_REVOLUTIONS = 3;
    private static final int NUM_SLICES = 10;
    private static final String TAG = LoggingUtil.tag(ControllerCalibrationRangeStep.class);
    private final IThumbstickCalibration.DeviceType deviceType;
    private int numRevolutions;
    private int numSlicesTouched;
    private final IThumbstickCalibration thumbstickCalibration;
    private final boolean[] touchedSlices;
    private boolean wasCalibrationCompletedByUser;

    public ControllerCalibrationRangeStep(Context context, IThumbstickCalibration.DeviceType deviceType, IThumbstickCalibration iThumbstickCalibration) {
        super(ControllerCalibrationStepName.RANGE, context, R.string.controller_calibration_range_title, R.string.controller_calibration_range_instruction);
        this.deviceType = deviceType;
        this.thumbstickCalibration = iThumbstickCalibration;
        this.touchedSlices = new boolean[10];
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void reset() {
        super.reset();
        resetTouchedSlices();
        this.numRevolutions = 0;
        this.numSlicesTouched = 0;
        this.wasCalibrationCompletedByUser = false;
        updateRemainingCalibrationsIndicator();
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void frame(float f, float f2) {
        if (Math.hypot(f, f2) < CALIBRATION_START_THUMBSTICK_THRESHOLD) {
            return;
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationState[getCalibrationState().ordinal()];
        if (i == 1) {
            beginCalibrationAsync();
        } else {
            if (i != 2) {
                return;
            }
            processCalibrationFrame(f, f2);
        }
    }

    /* renamed from: com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationRangeStep$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationState = new int[ControllerCalibrationState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationState[ControllerCalibrationState.WAITING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationState[ControllerCalibrationState.CALIBRATION_IN_PROGRESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public IThumbstickCalibration.CalibrationResult<IThumbstickCalibration.RangeCalibration> calibrate() {
        return this.thumbstickCalibration.calibrateMaxRange(this.deviceType, CALIBRATION_SAMPLING_PERIOD_MS);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase
    public void onCalibrationComplete(IThumbstickCalibration.CalibrationResult<IThumbstickCalibration.RangeCalibration> calibrationResult) {
        if (calibrationResult.operationResult == IThumbstickCalibration.OperationResult.SUCCESS && this.wasCalibrationCompletedByUser) {
            Log.i(TAG, "Calibration successful. Setting Calibration result");
            setCalibrationResult(calibrationResult);
        } else {
            reset();
        }
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase
    public void onCalibrationCancelled() {
        Log.i(TAG, "Calibration canceled by user");
        this.thumbstickCalibration.cancelCalibrationInProgress();
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public ControllerCalibrationCommitResult commitCalibrationResult() {
        IThumbstickCalibration.CalibrationResult<IThumbstickCalibration.RangeCalibration> calibrationResult = getCalibrationResult();
        if (calibrationResult != null && calibrationResult.value != null && calibrationResult.operationResult == IThumbstickCalibration.OperationResult.SUCCESS) {
            if (this.thumbstickCalibration.applyMaxRangeCalibration(this.deviceType, calibrationResult.value)) {
                return ControllerCalibrationCommitResult.SUCCESS;
            }
            return ControllerCalibrationCommitResult.FAILURE;
        }
        Log.i(TAG, "Unable to apply calibration result. No result stored.");
        return ControllerCalibrationCommitResult.SKIPPED;
    }

    /* JADX WARN: Type inference failed for: r1v4, types: [T, com.oculus.common.controllers.calibration.IThumbstickCalibration$RangeCalibration] */
    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public boolean rollbackCalibrationResult() {
        IThumbstickCalibration.CalibrationResult<IThumbstickCalibration.RangeCalibration> initialCalibration = getInitialCalibration();
        Log.i(TAG, "Rolling back range calibration to initial value: " + initialCalibration.toString());
        if (initialCalibration.value == null) {
            Log.e(TAG, "Range rollback: Initial calibration value is unexpectedly null. Using default.");
            initialCalibration.value = IThumbstickCalibration.DEFAULT_MAX_RANGE_CALIBRATION;
        }
        return this.thumbstickCalibration.applyMaxRangeCalibration(this.deviceType, initialCalibration.value);
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public IThumbstickCalibration.CalibrationResult<IThumbstickCalibration.RangeCalibration> getCurrentCalibration() {
        return new IThumbstickCalibration.CalibrationResult<>(IThumbstickCalibration.OperationResult.SUCCESS, this.thumbstickCalibration.getMaxRangeCalibration(this.deviceType));
    }

    private void processCalibrationFrame(float f, float f2) {
        int iMin = Math.min((int) (((Math.atan2(f2, f) + 3.141592653589793d) * 10.0d) / 6.283185307179586d), 9);
        if (this.touchedSlices[iMin]) {
            return;
        }
        Log.d(TAG, "New slice touched.");
        this.touchedSlices[iMin] = true;
        int i = this.numSlicesTouched + 1;
        this.numSlicesTouched = i;
        if (i == 10) {
            Log.d(TAG, "Full revolution detected.");
            resetTouchedSlices();
            int i2 = this.numRevolutions + 1;
            this.numRevolutions = i2;
            if (i2 == 3) {
                Log.d(TAG, "Max revolutions reached. Ending calibration.");
                this.thumbstickCalibration.cancelCalibrationInProgress();
                this.wasCalibrationCompletedByUser = true;
            }
            updateRemainingCalibrationsIndicator();
        }
    }

    private void resetTouchedSlices() {
        int i = 0;
        while (true) {
            boolean[] zArr = this.touchedSlices;
            if (i < zArr.length) {
                zArr[i] = false;
                i++;
            } else {
                this.numSlicesTouched = 0;
                return;
            }
        }
    }

    private void updateRemainingCalibrationsIndicator() {
        int i = 3 - this.numRevolutions;
        setCalibrationIndicator(new CalibrationIndicator(i > 0 ? Integer.toString(i) : null, this.touchedSlices));
    }
}
