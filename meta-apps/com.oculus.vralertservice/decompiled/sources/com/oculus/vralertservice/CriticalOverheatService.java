package com.oculus.vralertservice;

import android.app.Service;
import android.content.Intent;
import android.content.res.AssetFileDescriptor;
import android.media.AudioAttributes;
import android.media.MediaPlayer;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.Looper;
import android.os.PowerManager;
import android.util.Slog;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class CriticalOverheatService extends Service {
    public static final String SHUTDOWN_REASON = "shutdown_reason";
    private static final String TAG = "CriticalOverheatService";
    private static final long WARN_TIME_MS = TimeUnit.SECONDS.toMillis(30);
    private Handler mHandler;
    private Looper mLooper;
    private PowerManager mPowerManager;
    private PowerManager.WakeLock mWakelock;

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public void onDestroy() {
    }

    @Override // android.app.Service
    public void onCreate() {
        HandlerThread handlerThread = new HandlerThread(TAG, 10);
        handlerThread.start();
        this.mLooper = handlerThread.getLooper();
        this.mHandler = new Handler(this.mLooper);
        this.mPowerManager = (PowerManager) getSystemService("power");
        this.mWakelock = this.mPowerManager.newWakeLock(1, TAG);
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        Bundle extras;
        if (intent == null || (extras = intent.getExtras()) == null) {
            return 1;
        }
        this.mWakelock.acquire();
        final String str = (String) extras.get(SHUTDOWN_REASON);
        final MediaPlayer playOverheatRing = playOverheatRing();
        this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.vralertservice.-$$Lambda$CriticalOverheatService$VwJavlVItD3CutR58H3fKbGi-Ho
            @Override // java.lang.Runnable
            public final void run() {
                CriticalOverheatService.this.lambda$onStartCommand$0$CriticalOverheatService(playOverheatRing, str);
            }
        }, WARN_TIME_MS);
        return 1;
    }

    public /* synthetic */ void lambda$onStartCommand$0$CriticalOverheatService(MediaPlayer mediaPlayer, String str) {
        if (mediaPlayer != null) {
            mediaPlayer.stop();
        }
        Slog.e(TAG, "Shutting system down!");
        this.mPowerManager.shutdown(false, str, true);
        this.mWakelock.release();
    }

    private MediaPlayer playOverheatRing() {
        try {
            AssetFileDescriptor openRawResourceFd = getResources().openRawResourceFd(R.raw.sys_overheat_ring);
            if (openRawResourceFd == null) {
                if (openRawResourceFd != null) {
                    openRawResourceFd.close();
                }
                return null;
            }
            try {
                MediaPlayer mediaPlayer = new MediaPlayer();
                mediaPlayer.setAudioAttributes(new AudioAttributes.Builder().setUsage(4).setContentType(4).setFlags(1).build());
                mediaPlayer.setDataSource(openRawResourceFd);
                mediaPlayer.setVolume(1.0f, 1.0f);
                mediaPlayer.setLooping(true);
                mediaPlayer.setOnPreparedListener(new MediaPlayer.OnPreparedListener() { // from class: com.oculus.vralertservice.-$$Lambda$CriticalOverheatService$m4hx-bjaz7IMKJwxJ8WhPfuwiUA
                    @Override // android.media.MediaPlayer.OnPreparedListener
                    public final void onPrepared(MediaPlayer mediaPlayer2) {
                        mediaPlayer2.start();
                    }
                });
                mediaPlayer.setOnErrorListener(new MediaPlayer.OnErrorListener() { // from class: com.oculus.vralertservice.-$$Lambda$CriticalOverheatService$DVaOE5rhc00cice57mb6dvQbjJI
                    @Override // android.media.MediaPlayer.OnErrorListener
                    public final boolean onError(MediaPlayer mediaPlayer2, int i, int i2) {
                        return CriticalOverheatService.lambda$playOverheatRing$2(mediaPlayer2, i, i2);
                    }
                });
                mediaPlayer.setOnCompletionListener(new MediaPlayer.OnCompletionListener() { // from class: com.oculus.vralertservice.-$$Lambda$CriticalOverheatService$875YmWOZLf6HA9uSqTaWpZD1vbo
                    @Override // android.media.MediaPlayer.OnCompletionListener
                    public final void onCompletion(MediaPlayer mediaPlayer2) {
                        mediaPlayer2.release();
                    }
                });
                mediaPlayer.prepareAsync();
                if (openRawResourceFd != null) {
                    openRawResourceFd.close();
                }
                return mediaPlayer;
            } finally {
            }
        } catch (Exception e) {
            Slog.e(TAG, "Exception playing overheat_ring", e);
            return null;
        }
    }

    static /* synthetic */ boolean lambda$playOverheatRing$2(MediaPlayer mediaPlayer, int i, int i2) {
        Slog.e(TAG, "Failed to play overheat_ring what=" + i + " extra=" + i2);
        if (mediaPlayer == null) {
            return true;
        }
        mediaPlayer.release();
        return true;
    }
}
