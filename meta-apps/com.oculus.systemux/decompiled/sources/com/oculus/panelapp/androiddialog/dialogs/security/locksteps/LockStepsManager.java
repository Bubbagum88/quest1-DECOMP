package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import androidx.annotation.VisibleForTesting;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class LockStepsManager {
    private int mCurrentLockStep = 0;
    private List<LockStep> mLockSteps = new ArrayList();

    public void initialize() {
        this.mCurrentLockStep = 0;
    }

    public void addLockStep(LockStep lockStep) {
        this.mLockSteps.add(lockStep);
    }

    public LockStep getCurrentLockStep() {
        return this.mLockSteps.get(this.mCurrentLockStep);
    }

    public List<LockStep> getStepList() {
        return this.mLockSteps;
    }

    public void nextLockStep() {
        getCurrentLockStep().onStepExit();
        this.mCurrentLockStep = Math.min(this.mCurrentLockStep + 1, this.mLockSteps.size() - 1);
    }

    public void previousLockStep() {
        getCurrentLockStep().onStepExit();
        this.mCurrentLockStep = Math.max(this.mCurrentLockStep - 1, 0);
    }

    public void initializeCurrentLockStep() {
        this.mLockSteps.get(this.mCurrentLockStep).initialize();
    }

    @VisibleForTesting
    protected int getCurrentStepNumber() {
        return this.mCurrentLockStep;
    }

    @VisibleForTesting
    protected void setCurrentStepNumber(int i) {
        this.mCurrentLockStep = i;
    }
}
