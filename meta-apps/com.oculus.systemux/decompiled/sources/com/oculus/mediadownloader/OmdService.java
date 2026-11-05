package com.oculus.mediadownloader;

import android.app.Service;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.mediadownloader.Schema;

/* loaded from: classes.dex */
public class OmdService extends Service {
    private static String TAG = "OmdService";
    private NetworkThread networkThread;
    private OmdResolver resolver;
    private final Runnable syncState = new Runnable() { // from class: com.oculus.mediadownloader.OmdService.1
        @Override // java.lang.Runnable
        public void run() {
            Log.i(OmdService.TAG, "Syncing state");
            if (!Boolean.parseBoolean(OmdService.this.resolver.getSetting(Schema.Setting.IS_NETWORK_ACTIVE))) {
                OmdJobService.schedule(OmdService.this);
            }
            if (!Boolean.parseBoolean(OmdService.this.resolver.getSetting(Schema.Setting.IS_ACTIVE))) {
                if (OmdService.this.networkThread != null) {
                    boolean shouldStop = OmdService.this.networkThread.setShouldStop(true);
                    String str = OmdService.TAG;
                    StringBuilder sb = new StringBuilder();
                    sb.append("Stopping networkThread which was ");
                    sb.append(shouldStop ? "running" : "stopped");
                    Log.i(str, sb.toString());
                    OmdService.this.networkThread = null;
                    return;
                }
                return;
            }
            if (OmdService.this.networkThread != null) {
                Schema.DownloadEntry downloadEntry = OmdService.this.resolver.getDownloadEntry(OmdService.this.networkThread.getDownloadEntry().downloadId);
                if (downloadEntry == null) {
                    Log.i(OmdService.TAG, "Current download canceled.");
                    OmdService.this.networkThread.setShouldStop(true);
                    OmdService.this.networkThread = null;
                } else if (downloadEntry.status == Schema.Status.COMPLETE || downloadEntry.status == Schema.Status.ERROR || !Boolean.parseBoolean(OmdService.this.resolver.getSetting(Schema.Setting.IS_NETWORK_ACTIVE))) {
                    OmdService.this.networkThread = null;
                }
            }
            if (OmdService.this.networkThread == null && Boolean.parseBoolean(OmdService.this.resolver.getSetting(Schema.Setting.IS_NETWORK_ACTIVE))) {
                Schema.DownloadEntry nextDownload = OmdService.this.resolver.getNextDownload();
                if (nextDownload == null) {
                    Log.i(OmdService.TAG, "No more downloads.");
                    return;
                }
                OmdService omdService = OmdService.this;
                omdService.networkThread = new NetworkThread(omdService.getApplicationContext(), OmdService.this.resolver, nextDownload, OmdService.this.mainHandler, this);
                OmdService.this.networkThread.start();
            }
        }
    };
    private final Handler mainHandler = new Handler();

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.resolver = new OmdResolver(getContentResolver());
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        Log.e(TAG, "OmdService only supports intents");
        return null;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        Log.i(TAG, hashCode() + ".onHandleIntent " + intent);
        Bundle extras = intent.getExtras();
        if (extras != null) {
            for (String str : extras.keySet()) {
                Log.v(TAG, "  " + str + ": " + extras.get(str));
            }
        }
        String action = intent.getAction();
        if (action == null) {
            Log.e(TAG, "No action specified.");
            return 2;
        }
        if (action.equals(Schema.SYNC_INTENT_ACTION)) {
            this.syncState.run();
            return 2;
        }
        if (action.equals(Schema.CANCEL_INTENT_ACTION)) {
            Uri data = intent.getData();
            if (data == null) {
                Log.e(TAG, "com.oculus.mediadownloader.CANCEL_DOWNLOAD needs a data URI.");
                return 2;
            }
            this.resolver.deleteDownload(data);
            return 2;
        }
        Log.e(TAG, "Unknown action: " + intent.getAction());
        return 2;
    }
}
