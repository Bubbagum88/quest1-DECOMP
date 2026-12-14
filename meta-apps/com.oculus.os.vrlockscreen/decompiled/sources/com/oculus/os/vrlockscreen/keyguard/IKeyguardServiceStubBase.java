package com.oculus.os.vrlockscreen.keyguard;

import android.content.Context;
import android.os.Binder;
import android.os.Bundle;
import android.os.Debug;
import android.os.Trace;
import android.util.Log;
import com.android.internal.policy.IKeyguardDismissCallback;
import com.android.internal.policy.IKeyguardDrawnCallback;
import com.android.internal.policy.IKeyguardExitCallback;
import com.android.internal.policy.IKeyguardService;
import com.android.internal.policy.IKeyguardStateCallback;

/* loaded from: classes.dex */
public abstract class IKeyguardServiceStubBase extends IKeyguardService.Stub {
    static final String PERMISSION = "android.permission.CONTROL_KEYGUARD";
    static final String TAG = "IKeyguardServiceStubBase";
    protected Context mContext;
    protected VrKeyguardViewMediator mKeyguardViewMediator;

    public IKeyguardServiceStubBase(Context context, VrKeyguardViewMediator vrKeyguardViewMediator) {
        this.mContext = context;
        this.mKeyguardViewMediator = vrKeyguardViewMediator;
    }

    protected void checkPermission() {
        if (Binder.getCallingUid() == 1000 || this.mContext.checkCallingOrSelfPermission(PERMISSION) == 0) {
            return;
        }
        Log.w(TAG, "Caller needs permission 'android.permission.CONTROL_KEYGUARD' to call " + Debug.getCaller());
        throw new SecurityException("Access denied to process: " + Binder.getCallingPid() + ", must have permission " + PERMISSION);
    }

    public void addStateMonitorCallback(IKeyguardStateCallback iKeyguardStateCallback) {
        checkPermission();
        this.mKeyguardViewMediator.addStateMonitorCallback(iKeyguardStateCallback);
    }

    public void verifyUnlock(IKeyguardExitCallback iKeyguardExitCallback) {
        Trace.beginSection("VrKeyguardService.mBinder#verifyUnlock");
        checkPermission();
        this.mKeyguardViewMediator.verifyUnlock(iKeyguardExitCallback);
        Trace.endSection();
    }

    public void setOccluded(boolean z, boolean z2) {
        Trace.beginSection("VrKeyguardService.mBinder#setOccluded");
        checkPermission();
        this.mKeyguardViewMediator.setOccluded(z, z2);
        Trace.endSection();
    }

    public void dismiss(IKeyguardDismissCallback iKeyguardDismissCallback, CharSequence charSequence) {
        checkPermission();
        this.mKeyguardViewMediator.dismiss(iKeyguardDismissCallback, charSequence);
    }

    public void onDreamingStarted() {
        checkPermission();
        this.mKeyguardViewMediator.onDreamingStarted();
    }

    public void onDreamingStopped() {
        checkPermission();
        this.mKeyguardViewMediator.onDreamingStopped();
    }

    public void onStartedGoingToSleep(int i) {
        checkPermission();
        this.mKeyguardViewMediator.onStartedGoingToSleep(i);
    }

    public void onFinishedGoingToSleep(int i, boolean z) {
        checkPermission();
        this.mKeyguardViewMediator.onFinishedGoingToSleep(i, z);
    }

    public void onFinishedWakingUp() {
        Trace.beginSection("VrKeyguardService.mBinder#onFinishedWakingUp");
        checkPermission();
        Trace.endSection();
    }

    public void onScreenTurningOn(IKeyguardDrawnCallback iKeyguardDrawnCallback) {
        Trace.beginSection("VrKeyguardService.mBinder#onScreenTurningOn");
        checkPermission();
        this.mKeyguardViewMediator.onScreenTurningOn(iKeyguardDrawnCallback);
        Trace.endSection();
    }

    public void onScreenTurnedOn() {
        Trace.beginSection("VrKeyguardService.mBinder#onScreenTurnedOn");
        checkPermission();
        this.mKeyguardViewMediator.onScreenTurnedOn();
        Trace.endSection();
    }

    public void onScreenTurningOff() {
        checkPermission();
    }

    public void onScreenTurnedOff() {
        checkPermission();
        this.mKeyguardViewMediator.onScreenTurnedOff();
    }

    public void setKeyguardEnabled(boolean z) {
        checkPermission();
        this.mKeyguardViewMediator.setKeyguardEnabled(z);
    }

    public void onSystemReady() {
        Trace.beginSection("VrKeyguardService.mBinder#onSystemReady");
        checkPermission();
        this.mKeyguardViewMediator.onSystemReady();
        Trace.endSection();
    }

    public void doKeyguardTimeout(Bundle bundle) {
        checkPermission();
        this.mKeyguardViewMediator.doKeyguardTimeout(bundle);
    }

    public void setSwitchingUser(boolean z) {
        checkPermission();
        this.mKeyguardViewMediator.setSwitchingUser(z);
    }

    public void setCurrentUser(int i) {
        checkPermission();
        this.mKeyguardViewMediator.setCurrentUser(i);
    }

    public void onBootCompleted() {
        checkPermission();
        this.mKeyguardViewMediator.onBootCompleted();
    }

    public void startKeyguardExitAnimation(long j, long j2) {
        Trace.beginSection("VrKeyguardService.mBinder#startKeyguardExitAnimation");
        checkPermission();
        this.mKeyguardViewMediator.startKeyguardExitAnimation(j, j2);
        Trace.endSection();
    }

    public void onShortPowerPressedGoHome() {
        checkPermission();
        this.mKeyguardViewMediator.onShortPowerPressedGoHome();
    }
}
