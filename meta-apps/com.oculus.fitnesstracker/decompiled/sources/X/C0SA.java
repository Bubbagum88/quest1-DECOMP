package X;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;

/* renamed from: X.0SA, reason: invalid class name */
/* loaded from: classes.dex */
public class C0SA extends Service implements C0CA {
    public final C11920tv A00 = new C11920tv(this);

    @Override // X.C0CA
    public final C0C8 getLifecycle() {
        return this.A00.A01();
    }

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        this.A00.A02();
        return null;
    }

    @Override // android.app.Service
    public void onCreate() {
        this.A00.A03();
        super.onCreate();
    }

    @Override // android.app.Service
    public void onDestroy() {
        this.A00.A04();
        super.onDestroy();
    }

    @Override // android.app.Service
    public final void onStart(Intent intent, int startId) {
        this.A00.A05();
        super.onStart(intent, startId);
    }
}
