package com.facebook.analytics2.logger;

import X.C0GE;
import X.C0GF;
import X.C0NN;
import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class AlarmBasedUploadService extends Service {
    public C0GF A00;

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return null;
    }

    static {
        TimeUnit.MINUTES.toMillis(5L);
        TimeUnit.HOURS.toMillis(6L);
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        if (intent != null && intent.getAction().startsWith("com.facebook.analytics2.logger.UPLOAD_NOW")) {
            intent.setAction("com.facebook.analytics2.logger.UPLOAD_NOW");
        }
        C0GF c0gf = this.A00;
        C0NN.A00(c0gf);
        return c0gf.A02(intent, new C0GE(this, i2));
    }

    @Override // android.app.Service
    public final void onCreate() {
        this.A00 = C0GF.A00(this);
    }
}
