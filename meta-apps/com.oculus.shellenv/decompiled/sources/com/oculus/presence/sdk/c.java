package com.oculus.presence.sdk;

import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.Looper;
import android.os.RemoteException;
import com.oculus.presence.h;

/* loaded from: classes.dex */
public class c {
    private Context b;
    private com.oculus.presence.b c;
    private a d;
    private ServiceConnection e;

    /* renamed from: a, reason: collision with root package name */
    private final Object f173a = new Object();
    private boolean f = false;
    private com.oculus.presence.f.a g = null;
    private boolean h = false;
    private final Handler i = new Handler(Looper.getMainLooper());

    public c(Context context, a aVar) {
        com.oculus.presence.a.a(context);
        this.b = context;
        this.d = aVar;
        this.c = new d(this);
        this.e = new e(this);
    }

    static /* synthetic */ c a(c cVar) {
        return cVar;
    }

    static /* synthetic */ void b(c cVar) {
        synchronized (cVar.f173a) {
            com.oculus.presence.a.b(c.class, "onApiReady", new Object[0]);
            if (cVar.h) {
                com.oculus.presence.a.b(c.class, "api was already ready", new Object[0]);
                return;
            }
            com.oculus.presence.f.a aVar = cVar.g;
            if (aVar == null) {
                com.oculus.presence.a.c(c.class, "api is ready but mApi is null", new Object[0]);
                return;
            }
            try {
                h.a(aVar.g());
            } catch (RemoteException e) {
                com.oculus.presence.a.a(c.class, e, "ID anonymization unavailable", new Object[0]);
            }
            cVar.d.a(cVar.g);
            cVar.h = true;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void c() {
        synchronized (this.f173a) {
            com.oculus.presence.a.b(c.class, "onApiNotReady", new Object[0]);
            if (!this.h) {
                com.oculus.presence.a.b(c.class, "api was already not ready", new Object[0]);
            } else {
                this.d.a();
                this.h = false;
            }
        }
    }

    /* renamed from: a, reason: merged with bridge method [inline-methods] */
    public final void d() {
        synchronized (this.f173a) {
            if (this.f) {
                com.oculus.presence.a.b(c.class, "Ignoring duplicate bind.", new Object[0]);
                return;
            }
            Intent intent = new Intent();
            intent.setClassName("com.oculus.presence", "com.oculus.presence.services.presence.PresenceService").setAction("com.oculus.presence.StablePresenceService");
            com.oculus.presence.a.b(c.class, "Trying to bind to presence service API.", new Object[0]);
            this.f = this.b.bindService(intent, this.e, 1);
            if (!this.f) {
                com.oculus.presence.a.c(c.class, "Enabling backward compatible mode for service directory", new Object[0]);
                Intent intent2 = new Intent();
                intent2.setClassName("com.oculus.presence", "com.oculus.presence.service.PresenceService").setAction("com.oculus.presence.StablePresenceService");
                this.f = this.b.bindService(intent2, this.e, 1);
            }
            if (!this.f) {
                com.oculus.presence.a.c(c.class, "Failed to bind to Presence Service", new Object[0]);
                this.b.unbindService(this.e);
                this.i.postDelayed(new Runnable() { // from class: com.oculus.presence.sdk.-$$Lambda$c$FQZx9IIv1u9sA3pR7AcV97An238
                    @Override // java.lang.Runnable
                    public final void run() {
                        c.this.d();
                    }
                }, 2000L);
            }
        }
    }

    public final void b() {
        synchronized (this.f173a) {
            if (!this.f) {
                com.oculus.presence.a.b(c.class, "Not currently bound.", new Object[0]);
                return;
            }
            c();
            this.b.unbindService(this.e);
            this.f = false;
        }
    }
}
