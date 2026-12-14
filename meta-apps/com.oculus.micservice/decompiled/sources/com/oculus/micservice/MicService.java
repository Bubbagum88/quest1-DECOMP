package com.oculus.micservice;

import android.app.ActivityManager;
import android.app.Service;
import android.content.Intent;
import android.media.IAudioService;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.provider.Settings;
import android.util.Log;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import java.util.function.Function;
import oculus.internal.BinderClient;
import oculus.internal.Gatekeeper;
import oculus.internal.power.IVrPowerManager;
import oculus.internal.power.IVrPowerManagerClient;

/* loaded from: classes.dex */
public class MicService extends Service {
    private static final boolean DEBUG = false;
    private static final String TAG = "MicService";
    private static final String VR_POWER_MANAGER_SERVICE = "vrpowermanager";
    private static final Gatekeeper mChargingSoundConfigParameter = new Gatekeeper("xros_audio_enable_battery_charging_sounds");
    private IAudioService mAudioService;
    private int mCurrentPowerState;
    private SettingsManager mSettingsManager;
    private final VrPowerManagerClient mPowerManagerClient = new VrPowerManagerClient();
    private final SettingsObserverCallback mSettingsObserver = new SettingsObserverCallback() { // from class: com.oculus.micservice.MicService.1
        public void onSettingChange(String str) {
            MicService.this.updateMuteStatus();
        }
    };
    private final BinderClient<IVrPowerManager> mBinderClient = new BinderClient<IVrPowerManager>(VR_POWER_MANAGER_SERVICE, new Function() { // from class: com.oculus.micservice.-$$Lambda$MicService$NS1CDEmEMa7l0JVVi549JnqEc20
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            IVrPowerManager asInterface;
            asInterface = IVrPowerManager.Stub.asInterface((IBinder) obj);
            return asInterface;
        }
    }) { // from class: com.oculus.micservice.MicService.2
        /* JADX INFO: Access modifiers changed from: protected */
        public void onServiceConnected(IVrPowerManager iVrPowerManager) {
            try {
                iVrPowerManager.registerClient(MicService.this.mPowerManagerClient);
            } catch (RemoteException e) {
                Log.e(MicService.TAG, "Failed to register with VrPowerManager", e);
            }
        }
    };

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 1;
    }

    @Override // android.app.Service
    public void onCreate() {
        this.mAudioService = IAudioService.Stub.asInterface(ServiceManager.getService("audio"));
        if (this.mAudioService != null) {
            this.mSettingsManager = new SettingsManager(this);
            this.mSettingsManager.registerSettingsObserver("mic_muted", this.mSettingsObserver, new Handler());
            updateMuteStatus();
        }
        updateChargingSound();
    }

    @Override // android.app.Service
    public void onDestroy() {
        this.mSettingsManager.unregisterSettingsObserver("mic_muted", this.mSettingsObserver);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateMuteStatus() {
        if (this.mAudioService != null) {
            int i = this.mCurrentPowerState;
            boolean z = DEBUG;
            if (i == 3 || this.mSettingsManager.getBoolean("mic_muted", DEBUG, ActivityManager.getCurrentUser())) {
                z = true;
            }
            try {
                this.mAudioService.setMicrophoneMute(z, getOpPackageName(), ActivityManager.getCurrentUser());
            } catch (RemoteException e) {
                Log.e(TAG, "Unable to mute the microphone", e);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateChargingSound() {
        if (Build.DEVICE.equals("hollywood")) {
            Settings.Secure.putInt(getContentResolver(), "charging_sounds_enabled", mChargingSoundConfigParameter.isEnabled() ? 1 : 0);
        }
    }

    private final class VrPowerManagerClient extends IVrPowerManagerClient.Stub {
        private VrPowerManagerClient() {
        }

        public void onStateChange(int i) {
            MicService.this.mCurrentPowerState = i;
            MicService.this.updateMuteStatus();
            MicService.this.updateChargingSound();
        }
    }
}
