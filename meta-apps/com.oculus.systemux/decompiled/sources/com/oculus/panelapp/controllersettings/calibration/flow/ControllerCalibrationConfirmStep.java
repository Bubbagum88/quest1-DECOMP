package com.oculus.panelapp.controllersettings.calibration.flow;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.controllersettings.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerCalibrationConfirmStep extends ControllerCalibrationStepBase<Void> {
    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public Void calibrate() {
        return null;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void frame(float f, float f2) {
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public Void getCurrentCalibration() {
        return null;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase
    public void onCalibrationComplete(Void r1) {
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public boolean rollbackCalibrationResult() {
        return true;
    }

    public ControllerCalibrationConfirmStep(Context context, int i) {
        super(ControllerCalibrationStepName.CONFIRM, context, R.string.controller_calibration_confirm_title, i);
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void onStepActivated() {
        super.onStepActivated();
        setCalibrationState(ControllerCalibrationState.CALIBRATION_PREVIEW);
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase
    public void onCalibrationCancelled() {
        if (getCalibrationState() != ControllerCalibrationState.CALIBRATION_ACCEPTED) {
            setCalibrationState(ControllerCalibrationState.CALIBRATION_REJECTED);
        }
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public ControllerCalibrationCommitResult commitCalibrationResult() {
        return ControllerCalibrationCommitResult.SUCCESS;
    }
}
