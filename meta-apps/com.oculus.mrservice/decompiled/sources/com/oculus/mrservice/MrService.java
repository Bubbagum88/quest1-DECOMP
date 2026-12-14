package com.oculus.mrservice;

import android.R;
import android.app.Notification;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Environment;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.util.Log;
import java.io.File;

/* loaded from: classes.dex */
public class MrService extends Service {
    public static final String BOOT = "BOOT_COMPLETED";
    private static final String TAG = "MrService";
    private static String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    private static ScreenStateReceiver screenStateReceiver = null;
    private static JsonCmdBroadcastReceiver jsonCmdReceiver = null;

    private static native void nativeInitMrService(Context context, MrService mrService);

    /* JADX INFO: Access modifiers changed from: private */
    public static native boolean nativeJsonCmd(String str);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeMountStateChanged(boolean z);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeScreenStateChanged(boolean z);

    private static native void nativeShutdownMrService();

    static {
        try {
            System.loadLibrary("mrservice");
            Log.i(TAG, "mrservice successfully loaded");
        } catch (UnsatisfiedLinkError e) {
            Log.d(TAG, "mrservice library not found");
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.i(TAG, "onCreate");
        Bundle extras = new Bundle();
        extras.putBoolean("vrshell_aui_persist", false);
        Notification notification = new Notification.Builder(this).setPriority(-1).setSmallIcon(R.drawable.ic_dialog_info).setContentTitle("MR Service").setExtras(extras).build();
        startForeground(1, notification);
        File externalDir = getExternalFilesDir(null);
        if (externalDir == null) {
            Log.e(TAG, "onCreate: external not available or ejected.");
        } else {
            String externalDirStr = externalDir.toString();
            String extStorageState = Environment.getExternalStorageState();
            if ("mounted".equals(extStorageState)) {
                Log.i(TAG, "onCreate: external storage available read/write. Location: " + externalDirStr);
            } else if ("mounted_ro".equals(extStorageState)) {
                Log.e(TAG, "onCreate: external storage read only. Location: " + externalDirStr);
            } else {
                Log.e(TAG, "onCreate: external not available. Storage state: " + extStorageState + ", Location: " + externalDirStr);
            }
        }
        nativeInitMrService(getBaseContext(), this);
        screenStateReceiver = new ScreenStateReceiver();
        IntentFilter filter = new IntentFilter();
        filter.addAction("android.intent.action.SCREEN_ON");
        filter.addAction("android.intent.action.SCREEN_OFF");
        filter.addAction(ACTION_MOUNT_STATE_CHANGED);
        registerReceiver(screenStateReceiver, filter);
        jsonCmdReceiver = new JsonCmdBroadcastReceiver();
        IntentFilter commandFilter = new IntentFilter();
        commandFilter.addAction("com.oculus.mrservice.JsonCmdBroadcast");
        registerReceiver(jsonCmdReceiver, commandFilter);
        super.onCreate();
        Log.i(TAG, "onCreate: finished.");
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy");
        unregisterReceiver(screenStateReceiver);
        screenStateReceiver = null;
        unregisterReceiver(jsonCmdReceiver);
        jsonCmdReceiver = null;
        nativeShutdownMrService();
        super.onDestroy();
        Log.d(TAG, "onDestroy: finished.");
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int flags, int startId) {
        Log.i(TAG, "onStartCommand");
        return 1;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "onBind");
        return null;
    }

    public class ScreenStateReceiver extends BroadcastReceiver {
        public ScreenStateReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, final Intent intent) {
            final String action = intent.getAction();
            Handler handler = new Handler(Looper.getMainLooper());
            handler.post(new Runnable() { // from class: com.oculus.mrservice.MrService.ScreenStateReceiver.1
                @Override // java.lang.Runnable
                public void run() {
                    if ("android.intent.action.SCREEN_OFF".equals(action)) {
                        MrService.nativeScreenStateChanged(false);
                        return;
                    }
                    if ("android.intent.action.SCREEN_ON".equals(action)) {
                        MrService.nativeScreenStateChanged(true);
                    } else if (MrService.ACTION_MOUNT_STATE_CHANGED.equals(action)) {
                        boolean mounted = intent.getExtras().getBoolean("state");
                        MrService.nativeMountStateChanged(mounted);
                    } else {
                        Log.e(MrService.TAG, "Invalid intent action");
                    }
                }
            });
        }
    }

    private class JsonCmdBroadcastReceiver extends BroadcastReceiver {
        public JsonCmdBroadcastReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String cmdString = intent.getStringExtra("cmd");
            Log.d(MrService.TAG, "JsonCmdBroadcastReceiver. Cmd: " + cmdString);
            if (cmdString != null) {
                MrService.nativeJsonCmd(cmdString);
            }
        }
    }
}
