package com.oculus.nux.ota;

/* loaded from: classes.dex */
public class StateMachineInternalState {
    private boolean mHighPriAppsDownloadComplete;
    private boolean mIsHighPriAppsDownloadStalled;
    private boolean mIsOtaDownloadStalled;
    private boolean mNoOta;
    private boolean mOkayToReboot;
    private boolean mOtaReady;

    public StateMachineInternalState(boolean z) {
        this.mHighPriAppsDownloadComplete = false;
        this.mIsHighPriAppsDownloadStalled = false;
        this.mIsOtaDownloadStalled = false;
        this.mNoOta = false;
        this.mOkayToReboot = false;
        this.mOtaReady = false;
        this.mHighPriAppsDownloadComplete = z;
    }

    public StateMachineInternalState(StateMachineInternalState stateMachineInternalState) {
        this.mHighPriAppsDownloadComplete = false;
        this.mIsHighPriAppsDownloadStalled = false;
        this.mIsOtaDownloadStalled = false;
        this.mNoOta = false;
        this.mOkayToReboot = false;
        this.mOtaReady = false;
        this.mHighPriAppsDownloadComplete = stateMachineInternalState.getHighPriAppsDownloadComplete();
        this.mIsHighPriAppsDownloadStalled = stateMachineInternalState.getIsHighPriAppsDownloadStalled();
        this.mIsOtaDownloadStalled = stateMachineInternalState.getIsOtaDownloadStalled();
        this.mNoOta = stateMachineInternalState.getNoOta();
        this.mOkayToReboot = stateMachineInternalState.getOkayToReboot();
        this.mOtaReady = stateMachineInternalState.getOtaReady();
    }

    public boolean stayInNewDeviceState() {
        return (this.mOkayToReboot || this.mOtaReady || this.mNoOta) ? false : true;
    }

    public boolean stayInNoOtaOrOtaReadyState() {
        return !this.mOkayToReboot;
    }

    public boolean stayInOkayToRebootState() {
        return (this.mIsOtaDownloadStalled || this.mOtaReady || this.mNoOta) ? false : true;
    }

    public boolean stayInWaitingForHighPriAppsDownloadState() {
        return (this.mHighPriAppsDownloadComplete || this.mIsHighPriAppsDownloadStalled) ? false : true;
    }

    public void setHighPriAppsDownloadComplete(boolean z) {
        this.mHighPriAppsDownloadComplete = z;
    }

    public boolean getHighPriAppsDownloadComplete() {
        return this.mHighPriAppsDownloadComplete;
    }

    public void setIsHighPriAppsDownloadStalled(boolean z) {
        this.mIsHighPriAppsDownloadStalled = z;
    }

    public boolean getIsHighPriAppsDownloadStalled() {
        return this.mIsHighPriAppsDownloadStalled;
    }

    public void setIsOtaDownloadStalled(boolean z) {
        this.mIsOtaDownloadStalled = z;
    }

    public boolean getIsOtaDownloadStalled() {
        return this.mIsOtaDownloadStalled;
    }

    public void setNoOta(boolean z) {
        this.mNoOta = z;
    }

    public boolean getNoOta() {
        return this.mNoOta;
    }

    public void setOtaReady(boolean z) {
        this.mOtaReady = z;
    }

    public boolean getOtaReady() {
        return this.mOtaReady;
    }

    public void setOkayToReboot(boolean z) {
        this.mOkayToReboot = z;
    }

    public boolean getOkayToReboot() {
        return this.mOkayToReboot;
    }
}
