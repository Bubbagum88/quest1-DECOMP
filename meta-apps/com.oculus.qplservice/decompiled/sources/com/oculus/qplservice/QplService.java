package com.oculus.qplservice;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import androidx.annotation.Nullable;
import com.oculus.os.SystemResourceManager;

/* loaded from: classes.dex */
public class QplService extends Service {
    private static final String a = "QplService";

    @Nullable
    private QplServer b;

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 2;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x007a  */
    @Override // android.app.Service, android.content.ContextWrapper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void attachBaseContext(android.content.Context r10) {
        /*
            Method dump skipped, instructions count: 215
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.qplservice.QplService.attachBaseContext(android.content.Context):void");
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.b = new QplServer();
        this.b.startServer(getApplicationContext());
        this.b.logServiceStart();
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        this.b.shutdownServer();
    }

    @Override // android.app.Service, android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        super.onTrimMemory(i);
        if (i == 15) {
            this.b.logMemoryPressureServiceStopSelf(SystemResourceManager.getMemoryPressure());
            stopSelf();
        }
    }
}
