package com.oculus.bodyapiservice;

import android.R;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.util.Log;
import android.view.Display;
import android.view.WindowManager;
import java.io.FileDescriptor;
import java.io.PrintWriter;

/* loaded from: classes.dex */
public class BodyApiService extends Service {
    private static final int REQUEST_CODE = 10101;
    private static final String TAG = "BodyApiService";
    private static String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    private static ScreenStateReceiver screenStateReceiver = null;

    private static native String nativeGetDumpStr(String[] strArr);

    private static native void nativeInit(Context context, BodyApiService bodyApiService, boolean z);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeMountStateChanged(boolean z);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeScreenStateChanged(boolean z);

    private static native void nativeShutdown();

    static {
        System.loadLibrary("bodyapiservice");
    }

    private boolean getScreenState() {
        WindowManager wm = (WindowManager) getSystemService("window");
        Display display = wm.getDefaultDisplay();
        int screenState = display.getState();
        return screenState != 1;
    }

    @Override // android.app.Service
    public void dump(FileDescriptor fd, PrintWriter writer, String[] args) {
        writer.println();
        writer.println(nativeGetDumpStr(args));
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.d(TAG, "onCreate");
        initForegroundWork();
        nativeInit(getBaseContext(), this, getScreenState());
        screenStateReceiver = new ScreenStateReceiver();
        IntentFilter filter = new IntentFilter();
        filter.addAction("android.intent.action.SCREEN_ON");
        filter.addAction("android.intent.action.SCREEN_OFF");
        filter.addAction(ACTION_MOUNT_STATE_CHANGED);
        registerReceiver(screenStateReceiver, filter);
        super.onCreate();
        Log.d(TAG, "onCreate - finished");
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy");
        unregisterReceiver(screenStateReceiver);
        screenStateReceiver = null;
        super.onDestroy();
        nativeShutdown();
        Log.d(TAG, "onDestroy - finished");
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int flags, int startId) {
        Log.d(TAG, "onStartCommand");
        return 2;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "onBind");
        return null;
    }

    public void stopBodyApiService() {
        Log.d(TAG, "stopBodyApiService");
        stopSelf();
    }

    public class ScreenStateReceiver extends BroadcastReceiver {
        public ScreenStateReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, final Intent intent) {
            final String action = intent.getAction();
            Handler handler = new Handler(Looper.getMainLooper());
            handler.post(new Runnable() { // from class: com.oculus.bodyapiservice.BodyApiService.ScreenStateReceiver.1
                @Override // java.lang.Runnable
                public void run() {
                    if ("android.intent.action.SCREEN_OFF".equals(action)) {
                        BodyApiService.nativeScreenStateChanged(false);
                        return;
                    }
                    if ("android.intent.action.SCREEN_ON".equals(action)) {
                        BodyApiService.nativeScreenStateChanged(true);
                    } else if (BodyApiService.ACTION_MOUNT_STATE_CHANGED.equals(action)) {
                        boolean mounted = intent.getExtras().getBoolean("state");
                        BodyApiService.nativeMountStateChanged(mounted);
                    } else {
                        Log.e(BodyApiService.TAG, "Invalid intent action");
                    }
                }
            });
        }
    }

    private void initForegroundWork() {
        NotificationManager notificationManager = (NotificationManager) getSystemService("notification");
        NotificationChannel channel = new NotificationChannel("bodyapi_channel", TAG, 0);
        notificationManager.createNotificationChannel(channel);
        Bundle notificationExtras = new Bundle();
        notificationExtras.putString("oculus_notification_type", "systemdriver_foreground_service");
        Notification notification = new Notification.Builder(this, "bodyapi_channel").setPriority(-1).setSmallIcon(R.drawable.ic_dialog_info).setContentTitle(TAG).setExtras(notificationExtras).build();
        startForeground(1, notification);
    }
}
