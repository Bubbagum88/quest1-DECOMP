package com.oculus.panelapp.controllersettings.calibration.flow;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.controllersettings.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerCalibrationDeadzoneStep extends ControllerCalibrationStepBase<Float> {
    private static final String TAG = LoggingUtil.tag(ControllerCalibrationDeadzoneStep.class);
    private final IThumbstickCalibration.DeviceType deviceType;
    private final IThumbstickCalibration thumbstickCalibration;

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void frame(float f, float f2) {
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase
    public void onCalibrationCancelled() {
    }

    public ControllerCalibrationDeadzoneStep(Context context, IThumbstickCalibration.DeviceType deviceType, IThumbstickCalibration iThumbstickCalibration) {
        super(ControllerCalibrationStepName.DEADZONE, context, R.string.controller_calibration_deadzone_title, R.string.controller_calibration_deadzone_instruction);
        this.deviceType = deviceType;
        this.thumbstickCalibration = iThumbstickCalibration;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void onStepActivated() {
        super.onStepActivated();
        setCalibrationResult(Float.valueOf(0.0f));
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public Float calibrate() {
        return getCurrentCalibration();
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase
    public void onCalibrationComplete(Float f) {
        setCalibrationResult(f);
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public ControllerCalibrationCommitResult commitCalibrationResult() {
        Float calibrationResult = getCalibrationResult();
        if (calibrationResult != null) {
            if (this.thumbstickCalibration.applyDeadzoneCalibration(this.deviceType, calibrationResult.floatValue())) {
                return ControllerCalibrationCommitResult.SUCCESS;
            }
            return ControllerCalibrationCommitResult.FAILURE;
        }
        Log.i(TAG, "Unable to apply calibration result. No result stored.");
        return ControllerCalibrationCommitResult.SKIPPED;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public boolean rollbackCalibrationResult() {
        Float initialCalibration = getInitialCalibration();
        if (initialCalibration == null) {
            initialCalibration = Float.valueOf(0.0f);
        }
        Log.i(TAG, "Rolling back deadzone calibration to initial value: " + initialCalibration.toString());
        return this.thumbstickCalibration.applyDeadzoneCalibration(this.deviceType, initialCalibration.floatValue());
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public Float getCurrentCalibration() {
        return Float.valueOf(this.thumbstickCalibration.getDeadzoneCalibration(this.deviceType));
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void onManualCalibrationResultSet(int i) {
        setCalibrationResult(Float.valueOf(i / 100.0f));
    }
}
