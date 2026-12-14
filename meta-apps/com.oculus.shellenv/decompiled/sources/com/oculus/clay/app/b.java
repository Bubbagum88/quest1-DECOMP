package com.oculus.clay.app;

import android.content.ComponentName;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class b {
    private static final ComponentName n = new ComponentName("com.oculus.shellenv", "com.oculus.shellenv.ShellEnvActivity");

    /* renamed from: a, reason: collision with root package name */
    private final ClayAppActivity f89a;
    private IBinder c;
    private a h;
    private Messenger b = null;
    private boolean d = false;
    private final Handler f = new Handler();
    private final Runnable g = new c(this);
    private AtomicBoolean j = new AtomicBoolean(false);
    private ServiceConnection k = new d(this);
    private int l = 0;
    private final Runnable m = new e(this);
    private final String e = UUID.randomUUID().toString();
    private final com.facebook.d.h.a i = com.facebook.d.h.a.a();

    public interface a {
        void a();

        void a(int i);

        void a(boolean z, int i);

        void b();
    }

    public b(ClayAppActivity clayAppActivity, IBinder iBinder) {
        this.c = null;
        this.f89a = clayAppActivity;
        this.c = iBinder;
    }

    private void a(boolean z, boolean z2) {
        Intent b;
        a aVar;
        String.format("startServiceConnection isReconnect(%b), useEmptyIntent(%b)", Boolean.valueOf(z), Boolean.FALSE);
        if (this.d) {
            Log.w("ShellServiceConnectionManager", "ShellIPCManager has already established a service connection");
            return;
        }
        this.i.d();
        this.j.set(true);
        ClayAppActivity clayAppActivity = this.f89a;
        if (clayAppActivity == null || clayAppActivity.getIntent() == null) {
            b = b((Intent) null);
        } else {
            Intent intent = this.f89a.getIntent();
            String.format("Reusing intent from mActivity: package(%s), data(%s)", intent.getPackage(), intent.getData());
            b = b(intent);
        }
        b.setAction("com.oculus.vrshell.SHELL_ENV_START_SERVICE");
        b.putExtra("extra_instance_session_id", this.e);
        try {
            if (this.f89a.startService(b) == null) {
                b.setClassName("com.oculus.vrshell", "com.oculus.vrshell.ShellService");
                this.f89a.startService(b);
            }
            Intent intent2 = new Intent(b);
            intent2.setData(new Uri.Builder().scheme("shellenv").authority("bind").appendQueryParameter("extra_instance_session_id", this.e).build());
            int i = this.l;
            this.l = 0;
            this.f.postDelayed(this.g, 3000L);
            this.d = this.f89a.bindService(intent2, this.k, 4096);
            if (!this.d || (aVar = this.h) == null) {
                return;
            }
            aVar.a(z, i);
        } catch (SecurityException unused) {
            int i2 = this.l;
            if (i2 < 5) {
                Log.e("ShellServiceConnectionManager", String.format("Unable to connect to VrShell - Attempting a reconnect after %d ms", 5000L));
                this.l++;
                this.f.postDelayed(this.m, 5000L);
            } else {
                Log.e("ShellServiceConnectionManager", String.format("Failed to reconnect to VrShell after %d tries - hard quitting ShellEnv", Integer.valueOf(i2)));
                a aVar2 = this.h;
                if (aVar2 != null) {
                    aVar2.a(this.l);
                }
                ClayAppActivity.a();
            }
        }
    }

    private boolean a(int i) {
        boolean z = true;
        try {
            this.b.send(Message.obtain((Handler) null, i));
        } catch (RemoteException e) {
            Log.e("ShellServiceConnectionManager", String.format("Failed to send event %s (event id: %d)", b(i), Integer.valueOf(i)), e);
            z = false;
        }
        this.i.a(b(i), z);
        return z;
    }

    static /* synthetic */ boolean a(b bVar, boolean z) {
        bVar.d = false;
        return false;
    }

    private Intent b(Intent intent) {
        Intent intent2 = intent != null ? new Intent(intent) : new Intent();
        PackageManager packageManager = this.f89a.getPackageManager();
        String str = "com.oculus.vrshell.ShellEnvOverlayService";
        if (packageManager != null) {
            try {
                packageManager.getServiceInfo(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellService"), 0);
                str = "com.oculus.vrshell.ShellService";
            } catch (PackageManager.NameNotFoundException unused) {
            }
        }
        intent2.setClassName("com.oculus.vrshell", str);
        return intent2;
    }

    private static String b(int i) {
        return i != 2 ? i != 3 ? "unknown" : "onPause" : "onResume";
    }

    static /* synthetic */ void e(b bVar) {
        boolean i = bVar.i();
        boolean z = bVar.j.get();
        if (!i) {
            if (z) {
                bVar.b();
            }
        } else if (bVar.f89a.b() && !bVar.c() && z) {
            bVar.b();
        }
    }

    private void h() {
        this.j.set(false);
        this.i.f();
        if (this.d) {
            this.f89a.unbindService(this.k);
            this.d = false;
            this.b = null;
        }
    }

    private boolean i() {
        Bundle bundle = new Bundle();
        IBinder iBinder = this.c;
        if (iBinder != null) {
            bundle.putBinder("ShellEnvIPCWindowToken", iBinder);
        }
        boolean z = true;
        Message obtain = Message.obtain(null, 1, 0, 0);
        obtain.setData(bundle);
        try {
            this.b.send(obtain);
        } catch (RemoteException e) {
            Log.e("ShellServiceConnectionManager", "Failed to send setup message", e);
            z = false;
        }
        this.i.a("setup", z);
        return z;
    }

    public final void a() {
        a(false, false);
    }

    public final void a(Intent intent) {
        if (this.b == null) {
            this.f89a.setIntent(intent);
        }
        if ("android.intent.action.MAIN".equals(intent.getAction()) && n.equals(intent.getComponent()) && TextUtils.isEmpty(intent.getDataString()) && !intent.hasExtra("intent_data") && !intent.hasExtra("forwarded_intent_original_action")) {
            Log.i("ShellServiceConnectionManager", "Not forwarding new intent to Shell that was intended for ShellEnv. " + intent.toString());
        } else {
            Intent b = b(intent);
            b.setAction("com.oculus.vrshell.SHELL_ENV_NEW_INTENT");
            b.setClassName("com.oculus.vrshell", "com.oculus.vrshell.ShellEnvOverlayService");
            this.f89a.startService(b);
        }
    }

    public final void a(a aVar) {
        this.h = aVar;
    }

    public final void a(boolean z) {
        a(true, false);
    }

    public final void b() {
        h();
        a(true, false);
    }

    public final boolean c() {
        if (this.b != null) {
            return a(2);
        }
        if (!this.j.get()) {
            a(false, false);
        }
        return false;
    }

    public final boolean d() {
        if (this.b != null) {
            return a(2);
        }
        return false;
    }

    public final void e() {
        if (this.b != null) {
            a(3);
        }
    }

    public final void f() {
        h();
    }

    public final void g() {
        this.i.g();
        if (this.j.get()) {
            h();
        }
        this.f89a.stopService(b((Intent) null));
    }
}
