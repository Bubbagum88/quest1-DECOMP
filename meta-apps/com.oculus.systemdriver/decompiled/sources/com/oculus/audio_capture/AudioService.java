package com.oculus.audio_capture;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.aidl.OVRMediaServiceInterface;
import com.oculus.metacam.ipc.IAudioCaptureServiceBinder;

/* loaded from: classes.dex */
public class AudioService {
    private static final String METACAM_COMPONENT_NAME = "com.oculus.metacam.audiocapture.AudioCaptureService";
    private static final String METACAM_PACKAGE_NAME = "com.oculus.metacam";
    private static final String SERVICE_PACKAGE = "com.oculus.horizon.service_media.OVRMediaService";
    private static final String STREAM_APP_PACKAGE = "com.oculus.horizon";
    private static final String TAG = AudioService.class.getSimpleName();
    private static Object sHorizonLock = new Object();
    private static Object sMetaCamLock = new Object();
    private static boolean shouldUnbindFromHorizonService = false;
    private static boolean shouldUnbindFromMetaCamService = false;
    private static OVRMediaServiceInterface sHorizonServiceInterface = null;
    private static IAudioCaptureServiceBinder sMetaCamServiceInterface = null;
    private static ServiceConnection sHorizonServiceConnection = new ServiceConnection() { // from class: com.oculus.audio_capture.AudioService.1
        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName name, IBinder service) {
            synchronized (AudioService.sHorizonLock) {
                Log.d(AudioService.TAG, "Connected to Horizon OVRMediaService: " + name);
                OVRMediaServiceInterface unused = AudioService.sHorizonServiceInterface = OVRMediaServiceInterface.Stub.asInterface(service);
            }
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName name) {
            synchronized (AudioService.sHorizonLock) {
                Log.d(AudioService.TAG, "Disconnected from Horizon OVRMediaService");
                OVRMediaServiceInterface unused = AudioService.sHorizonServiceInterface = null;
            }
        }
    };
    private static ServiceConnection sMetaCamServiceConnection = new ServiceConnection() { // from class: com.oculus.audio_capture.AudioService.2
        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName name, IBinder service) {
            synchronized (AudioService.sMetaCamLock) {
                Log.d(AudioService.TAG, "Connected to MetaCam AudioCaptureService: " + name);
                IAudioCaptureServiceBinder unused = AudioService.sMetaCamServiceInterface = IAudioCaptureServiceBinder.Stub.asInterface(service);
            }
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName name) {
            synchronized (AudioService.sMetaCamLock) {
                Log.d(AudioService.TAG, "Disconnected from MetaCam AudioCaptureService");
                IAudioCaptureServiceBinder unused = AudioService.sMetaCamServiceInterface = null;
            }
        }
    };

    private static boolean isServiceBound() {
        boolean z;
        synchronized (sHorizonLock) {
            z = sHorizonServiceInterface != null;
        }
        return z;
    }

    private static boolean isMetaCamServiceBound() {
        boolean z;
        synchronized (sMetaCamLock) {
            z = sMetaCamServiceInterface != null;
        }
        return z;
    }

    private static void bindAudioCaptureService(Context context, int requester) {
        if (requester == 2) {
            bindMetaCam(context);
        } else {
            bindHorizon(context);
        }
    }

    private static void bindHorizon(Context context) {
        synchronized (sHorizonLock) {
            if (isServiceBound()) {
                return;
            }
            Log.d(TAG, "Binding to Horizon OVRMediaService");
            try {
                PackageInfo packageInfo = context.getPackageManager().getPackageInfo("com.oculus.horizon", 128);
                Log.d(TAG, "Horizon version: " + packageInfo.versionName);
            } catch (PackageManager.NameNotFoundException e) {
                Log.d(TAG, "Cannot get Horizon version");
            }
            Intent serviceIntent = new Intent();
            serviceIntent.setComponent(new ComponentName("com.oculus.horizon", SERVICE_PACKAGE));
            shouldUnbindFromHorizonService = context.bindService(serviceIntent, sHorizonServiceConnection, 1);
        }
    }

    private static void bindMetaCam(Context context) {
        synchronized (sMetaCamLock) {
            if (isMetaCamServiceBound()) {
                return;
            }
            Log.d(TAG, "Binding to MetaCam AudioCaptureService");
            try {
                PackageInfo packageInfo = context.getPackageManager().getPackageInfo(METACAM_PACKAGE_NAME, 128);
                Log.d(TAG, "MetaCam version: " + packageInfo.versionName);
            } catch (PackageManager.NameNotFoundException e) {
                Log.d(TAG, "Cannot get MetaCam version");
            }
            Intent serviceIntent = new Intent();
            serviceIntent.setComponent(new ComponentName(METACAM_PACKAGE_NAME, METACAM_COMPONENT_NAME));
            shouldUnbindFromMetaCamService = context.bindService(serviceIntent, sMetaCamServiceConnection, 1);
        }
    }

    public static void sendPCMData(Context context, int numChannels, int samplesPerSec, int bitsPerSample, short[] pcmData, long trackID, float volume) {
        Bundle bundle = new Bundle();
        bundle.putInt("num_channels", numChannels);
        bundle.putInt("samples_per_second", samplesPerSec);
        bundle.putInt("bits_per_sample", bitsPerSample);
        bundle.putShortArray("pcm_data", pcmData);
        bundle.putLong("track_id", trackID);
        bundle.putFloat("volume_float", volume);
        synchronized (sHorizonLock) {
            if (sHorizonServiceInterface != null) {
                try {
                    sHorizonServiceInterface.sendLivestreamingRawPCMData(bundle);
                } catch (RemoteException exception) {
                    Log.d(TAG, "The server doesn't want your PCMs", exception);
                }
            }
        }
        synchronized (sMetaCamLock) {
            if (sMetaCamServiceInterface != null) {
                try {
                    sMetaCamServiceInterface.onPcmData(bundle);
                } catch (RemoteException exception2) {
                    Log.d(TAG, "Sending PCM data to MetaCam AudioCaptureService error.", exception2);
                }
            }
        }
    }

    private static void unbindAudioCaptureService(Context context) {
        synchronized (sHorizonLock) {
            if (shouldUnbindFromHorizonService) {
                Log.d(TAG, "Disconnected from Horizon OVRMediaService");
                context.unbindService(sHorizonServiceConnection);
                shouldUnbindFromHorizonService = false;
                sHorizonServiceInterface = null;
            }
        }
        synchronized (sMetaCamLock) {
            if (shouldUnbindFromMetaCamService) {
                Log.d(TAG, "Disconnected from MetaCam AudioCaptureService");
                context.unbindService(sMetaCamServiceConnection);
                shouldUnbindFromMetaCamService = false;
                sMetaCamServiceInterface = null;
            }
        }
    }
}
