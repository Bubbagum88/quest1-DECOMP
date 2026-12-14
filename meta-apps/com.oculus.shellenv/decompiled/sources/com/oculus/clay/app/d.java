package com.oculus.clay.app;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.IBinder;
import android.os.Messenger;
import android.util.Log;
import com.oculus.clay.app.b;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
final class d implements ServiceConnection {

    /* renamed from: a, reason: collision with root package name */
    private /* synthetic */ b f91a;

    d(b bVar) {
        this.f91a = bVar;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        com.facebook.d.h.a aVar;
        Handler handler;
        Runnable runnable;
        b.a aVar2;
        ClayAppActivity clayAppActivity;
        b.a aVar3;
        aVar = this.f91a.i;
        aVar.e();
        handler = this.f91a.f;
        runnable = this.f91a.g;
        handler.removeCallbacks(runnable);
        this.f91a.b = new Messenger(iBinder);
        b.e(this.f91a);
        aVar2 = this.f91a.h;
        if (aVar2 != null) {
            aVar3 = this.f91a.h;
            aVar3.a();
        }
        clayAppActivity = this.f91a.f89a;
        clayAppActivity.setIntent(clayAppActivity.getPackageManager().getLaunchIntentForPackage(clayAppActivity.getPackageName()));
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        AtomicBoolean atomicBoolean;
        com.facebook.d.h.a aVar;
        b.a aVar2;
        b.a aVar3;
        this.f91a.b = null;
        b.a(this.f91a, false);
        atomicBoolean = this.f91a.j;
        boolean z = atomicBoolean.get();
        aVar = this.f91a.i;
        aVar.a(z);
        if (z) {
            this.f91a.b();
            aVar2 = this.f91a.h;
            if (aVar2 != null) {
                aVar3 = this.f91a.h;
                aVar3.b();
            }
        }
        Log.e("ShellServiceConnectionManager", "Shell service disconnected");
    }
}
