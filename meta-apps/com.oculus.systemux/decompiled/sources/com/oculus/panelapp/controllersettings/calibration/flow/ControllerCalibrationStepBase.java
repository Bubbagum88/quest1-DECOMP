package com.oculus.panelapp.controllersettings.calibration.flow;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.controllersettings.calibration.CalibrationIndicator;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.concurrent.Future;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class ControllerCalibrationStepBase<TCalibrationResult> implements ControllerCalibrationStep<TCalibrationResult> {
    private static final String TAG = LoggingUtil.tag(ControllerCalibrationStepBase.class);

    @Nullable
    private Future<?> calibrateFuture;

    @Nullable
    private TCalibrationResult calibrationResult;
    private ControllerCalibrationState calibrationState = ControllerCalibrationState.WAITING;

    @Nullable
    private TCalibrationResult initialCalibration;
    private final String instructionText;

    @Nullable
    private Consumer<CalibrationIndicator> onCalibrationIndicatorChanged;

    @Nullable
    private Consumer<ControllerCalibrationState> onCalibrationStateChanged;
    private final ControllerCalibrationStepName stepName;
    private final String title;

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public abstract TCalibrationResult calibrate();

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public abstract ControllerCalibrationCommitResult commitCalibrationResult();

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public abstract void frame(float f, float f2);

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    @Nullable
    public abstract TCalibrationResult getCurrentCalibration();

    protected abstract void onCalibrationCancelled();

    protected abstract void onCalibrationComplete(@Nullable TCalibrationResult tcalibrationresult);

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void onManualCalibrationResultSet(int i) {
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public abstract boolean rollbackCalibrationResult();

    public ControllerCalibrationStepBase(ControllerCalibrationStepName controllerCalibrationStepName, Context context, int i, int i2) {
        this.stepName = controllerCalibrationStepName;
        Resources resources = context.getResources();
        this.title = resources.getString(i);
        this.instructionText = resources.getString(i2);
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void reset() {
        this.calibrationResult = null;
        setCalibrationState(ControllerCalibrationState.WAITING);
        setCalibrationIndicator(null);
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void onStepActivated() {
        this.initialCalibration = getCurrentCalibration();
        reset();
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void cancelCalibration() {
        Future<?> future = this.calibrateFuture;
        if (future != null && !future.isDone()) {
            this.calibrateFuture.cancel(true);
        }
        onCalibrationCancelled();
        setCalibrationResult(null);
        setCalibrationState(ControllerCalibrationState.WAITING);
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public ControllerCalibrationStepName getStepName() {
        return this.stepName;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public String getTitle() {
        return this.title;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public String getInstructionText() {
        return this.instructionText;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    @Nullable
    public TCalibrationResult getCalibrationResult() {
        return this.calibrationResult;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    @Nullable
    public TCalibrationResult getInitialCalibration() {
        return this.initialCalibration;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void setOnCalibrationIndicatorChanged(Consumer<CalibrationIndicator> consumer) {
        this.onCalibrationIndicatorChanged = consumer;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void setOnCalibrationStateChanged(Consumer<ControllerCalibrationState> consumer) {
        this.onCalibrationStateChanged = consumer;
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public ControllerCalibrationState getCalibrationState() {
        return this.calibrationState;
    }

    protected void beginCalibrationAsync() {
        Future<?> future = this.calibrateFuture;
        if (future != null && !future.isDone()) {
            cancelCalibration();
        }
        setCalibrationState(ControllerCalibrationState.CALIBRATION_IN_PROGRESS);
        this.calibrateFuture = BackgroundThreadExecutor.getInstance().submit(new Runnable() { // from class: com.oculus.panelapp.controllersettings.calibration.flow.-$$Lambda$ControllerCalibrationStepBase$I5AzTFSO9vQj_kvXXKDdjV7jj_I
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$beginCalibrationAsync$0$ControllerCalibrationStepBase();
            }
        });
    }

    public /* synthetic */ void lambda$beginCalibrationAsync$0$ControllerCalibrationStepBase() {
        TCalibrationResult tcalibrationresultCalibrate = calibrate();
        Log.i(TAG, "Calibration successful for step " + this.stepName.name());
        onCalibrationComplete(tcalibrationresultCalibrate);
    }

    @Override // com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep
    public void setCalibrationState(ControllerCalibrationState controllerCalibrationState) {
        Log.i(TAG, "Calibration state changed to " + controllerCalibrationState.name());
        this.calibrationState = controllerCalibrationState;
        Consumer<ControllerCalibrationState> consumer = this.onCalibrationStateChanged;
        if (consumer != null) {
            consumer.accept(controllerCalibrationState);
        }
    }

    protected void setCalibrationResult(@Nullable TCalibrationResult tcalibrationresult) {
        this.calibrationResult = tcalibrationresult;
        setCalibrationState(ControllerCalibrationState.CALIBRATION_SUCCESS);
    }

    @SuppressLint({"Parameter Not Nullable"})
    protected void setCalibrationIndicator(@Nullable CalibrationIndicator calibrationIndicator) {
        Consumer<CalibrationIndicator> consumer = this.onCalibrationIndicatorChanged;
        if (consumer != null) {
            consumer.accept(calibrationIndicator);
        }
    }

    @Nullable
    @VisibleForTesting
    protected Future<?> getCalibrateFuture() {
        return this.calibrateFuture;
    }
}
