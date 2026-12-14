package X;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import java.util.HashMap;

/* renamed from: X.02Z, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C02Z extends Service {
    public static final Object A02 = new Object();
    public static final HashMap A03 = AnonymousClass000.A0T();
    public C02V A00;
    public C02W A01;

    public abstract void A00(Intent intent);

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        C02W c02w = this.A01;
        if (c02w != null) {
            return ((C0MI) c02w).getBinder();
        }
        return null;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.A01 = new C0MI(this);
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        return 2;
    }
}
