package com.oculus.panelapp.controllersettings.calibration.flow;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerCalibrationFlowManager {
    private static final String TAG = LoggingUtil.tag(ControllerCalibrationFlowManager.class);
    private int currentStepIndex;
    private final Consumer<ControllerCalibrationStep> onStepChanged;
    private final List<ControllerCalibrationStep> steps;

    public ControllerCalibrationFlowManager(List<ControllerCalibrationStep> list, Consumer<ControllerCalibrationStep> consumer) {
        if (list == null || list.size() == 0) {
            throw new IllegalArgumentException("Steps cannot be empty");
        }
        this.steps = list;
        this.onStepChanged = consumer;
        reset();
    }

    public void frame(float f, float f2) {
        getCurrentStep().frame(f, f2);
    }

    public boolean goToNextStep() {
        return setCurrentStepIndex(this.currentStepIndex + 1);
    }

    public boolean goToPreviousStep() {
        ControllerCalibrationStep currentStep = getCurrentStep();
        currentStep.cancelCalibration();
        boolean currentStepIndex = setCurrentStepIndex(this.currentStepIndex - 1);
        if (currentStepIndex) {
            currentStep.reset();
        }
        return currentStepIndex;
    }

    public boolean skipStep() {
        ControllerCalibrationStep currentStep = getCurrentStep();
        currentStep.cancelCalibration();
        currentStep.reset();
        return goToNextStep();
    }

    public boolean reset() {
        Iterator<ControllerCalibrationStep> it = this.steps.iterator();
        while (it.hasNext()) {
            it.next().reset();
        }
        return setCurrentStepIndex(0);
    }

    public ControllerCalibrationStep getCurrentStep() {
        return this.steps.get(this.currentStepIndex);
    }

    public void cancel() {
        Log.i(TAG, "Canceling calibration flow");
        getCurrentStep().cancelCalibration();
    }

    public void commitCalibrationResults() {
        for (ControllerCalibrationStep controllerCalibrationStep : this.steps) {
            String strName = controllerCalibrationStep.getStepName().name();
            Log.i(TAG, "Committing calibration result for " + strName);
            if (controllerCalibrationStep.commitCalibrationResult() == ControllerCalibrationCommitResult.FAILURE) {
                Log.w(TAG, "Commit failed for " + strName);
            }
        }
    }

    public void rollbackCalibrationResults() {
        for (ControllerCalibrationStep controllerCalibrationStep : this.steps) {
            String strName = controllerCalibrationStep.getStepName().name();
            Log.i(TAG, "Rolling back calibration result for " + strName);
            if (!controllerCalibrationStep.rollbackCalibrationResult()) {
                Log.w(TAG, "Rollback failed for " + strName);
            }
        }
    }

    public void acceptCalibrationResults() {
        getCurrentStep().setCalibrationState(ControllerCalibrationState.CALIBRATION_ACCEPTED);
    }

    /* renamed from: com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationFlowManager$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationState = new int[ControllerCalibrationState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationState[ControllerCalibrationState.CALIBRATION_PREVIEW.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationState[ControllerCalibrationState.CALIBRATION_REJECTED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public void onCalibrationStateChanged(ControllerCalibrationState controllerCalibrationState) {
        Log.i(TAG, "Processing calibration state change: " + controllerCalibrationState.name());
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationState[controllerCalibrationState.ordinal()];
        if (i == 1) {
            commitCalibrationResults();
        } else {
            if (i != 2) {
                return;
            }
            rollbackCalibrationResults();
        }
    }

    public void onManualCalibrationResultSet(int i) {
        getCurrentStep().onManualCalibrationResultSet(i);
    }

    private boolean setCurrentStepIndex(int i) {
        if (i < 0 || i >= this.steps.size()) {
            return false;
        }
        this.currentStepIndex = i;
        ControllerCalibrationStep currentStep = getCurrentStep();
        Log.i(TAG, "Changing to step " + currentStep.getStepName().name());
        currentStep.onStepActivated();
        this.onStepChanged.accept(currentStep);
        return true;
    }
}
