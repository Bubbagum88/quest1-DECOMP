package com.oculus.platform;

import android.content.Context;
import android.media.AudioDeviceCallback;
import android.media.AudioDeviceInfo;
import android.media.AudioManager;

/* loaded from: classes2.dex */
public class OVRHeadsetMonitor {
    public final String TAG = "OVRPlatform-OVRHeadsetMonitor";
    public final Context mContext;

    private boolean getHeadsetActive(AudioManager audioManager) {
        for (AudioDeviceInfo audioDeviceInfo : audioManager.getDevices(1)) {
            int type = audioDeviceInfo.getType();
            if (type == 8 || type == 7 || type == 3 || type == 4 || type == 11 || type == 12 || type == 22) {
                return true;
            }
        }
        return false;
    }

    public void Shutdown() {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleHeadsetState() {
        boolean z;
        AudioManager audioManager = (AudioManager) this.mContext.getSystemService("audio");
        if (getHeadsetActive(audioManager)) {
            z = false;
            audioManager.setMode(0);
        } else {
            audioManager.setMode(3);
            z = true;
        }
        audioManager.setSpeakerphoneOn(z);
    }

    public OVRHeadsetMonitor(Context context) {
        this.mContext = context;
        ((AudioManager) context.getSystemService("audio")).registerAudioDeviceCallback(new AudioDeviceCallback() { // from class: com.oculus.platform.OVRHeadsetMonitor.1
            @Override // android.media.AudioDeviceCallback
            public void onAudioDevicesAdded(AudioDeviceInfo[] audioDeviceInfoArr) {
                super.onAudioDevicesAdded(audioDeviceInfoArr);
                OVRHeadsetMonitor.this.handleHeadsetState();
            }

            @Override // android.media.AudioDeviceCallback
            public void onAudioDevicesRemoved(AudioDeviceInfo[] audioDeviceInfoArr) {
                super.onAudioDevicesRemoved(audioDeviceInfoArr);
                OVRHeadsetMonitor.this.handleHeadsetState();
            }
        }, null);
        handleHeadsetState();
    }
}
