package com.facebook.video.heroplayer.service;

import android.app.Service;
import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HeroKeepAliveService extends Service {
    private final Binder mBinder = new LocalBinder(0);

    public static class Client {
        public static Client sClient = null;
        private static volatile boolean sHasInitiatedBindService = false;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mBinder;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return super.onStartCommand(intent, i, i2);
    }

    static class LocalBinder extends Binder {
        private LocalBinder() {
        }

        /* synthetic */ LocalBinder(byte b) {
            this();
        }
    }
}
