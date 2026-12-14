package com.oculus.externalstorage;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.res.AssetFileDescriptor;
import android.media.AudioAttributes;
import android.media.AudioManager;
import android.media.AudioSystem;
import android.media.MediaPlayer;
import android.os.UserHandle;
import android.util.Slog;
import com.oculus.externalstorage.StorageLauncherActivity;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class OtgReceiver extends BroadcastReceiver {
    private static final boolean DEBUG = false;
    private static final String TAG = "OtgReceiver";
    private final SettingsManager mSettingsManager = new SettingsManager();

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent != null) {
            String action = intent.getAction();
            char c = 65535;
            int hashCode = action.hashCode();
            if (hashCode != -2114103349) {
                if (hashCode != -1608292967) {
                    if (hashCode == -575271864 && action.equals("android.os.storage.action.DISK_SCANNED")) {
                        c = 2;
                    }
                } else if (action.equals("android.hardware.usb.action.USB_DEVICE_DETACHED")) {
                    c = 1;
                }
            } else if (action.equals("android.hardware.usb.action.USB_DEVICE_ATTACHED")) {
                c = 0;
            }
            if (c == 0) {
                playChime(context, "usb_attached.wav");
            } else if (c == 1) {
                playChime(context, "usb_detached.wav");
            } else {
                if (c != 2) {
                    return;
                }
                handleDiskScanned(context, intent);
            }
        }
    }

    private boolean doNotDisturb() {
        return this.mSettingsManager.getBoolean("do_not_disturb", DEBUG, ActivityManagerUtils.getUserIdFromHandle(ActivityManagerUtils.getCurrentUser()));
    }

    private void playChime(Context context, final String str) {
        if (doNotDisturb()) {
            return;
        }
        if (!AudioSystem.isSingleVolume(context)) {
            AudioManager audioManager = (AudioManager) context.getSystemService("audio");
            if (audioManager == null) {
                Slog.wtf(TAG, "AudioManager service is NULL");
                return;
            }
            audioManager.setStreamVolume(1, audioManager.getStreamVolume(3), 0);
        }
        try {
            AssetFileDescriptor openFd = context.getAssets().openFd(str);
            try {
                MediaPlayer mediaPlayer = new MediaPlayer();
                mediaPlayer.setAudioAttributes(new AudioAttributes.Builder().setLegacyStreamType(1).build());
                mediaPlayer.setDataSource(openFd);
                mediaPlayer.prepare();
                mediaPlayer.setOnErrorListener(new MediaPlayer.OnErrorListener() { // from class: com.oculus.externalstorage.-$$Lambda$OtgReceiver$FRi6ssjcVB4FVb5wBeAdWzcJuao
                    @Override // android.media.MediaPlayer.OnErrorListener
                    public final boolean onError(MediaPlayer mediaPlayer2, int i, int i2) {
                        return OtgReceiver.lambda$playChime$0(str, mediaPlayer2, i, i2);
                    }
                });
                mediaPlayer.setOnCompletionListener(new MediaPlayer.OnCompletionListener() { // from class: com.oculus.externalstorage.-$$Lambda$OtgReceiver$CQAmWX9x0XfbE04mXZBhdPRau-w
                    @Override // android.media.MediaPlayer.OnCompletionListener
                    public final void onCompletion(MediaPlayer mediaPlayer2) {
                        mediaPlayer2.release();
                    }
                });
                mediaPlayer.start();
                if (openFd != null) {
                    openFd.close();
                }
            } finally {
            }
        } catch (Exception e) {
            Slog.e(TAG, "Exception playing " + str, e);
        }
    }

    static /* synthetic */ boolean lambda$playChime$0(String str, MediaPlayer mediaPlayer, int i, int i2) {
        Slog.e(TAG, "Failed to play: " + str + " what=" + i + " extra=" + i2);
        if (mediaPlayer == null) {
            return true;
        }
        mediaPlayer.release();
        return true;
    }

    private void handleDiskScanned(Context context, Intent intent) {
        if (!intent.hasExtra("android.os.storage.extra.DISK_ID") || !intent.hasExtra("android.os.storage.extra.VOLUME_COUNT")) {
            Slog.w(TAG, "invalid ACTION_DISK_SCANNED intent");
            return;
        }
        String stringExtra = intent.getStringExtra("android.os.storage.extra.DISK_ID");
        int intExtra = intent.getIntExtra("android.os.storage.extra.VOLUME_COUNT", 0);
        Slog.d(TAG, "new device mounted: diskId=" + stringExtra + " volumes=" + intExtra);
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_otg_enabled");
        analyticsEvent.setExtra("volume_count", Integer.valueOf(intExtra));
        if (unifiedTelemetryLogger != null) {
            unifiedTelemetryLogger.reportEvent(analyticsEvent, DEBUG);
        }
        if (intExtra == 0) {
            Intent intent2 = new Intent(context, (Class<?>) StorageLauncherActivity.class);
            intent2.setFlags(536870912);
            intent2.putExtra("android.os.storage.extra.DISK_ID", stringExtra);
            intent2.putExtra(StorageLauncherActivity.INTENT_KEY_LAUNCH_TYPE, StorageLauncherActivity.LaunchType.FORMAT);
            context.startActivityAsUser(intent2, UserHandle.SYSTEM);
        }
    }
}
