package com.facebook.analytics2.logger;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.C02130Ml;
import kotlin.C02140Mm;
import kotlin.C02680Sj;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AlarmBasedUploadService extends Service {

    @Nullable
    public C02140Mm A00;

    @Override // android.app.Service
    @Nullable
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
        C02140Mm c02140Mm = this.A00;
        C02680Sj.A00(c02140Mm);
        return c02140Mm.A02(intent, new C02130Ml(this, i2));
    }

    @Override // android.app.Service
    public final void onCreate() {
        this.A00 = C02140Mm.A00(this);
    }
}
