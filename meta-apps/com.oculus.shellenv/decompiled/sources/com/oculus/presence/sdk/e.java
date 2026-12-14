package com.oculus.presence.sdk;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.f.a;
import com.oculus.presence.h;

/* loaded from: classes.dex */
final class e implements ServiceConnection {

    /* renamed from: a, reason: collision with root package name */
    private /* synthetic */ c f175a;

    e(c cVar) {
        this.f175a = cVar;
    }

    private void a() {
        this.f175a.c();
        this.f175a.g = null;
        h.a();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public /* synthetic */ void b() {
        this.f175a.b();
        this.f175a.d();
    }

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        Object obj;
        obj = this.f175a.f173a;
        synchronized (obj) {
            com.oculus.presence.a.c(c.class, "onBindingDied componentName=%s", componentName.toString());
            a();
            this.f175a.b();
            this.f175a.d();
        }
    }

    @Override // android.content.ServiceConnection
    public final void onNullBinding(ComponentName componentName) {
        Object obj;
        obj = this.f175a.f173a;
        synchronized (obj) {
            com.oculus.presence.a.c(c.class, "onNullBinding componentName=%s", componentName.toString());
            a();
            this.f175a.b();
            this.f175a.d();
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        Object obj;
        com.oculus.presence.f.a aVar;
        Handler handler;
        com.oculus.presence.b bVar;
        com.oculus.presence.f.a aVar2;
        obj = this.f175a.f173a;
        synchronized (obj) {
            com.oculus.presence.a.b(c.class, "onServiceConnected componentName=%s", componentName.toString());
            aVar = this.f175a.g;
            if (aVar != null) {
                aVar2 = this.f175a.g;
                IBinder asBinder = aVar2.asBinder();
                if (asBinder != null && asBinder.isBinderAlive()) {
                    com.oculus.presence.a.b(c.class, "ignoring onServiceConnected as we already have a functioning IPresenceServiceApi object.", new Object[0]);
                    return;
                } else {
                    this.f175a.c();
                    this.f175a.g = null;
                }
            }
            com.oculus.presence.f.a a2 = a.AbstractBinderC0032a.a(iBinder);
            try {
                h.a(a2.g());
            } catch (RemoteException e) {
                com.oculus.presence.a.a(c.class, e, "ID anonymization unavailable", new Object[0]);
            }
            try {
                com.oculus.presence.a.b(c.class, "setting apiStatusListener", new Object[0]);
                this.f175a.g = a2;
                bVar = this.f175a.c;
                a2.a(bVar);
            } catch (RemoteException e2) {
                com.oculus.presence.a.a(c.class, e2, "onServiceConnected caught remote exception", new Object[0]);
                this.f175a.c();
                handler = this.f175a.i;
                handler.postDelayed(new Runnable() { // from class: com.oculus.presence.sdk.-$$Lambda$e$bhkoygaumqiFvcg4fjHy-qwjoZU
                    @Override // java.lang.Runnable
                    public final void run() {
                        e.this.b();
                    }
                }, 2000L);
            }
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        Object obj;
        obj = this.f175a.f173a;
        synchronized (obj) {
            com.oculus.presence.a.b(c.class, "onServiceDisconnected componentName=%s", componentName.toString());
            a();
        }
    }
}
