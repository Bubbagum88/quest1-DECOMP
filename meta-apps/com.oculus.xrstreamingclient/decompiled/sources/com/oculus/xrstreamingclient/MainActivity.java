package com.oculus.xrstreamingclient;

import android.annotation.TargetApi;
import android.app.NativeActivity;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.media.AudioManager;
import android.net.Uri;
import android.net.wifi.WifiInfo;
import android.net.wifi.WifiManager;
import android.os.Build;
import android.os.Bundle;
import android.util.Log;
import com.oculus.os.SettingsManager;

/* loaded from: classes.dex */
public class MainActivity extends NativeActivity {
    private static final String ANDROID_PERMISSION_READ_PRIVILEGED_PHONE_STATE = "android.permission.READ_PRIVILEGED_PHONE_STATE";
    private static final int REQUEST_MULTIPLE_PERMISSIONS = 200;
    private static final String TAG = "xrstreamingclient";
    private AudioDebugReceiver mAudioDebugReceiver;
    private boolean mIsAudioDebugReceiverRegistered;
    private boolean mIsRemoteFrameDumpReceiverRegistered;
    private RemoteFrameDumpReceiver mRemoteFrameDumpReceiver;
    private SettingsManager mSettingsManager;
    private WifiManager.WifiLock mWifiLockLowLatency;
    private WifiManager mWifiManager;
    private boolean hasMicrophonePermissions_ = false;
    private String[] debugPermissions = {"android.permission.RECORD_AUDIO", "android.permission.READ_EXTERNAL_STORAGE", "android.permission.INTERNET"};
    private String[] releasePermissions = {"android.permission.RECORD_AUDIO"};
    private float _microphoneVolume = 1.0f;
    private float _headphonesVolume = 0.0f;

    /* JADX INFO: Access modifiers changed from: private */
    public native void audioDebugUpdate(int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8);

    /* JADX INFO: Access modifiers changed from: private */
    public native void remoteFrameDumpStart();

    /* JADX INFO: Access modifiers changed from: private */
    public native void remoteFrameDumpToggle();

    static {
        System.loadLibrary("vrapi");
        System.loadLibrary(TAG);
        Log.i(TAG, "----------------------------------------------------------------");
        Log.i(TAG, BuildConfig.APPLICATION_ID);
        Log.i(TAG, "  Build Type: " + BuildConfig.BUILD_TYPE + " (debug=" + BuildConfig.DEBUG + ")");
    }

    @Override // android.app.Activity
    public void onRequestPermissionsResult(int requestCode, String[] permissions, int[] grantResults) {
        super.onRequestPermissionsResult(requestCode, permissions, grantResults);
        if (requestCode == REQUEST_MULTIPLE_PERMISSIONS) {
            for (int grantResult : grantResults) {
                if (grantResult != 0) {
                    finish();
                }
            }
        }
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        this.mRemoteFrameDumpReceiver = new RemoteFrameDumpReceiver() { // from class: com.oculus.xrstreamingclient.MainActivity.1
            @Override // com.oculus.xrstreamingclient.RemoteFrameDumpReceiver, android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                if (intent.getAction() == null) {
                    return;
                }
                String action = intent.getAction();
                char c = 65535;
                int hashCode = action.hashCode();
                if (hashCode != -768221616) {
                    if (hashCode == 1221699110 && action.equals(RemoteFrameDumpReceiver.DUMP_ACTION)) {
                        c = 1;
                    }
                } else if (action.equals(RemoteFrameDumpReceiver.START_ACTION)) {
                    c = 0;
                }
                if (c == 0) {
                    MainActivity.this.remoteFrameDumpStart();
                } else if (c == 1) {
                    MainActivity.this.remoteFrameDumpToggle();
                }
            }
        };
        this.mAudioDebugReceiver = new AudioDebugReceiver() { // from class: com.oculus.xrstreamingclient.MainActivity.2
            @Override // com.oculus.xrstreamingclient.AudioDebugReceiver, android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                if (intent.getAction() == null) {
                    return;
                }
                String action = intent.getAction();
                if (!((action.hashCode() == -32862687 && action.equals(AudioDebugReceiver.DEBUG_ACTION)) ? false : -1)) {
                    Bundle extras = MainActivity.this.getIntent().getExtras();
                    Log.i(MainActivity.TAG, "AudioDebugReceiver get " + intent.toString() + ": " + extras.toString());
                    int level = intent.getIntExtra("level", -1);
                    int AdaptiveSrcDebugLevel = intent.getIntExtra("AdaptiveSrcDebugLevel", -1);
                    intent.getIntExtra("enableNetworkMetrics", -1);
                    int enableRenderMetrics = intent.getIntExtra("enableRenderMetrics", -1);
                    int enableCaptureMetrics = intent.getIntExtra("enableCaptureMetrics", -1);
                    int renderNetworkPackageRecordingMs = intent.getIntExtra("renderNetworkRecMs", -1);
                    int renderFrameRecordingMs = intent.getIntExtra("renderFrameRecMs", -1);
                    int captureFrameRecordingMs = intent.getIntExtra("captureFrameRecMs", -1);
                    MainActivity.this.audioDebugUpdate(level, AdaptiveSrcDebugLevel, enableRenderMetrics, enableRenderMetrics, enableCaptureMetrics, renderNetworkPackageRecordingMs, renderFrameRecordingMs, captureFrameRecordingMs);
                }
            }
        };
        this.mSettingsManager = new SettingsManager();
        this.mWifiManager = (WifiManager) getApplicationContext().getSystemService("wifi");
        if (BuildConfig.DEBUG) {
            requestPermissions(this.debugPermissions, REQUEST_MULTIPLE_PERMISSIONS);
        } else {
            requestPermissions(this.releasePermissions, REQUEST_MULTIPLE_PERMISSIONS);
        }
        this.hasMicrophonePermissions_ = checkCallingOrSelfPermission("com.oculus.permission.READ_SETTINGS") == 0 && checkCallingOrSelfPermission("com.oculus.permission.WRITE_SETTINGS") == 0;
    }

    public void setWifiLock() {
        if (Build.VERSION.SDK_INT >= 29) {
            this.mWifiLockLowLatency = this.mWifiManager.createWifiLock(4, "FullLowLatency");
            this.mWifiLockLowLatency.acquire();
            if (this.mWifiLockLowLatency.isHeld()) {
                Log.d(TAG, "WiFi lock created");
            } else {
                Log.e(TAG, "Failed to create WiFi lock!");
            }
        }
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onStart() {
        super.onStart();
        IntentFilter filter = new IntentFilter();
        filter.addAction(RemoteFrameDumpReceiver.START_ACTION);
        filter.addAction(RemoteFrameDumpReceiver.DUMP_ACTION);
        registerReceiver(this.mRemoteFrameDumpReceiver, filter);
        this.mIsRemoteFrameDumpReceiverRegistered = true;
        filter.addAction(AudioDebugReceiver.DEBUG_ACTION);
        registerReceiver(this.mAudioDebugReceiver, filter);
        this.mIsAudioDebugReceiverRegistered = true;
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onStop() {
        if (this.mIsAudioDebugReceiverRegistered) {
            unregisterReceiver(this.mAudioDebugReceiver);
        }
        if (this.mIsRemoteFrameDumpReceiverRegistered) {
            unregisterReceiver(this.mRemoteFrameDumpReceiver);
        }
        super.onStop();
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onDestroy() {
        super.onDestroy();
        if (this.mWifiLockLowLatency.isHeld()) {
            this.mWifiLockLowLatency.release();
        }
    }

    private int getApkVersionCode() {
        try {
            PackageInfo info = getPackageManager().getPackageInfo(getPackageName(), 0);
            int versionCode = info.versionCode;
            return versionCode;
        } catch (PackageManager.NameNotFoundException e) {
            throw new RuntimeException("Failed to get package name", e);
        }
    }

    @TargetApi(29)
    private String getHmdSerial() {
        if (Build.VERSION.SDK_INT < 26) {
            String serial = Build.SERIAL;
            return serial;
        }
        if (Build.VERSION.SDK_INT < 29) {
            if (checkSelfPermission("android.permission.READ_PHONE_STATE") != 0) {
                throw new RuntimeException("getHmdSerial() does not request android.permission.READ_PHONE_STATE for Android API v" + Build.VERSION.SDK_INT + " because " + getPackageName() + " does not support this platform");
            }
        } else if (checkSelfPermission(ANDROID_PERMISSION_READ_PRIVILEGED_PHONE_STATE) != 0) {
            throw new SecurityException("getHmdSerial() requires android.permission.READ_PRIVILEGED_PHONE_STATE for Android API v" + Build.VERSION.SDK_INT);
        }
        return Build.getSerial();
    }

    private void showPCDisconnectedDialog(String disconnectReason) {
        Context context = getApplicationContext();
        try {
            Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent.setPackage("com.oculus.vrshell");
            intent.putExtra("intent_data", Uri.parse("systemux://dialog/oculus_link_disconnected?disconnect_reason=" + disconnectReason));
            context.sendBroadcast(intent);
        } catch (Exception e) {
            Log.e(TAG, "Unable to launch vrshell to show the pc disconneted dialog", e);
        }
    }

    private void showPCDisconnectedDialogWithFeedback(String disconnectReason, String feedbackTarget) {
        Context context = getApplicationContext();
        try {
            Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent.setPackage("com.oculus.vrshell");
            String URI = "systemux://dialog/oculus_link_disconnected?disconnect_reason=" + disconnectReason + "&feedback_target=" + feedbackTarget;
            Log.d(TAG, "showPCDisconnectedDialogWithFeedback(): " + URI);
            intent.putExtra("intent_data", Uri.parse(URI));
            context.sendBroadcast(intent);
        } catch (Exception e) {
            Log.e(TAG, "Unable to launch vrshell to show the pc disconneted dialog", e);
        }
    }

    private void resetGuardian() {
        Context context = getApplicationContext();
        try {
            Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent.setPackage("com.oculus.vrshell");
            intent.putExtra("intent_data", Uri.parse("systemux://guardian/roomscale-setup"));
            intent.putExtra("intent_pkg", getPackageName());
            context.sendBroadcast(intent);
        } catch (Exception e) {
            Log.e(TAG, "Unable to launch vrshell to go to guardian setup", e);
        }
    }

    private boolean getPassthroughOnDemandEnabled() {
        return this.mSettingsManager.getBoolean("passthrough_on_demand_enabled", false);
    }

    private void setPassthroughOnDemandEnabled(boolean enabled) {
        this.mSettingsManager.setBoolean("passthrough_on_demand_enabled", enabled);
    }

    private boolean getGuardianVisibility() {
        return !this.mSettingsManager.getBoolean("guardian_paused", false);
    }

    private void setGuardianVisibility(boolean enabled) {
        this.mSettingsManager.setBoolean("guardian_paused", !enabled);
    }

    private static float Clamp01(float x) {
        return Math.min(Math.max(0.0f, x), 1.0f);
    }

    private int getHmdBatteryPercent() {
        int batteryPercent;
        Context context = getApplicationContext();
        Intent batteryIntent = context.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
        int status = batteryIntent.getIntExtra("status", -1);
        int level = batteryIntent.getIntExtra("level", -1);
        int scale = batteryIntent.getIntExtra("scale", -1);
        if (level < 0 || scale < 0) {
            batteryPercent = -1;
        } else if (status == 5) {
            batteryPercent = 100;
        } else if (level == 0 || scale == 0) {
            batteryPercent = 0;
        } else {
            batteryPercent = Math.round(Clamp01(level / scale) * 100.0f);
        }
        if (BuildConfig.DEBUG) {
            Log.v(TAG, "batteryPercent: (level: " + level + " / scale: " + scale + ") = " + batteryPercent + "%");
        }
        return batteryPercent;
    }

    private void setHeadphones(float headphonesVolume, boolean headphonesIsMute) {
        AudioManager audioManager = (AudioManager) getApplicationContext().getSystemService("audio");
        int maxVol = audioManager.getStreamMaxVolume(3);
        int newVol = Math.round(Clamp01(headphonesVolume) * maxVol);
        int direction = -100;
        if (!headphonesIsMute) {
            audioManager.setStreamVolume(3, newVol, 4);
            direction = 100;
        }
        audioManager.adjustVolume(direction, 4);
        this._headphonesVolume = headphonesVolume;
    }

    private void setMicrophone(float microphoneVolume, boolean microphoneIsMute) {
        if (BuildConfig.DEBUG && !this.hasMicrophonePermissions_) {
            Log.i(TAG, "setMicrophone(): no microphone permissions... skipping...");
        } else {
            this._microphoneVolume = microphoneVolume;
            this.mSettingsManager.setBoolean("mic_muted", microphoneIsMute);
        }
    }

    private float getHeadphonesVolume() {
        AudioManager audioManager = (AudioManager) getApplicationContext().getSystemService("audio");
        int curVol = audioManager.getStreamVolume(3);
        int maxVol = audioManager.getStreamMaxVolume(3);
        float computedHeadphonesVolume = Clamp01(curVol / Math.max(1, maxVol));
        if (audioManager.isStreamMute(3)) {
            return this._headphonesVolume;
        }
        return computedHeadphonesVolume;
    }

    private boolean getHeadphonesIsMute() {
        AudioManager audioManager = (AudioManager) getApplicationContext().getSystemService("audio");
        return audioManager.isStreamMute(3);
    }

    private float getMicrophoneVolume() {
        return this._microphoneVolume;
    }

    private boolean getMicrophoneIsMute() {
        if (BuildConfig.DEBUG && !this.hasMicrophonePermissions_) {
            Log.i(TAG, "getMicrophoneIsMute(): no microphone permissions... skipping...");
            return false;
        }
        return this.mSettingsManager.getBoolean("mic_muted", true);
    }

    private int getTxLinkSpeedMbps() {
        WifiInfo wifiInfo = this.mWifiManager.getConnectionInfo();
        return wifiInfo.getTxLinkSpeedMbps();
    }

    private int getRxLinkSpeedMbps() {
        WifiInfo wifiInfo = this.mWifiManager.getConnectionInfo();
        return wifiInfo.getRxLinkSpeedMbps();
    }
}
