package com.oculus.panelapp.controllersettings.calibration.flow;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.controllersettings.calibration.CalibrationIndicator;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ControllerCalibrationStep<TCalibrationResult> {
    TCalibrationResult calibrate();

    void cancelCalibration();

    ControllerCalibrationCommitResult commitCalibrationResult();

    void frame(float f, float f2);

    TCalibrationResult getCalibrationResult();

    ControllerCalibrationState getCalibrationState();

    TCalibrationResult getCurrentCalibration();

    TCalibrationResult getInitialCalibration();

    String getInstructionText();

    ControllerCalibrationStepName getStepName();

    String getTitle();

    void onManualCalibrationResultSet(int i);

    void onStepActivated();

    void reset();

    boolean rollbackCalibrationResult();

    void setCalibrationState(ControllerCalibrationState controllerCalibrationState);

    void setOnCalibrationIndicatorChanged(Consumer<CalibrationIndicator> consumer);

    void setOnCalibrationStateChanged(Consumer<ControllerCalibrationState> consumer);
}
