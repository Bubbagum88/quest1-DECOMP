package com.oculus.panelapp.androiddialog.dialogs.common.localstream;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrcast.VrCastController;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MainThreadVrCastController extends VrCastController.VrCastCallback {
    private static final String TAG = LoggingUtil.tag(MainThreadVrCastController.class);
    private final VrCastController.VrCastCallback mCallback;
    private final VrCastController mCastController;
    private final Handler mHandler = new Handler(Looper.getMainLooper());

    public MainThreadVrCastController(VrCastController.VrCastCallback vrCastCallback, Context context) {
        this.mCallback = vrCastCallback;
        this.mCastController = new VrCastController(context, this);
    }

    public void unbind() {
        this.mCastController.unbindVrCastService();
    }

    public void startDiscovery() {
        this.mCastController.startDiscovery();
    }

    public void onDevicesFound(final List<VrCastController.VrShellCastDevice> list) {
        Log.d(TAG, String.format("onDevicesFound(%s)", list));
        this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$MainThreadVrCastController$j6RyuzKmyAOuOKXtGIu4lPAtW-0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onDevicesFound$0$MainThreadVrCastController(list);
            }
        });
    }

    public /* synthetic */ void lambda$onDevicesFound$0$MainThreadVrCastController(List list) {
        this.mCallback.onDevicesFound(list);
    }

    public void onDeviceStateUpdated(final VrCastController.VrShellCastDevice vrShellCastDevice) {
        Log.d(TAG, String.format("onDeviceStateUpdated(%s)", vrShellCastDevice));
        this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$MainThreadVrCastController$M46ZQxNILEkTjDz9wN6ph3679Ig
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onDeviceStateUpdated$1$MainThreadVrCastController(vrShellCastDevice);
            }
        });
    }

    public /* synthetic */ void lambda$onDeviceStateUpdated$1$MainThreadVrCastController(VrCastController.VrShellCastDevice vrShellCastDevice) {
        this.mCallback.onDeviceStateUpdated(vrShellCastDevice);
    }

    public void onBindServiceSucceeded(final VrCastController.VrShellCastDevice vrShellCastDevice) {
        Log.d(TAG, String.format("onBindServiceSucceeded(%s)", vrShellCastDevice));
        this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$MainThreadVrCastController$bjRoq70R6VyUP7mxeRO7G4ep4wk
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onBindServiceSucceeded$2$MainThreadVrCastController(vrShellCastDevice);
            }
        });
    }

    public /* synthetic */ void lambda$onBindServiceSucceeded$2$MainThreadVrCastController(VrCastController.VrShellCastDevice vrShellCastDevice) {
        this.mCallback.onBindServiceSucceeded(vrShellCastDevice);
    }

    public void onBindServiceFailed() {
        Log.d(TAG, "onBindServiceFailed()");
        this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$MainThreadVrCastController$RSVLkPULbtk3MjFMCAJvWXJcsLg
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onBindServiceFailed$3$MainThreadVrCastController();
            }
        });
    }

    public /* synthetic */ void lambda$onBindServiceFailed$3$MainThreadVrCastController() {
        this.mCallback.onBindServiceFailed();
    }

    public void onRemoteServiceDied() {
        Log.d(TAG, "onRemoteServiceDied()");
        this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$MainThreadVrCastController$k2bpH0zsuZ3Sc2MZjoWgw5weXjs
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onRemoteServiceDied$4$MainThreadVrCastController();
            }
        });
    }

    public /* synthetic */ void lambda$onRemoteServiceDied$4$MainThreadVrCastController() {
        this.mCallback.onRemoteServiceDied();
    }
}
