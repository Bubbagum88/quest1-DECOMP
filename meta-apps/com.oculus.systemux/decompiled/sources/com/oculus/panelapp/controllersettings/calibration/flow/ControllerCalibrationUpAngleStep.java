package com.oculus.panelapp.controllersettings.calibration.flow;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.controllersettings.R;
import com.oculus.panelapp.controllersettings.calibration.CalibrationIndicator;
import java.math.RoundingMode;
import java.text.DecimalFormat;
import java.util.ArrayList;
import java.util.List;
import java.util.function.BinaryOperator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerCalibrationUpAngleStep extends ControllerCalibrationStepBase<IThumbstickCalibration.CalibrationResult<Float>> {
    private static final String CALIBRATION_RESULT_INDICATOR_FORMAT = "+#;-#";
    private static final String CALIBRATION_RESULT_INDICATOR_SUFFIX = "°";
    private static final int CALIBRATION_SAMPLING_PERIOD_MS = 100;
    private static final double CALIBRATION_START_THUMBSTICK_THRESHOLD = 0.9d;
    private static final String TAG = LoggingUtil.tag(ControllerCalibrationUpAngleStep.class);
    private static final int TOTAL_CALIBRATION_SAMPLES = 3;
    private final List<Float> calibrationSamples;
    private final DecimalFormat decimalFormatter;
    private final IThumbstickCalibration.DeviceType deviceType;
    private final IThumbstickCalibration thumbstickCalibration;

    public ControllerCalibrationUpAngleStep(Context context, IThumbstickCalibration.DeviceType deviceType, IThumbstickCalibration iThumbstickCalibration) {
        super(ControllerCalibrationStepName.UP_ANGLE, context, R.string.controller_calibration_up_angle_title, R.string.controller_calibration_up_angle_instruction);
        DecimalFormat decimalFormat = new DecimalFormat(CALIBRATION_RESULT_INDICATOR_FORMAT);
        decimalFormat.setNegativeSuffix(CALIBRATION_RESULT_INDICATOR_SUFFIX);
        decimalFormat.setPositiveSuffix(CALIBRATION_RESULT_INDICATOR_SUFFIX);
        decimalFormat.setRoundingMode(RoundingMode.HALF_UP);
        this.decimalFormatter = decimalFormat;
        this.deviceType = deviceType;
        this.thumbstickCalibration = iThumbstickCalibration;
        this.calibrationSamples = new ArrayList();
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void onStepActivated() {
        super.onStepActivated();
        updateRemainingCalibrationsIndicator();
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void reset() {
        super.reset();
        this.calibrationSamples.clear();
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void frame(float f, float f2) {
        double dHypot = Math.hypot(f, f2);
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationState[getCalibrationState().ordinal()];
        if (i == 1) {
            if (dHypot >= CALIBRATION_START_THUMBSTICK_THRESHOLD) {
                beginCalibrationAsync();
            }
        } else if (i == 2 && dHypot < CALIBRATION_START_THUMBSTICK_THRESHOLD) {
            setCalibrationState(ControllerCalibrationState.WAITING);
        }
    }

    /* renamed from: com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationUpAngleStep$1, reason: invalid class name */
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
    public IThumbstickCalibration.CalibrationResult<Float> calibrate() {
        Log.i(TAG, "Starting up-angle calibration");
        IThumbstickCalibration.CalibrationResult<Float> calibrationResultCalibrateUpAngle = this.thumbstickCalibration.calibrateUpAngle(this.deviceType, 100);
        Log.d(TAG, "Up-angle calibration complete. Result:" + calibrationResultCalibrateUpAngle.toString());
        return calibrationResultCalibrateUpAngle;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase
    public void onCalibrationComplete(IThumbstickCalibration.CalibrationResult<Float> calibrationResult) {
        if (calibrationResult.operationResult != IThumbstickCalibration.OperationResult.SUCCESS) {
            Log.w(TAG, "Calibration not successful. Result: " + calibrationResult.operationResult.name());
        }
        this.calibrationSamples.add(calibrationResult.value);
        updateRemainingCalibrationsIndicator();
        if (this.calibrationSamples.size() == 3) {
            Float fReduce = this.calibrationSamples.stream().reduce(Float.valueOf(0.0f), new BinaryOperator() { // from class: com.oculus.panelapp.controllersettings.calibration.flow.-$$Lambda$ControllerCalibrationUpAngleStep$0VfIt8_i55c30cUCU97a_HtjxBM
                @Override // java.util.function.BiFunction
                public final Object apply(Object obj, Object obj2) {
                    return Float.valueOf(((Float) obj).floatValue() + ((Float) obj2).floatValue());
                }
            });
            float fFloatValue = (fReduce != null ? fReduce.floatValue() : 0.0f) / 3.0f;
            Log.i(TAG, "Finished collecting samples. Average result: " + fFloatValue);
            setCalibrationResult(new IThumbstickCalibration.CalibrationResult(IThumbstickCalibration.OperationResult.SUCCESS, Float.valueOf(fFloatValue)));
            setCalibrationIndicator(new CalibrationIndicator(this.decimalFormatter.format(fFloatValue), Float.valueOf(fFloatValue * (this.deviceType == IThumbstickCalibration.DeviceType.CONTROLLER_LEFT ? -1.0f : 1.0f))));
        }
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase
    public void onCalibrationCancelled() {
        Log.i(TAG, "Calibration canceled by user");
        this.thumbstickCalibration.cancelCalibrationInProgress();
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public ControllerCalibrationCommitResult commitCalibrationResult() {
        Log.i(TAG, "Committing calibration result");
        IThumbstickCalibration.CalibrationResult<Float> calibrationResult = getCalibrationResult();
        if (calibrationResult != null && calibrationResult.value != null && calibrationResult.operationResult == IThumbstickCalibration.OperationResult.SUCCESS) {
            if (this.thumbstickCalibration.applyUpAngleCalibration(this.deviceType, calibrationResult.value.floatValue())) {
                return ControllerCalibrationCommitResult.SUCCESS;
            }
            return ControllerCalibrationCommitResult.FAILURE;
        }
        Log.i(TAG, "Unable to apply calibration result. No result stored.");
        return ControllerCalibrationCommitResult.SKIPPED;
    }

    /* JADX WARN: Type inference failed for: r1v5, types: [T, java.lang.Float] */
    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public boolean rollbackCalibrationResult() {
        IThumbstickCalibration.CalibrationResult<Float> initialCalibration = getInitialCalibration();
        if (initialCalibration == null) {
            Log.w(TAG, "No initial value to roll back to. Create a default.");
            initialCalibration = new IThumbstickCalibration.CalibrationResult<>();
        }
        if (initialCalibration.value == null) {
            Log.e(TAG, "Up-angle rollback: Initial calibration value is unexpectedly null. Using default.");
            initialCalibration.value = Float.valueOf(0.0f);
        }
        Log.i(TAG, "Rolling back up-angle calibration to initial value: " + initialCalibration.value);
        return this.thumbstickCalibration.applyUpAngleCalibration(this.deviceType, initialCalibration.value.floatValue());
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepBase, com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public IThumbstickCalibration.CalibrationResult<Float> getCurrentCalibration() {
        return new IThumbstickCalibration.CalibrationResult<>(IThumbstickCalibration.OperationResult.SUCCESS, Float.valueOf(this.thumbstickCalibration.getUpAngleCalibration(this.deviceType)));
    }

    private void updateRemainingCalibrationsIndicator() {
        int size = 3 - this.calibrationSamples.size();
        setCalibrationIndicator(new CalibrationIndicator(size > 0 ? Integer.toString(size) : null));
    }
}
