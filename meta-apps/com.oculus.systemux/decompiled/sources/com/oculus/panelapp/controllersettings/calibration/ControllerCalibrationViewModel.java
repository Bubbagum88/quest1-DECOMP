package com.oculus.panelapp.controllersettings.calibration;

import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import androidx.databinding.library.baseAdapters.BR;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationState;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepName;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerCalibrationViewModel extends BaseObservable {
    private static final int DEADZONE_MAX_VALUE = 99;
    private static final int DEADZONE_MAX_VALUE_DISPLAY = 100;
    private static final int DEADZONE_MIN_VALUE = 18;
    private static final int DEADZONE_MIN_VALUE_DISPLAY = 0;

    @Nullable
    private String calibrationIndicatorText;

    @Nullable
    private ControllerCalibrationState currentCalibrationState;

    @Nullable
    private ControllerCalibrationStepName currentStepName;

    @Nullable
    private String instructionText;

    @Nullable
    private Integer manualCalibrationResult;

    @Nullable
    private boolean[] rangeProgressIndicator;

    @Nullable
    private String title;

    @Nullable
    private Float upAngleResult;

    @Bindable
    public int getDeadzoneMaxValue() {
        return 99;
    }

    @Bindable
    public int getDeadzoneMaxValueDisplay() {
        return 100;
    }

    @Bindable
    public int getDeadzoneMinValue() {
        return 18;
    }

    @Bindable
    public int getDeadzoneMinValueDisplay() {
        return 0;
    }

    public void setCurrentControllerCalibrationStep(ControllerCalibrationStep controllerCalibrationStep) {
        this.currentStepName = controllerCalibrationStep.getStepName();
        this.title = controllerCalibrationStep.getTitle();
        this.instructionText = controllerCalibrationStep.getInstructionText();
        this.manualCalibrationResult = null;
        notifyPropertyChanged(BR.instructionText);
        notifyPropertyChanged(BR.title);
        notifyPropertyChanged(BR.isAcceptButtonVisible);
        notifyPropertyChanged(BR.isCalibrateButtonVisible);
        notifyPropertyChanged(BR.isRestartButtonVisible);
        notifyPropertyChanged(BR.isSkipButtonVisible);
        notifyPropertyChanged(BR.isNextButtonEnabled);
        notifyPropertyChanged(BR.isNextButtonVisible);
        notifyPropertyChanged(BR.isUpAngleArrowVisible);
        notifyPropertyChanged(BR.isThumbstickBackgroundCrosshairVisible);
        notifyPropertyChanged(BR.isCalibrationIndicatorVisible);
        notifyPropertyChanged(BR.isSliderVisible);
        notifyPropertyChanged(BR.manualCalibrationResult);
    }

    public void setCalibrationState(ControllerCalibrationState controllerCalibrationState) {
        this.currentCalibrationState = controllerCalibrationState;
        notifyPropertyChanged(BR.isNextButtonEnabled);
    }

    public void setUpAngleResult(Float f) {
        this.upAngleResult = f;
    }

    @Nullable
    @Bindable
    public String getCalibrationIndicatorText() {
        return this.calibrationIndicatorText;
    }

    public void setCalibrationIndicator(CalibrationIndicator calibrationIndicator) {
        if (calibrationIndicator == null) {
            this.calibrationIndicatorText = null;
            this.upAngleResult = null;
            this.rangeProgressIndicator = null;
        } else {
            this.calibrationIndicatorText = calibrationIndicator.getIndicatorText();
            this.upAngleResult = calibrationIndicator.getUpAngleResult();
            this.rangeProgressIndicator = calibrationIndicator.getRangeProgressIndicator();
        }
        notifyPropertyChanged(BR.calibrationIndicatorText);
        notifyPropertyChanged(BR.upAngleResult);
        notifyPropertyChanged(BR.rangeProgressIndicator);
    }

    @Nullable
    @Bindable
    public String getInstructionText() {
        return this.instructionText;
    }

    @Nullable
    @Bindable
    public String getTitle() {
        return this.title;
    }

    @Bindable
    public boolean getIsAcceptButtonVisible() {
        return this.currentStepName == ControllerCalibrationStepName.CONFIRM;
    }

    @Bindable
    public boolean getIsCalibrateButtonVisible() {
        return this.currentStepName == ControllerCalibrationStepName.TEST_CURRENT;
    }

    @Bindable
    public boolean getIsRestartButtonVisible() {
        return this.currentStepName == ControllerCalibrationStepName.CONFIRM;
    }

    @Bindable
    public boolean getIsSkipButtonVisible() {
        return this.currentStepName == ControllerCalibrationStepName.DEADZONE || this.currentStepName == ControllerCalibrationStepName.RANGE;
    }

    @Bindable
    public boolean getIsNextButtonEnabled() {
        return this.currentCalibrationState == ControllerCalibrationState.CALIBRATION_SUCCESS;
    }

    @Bindable
    public boolean getIsNextButtonVisible() {
        return (this.currentStepName == ControllerCalibrationStepName.TEST_CURRENT || this.currentStepName == ControllerCalibrationStepName.CONFIRM) ? false : true;
    }

    @Bindable
    public boolean getIsUpAngleArrowVisible() {
        return this.currentStepName == ControllerCalibrationStepName.UP_ANGLE;
    }

    @Bindable
    public boolean getIsThumbstickBackgroundCrosshairVisible() {
        return this.currentStepName == ControllerCalibrationStepName.TEST_CURRENT || this.currentStepName == ControllerCalibrationStepName.CONFIRM;
    }

    @Nullable
    @Bindable
    public Float getUpAngleResult() {
        return this.upAngleResult;
    }

    @Bindable
    public boolean getIsCalibrationIndicatorVisible() {
        return this.currentStepName != ControllerCalibrationStepName.DEADZONE;
    }

    @Bindable
    public boolean getIsSliderVisible() {
        return this.currentStepName == ControllerCalibrationStepName.DEADZONE;
    }

    @Nullable
    @Bindable
    public Integer getManualCalibrationResult() {
        return this.manualCalibrationResult;
    }

    public void setManualCalibrationResult(Integer num) {
        if (num.intValue() <= 18) {
            num = null;
        }
        this.manualCalibrationResult = num;
        notifyPropertyChanged(BR.manualCalibrationResult);
    }

    @Nullable
    @Bindable
    public boolean[] getRangeProgressIndicator() {
        return this.rangeProgressIndicator;
    }
}
