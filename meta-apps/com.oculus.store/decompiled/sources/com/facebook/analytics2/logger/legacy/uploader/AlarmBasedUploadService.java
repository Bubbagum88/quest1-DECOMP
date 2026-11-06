package com.facebook.analytics2.logger.legacy.uploader;

import X.AbstractC16150o7;
import X.AnonymousClass186;
import X.C18V;
import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class AlarmBasedUploadService extends Service {
    public AnonymousClass186 A00;

    static {
        TimeUnit.MINUTES.toMillis(5L);
        TimeUnit.HOURS.toMillis(6L);
    }

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public final void onCreate() {
        this.A00 = AnonymousClass186.A00(this);
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        String action;
        if (intent != null && (action = intent.getAction()) != null && action.startsWith("com.facebook.analytics2.logger.UPLOAD_NOW")) {
            intent.setAction("com.facebook.analytics2.logger.UPLOAD_NOW");
        }
        AnonymousClass186 anonymousClass186 = this.A00;
        AbstractC16150o7.A03(anonymousClass186);
        return anonymousClass186.A02(intent, new C18V(this, i2));
    }
}
