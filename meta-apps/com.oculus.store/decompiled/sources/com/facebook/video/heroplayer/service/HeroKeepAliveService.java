package com.facebook.video.heroplayer.service;

import X.C1Cj;
import android.app.Service;
import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;

/* loaded from: classes.dex */
public final class HeroKeepAliveService extends Service {
    public final Binder A00 = new C1Cj();

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return this.A00;
    }
}
