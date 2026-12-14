package com.facebook.d.d;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;

/* loaded from: classes.dex */
public abstract class c extends BroadcastReceiver {

    /* renamed from: a, reason: collision with root package name */
    private com.facebook.d.g.a.a f25a = com.facebook.d.g.a.b.f38a;
    private String b;

    protected static Object a(Object obj) {
        if (obj != null) {
            return obj;
        }
        throw new NullPointerException("Object is null!");
    }

    private synchronized boolean a(Context context, Intent intent) {
        return this.f25a.a(context, intent);
    }

    protected abstract boolean a(String str);

    protected abstract a b(String str);

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        if (this.b == null) {
            this.b = String.format("%s/%s", context.getPackageName(), getClass().getName());
        }
        String str = (String) a((Object) this.b);
        String action = intent.getAction();
        if (action == null) {
            Log.e("SecureBroadcastReceiver", "action is null for SecureBroadcastReceiver");
            return;
        }
        a b = b(action);
        if (b != null) {
            if (!com.facebook.d.f.a.a().a(context, b, intent)) {
                com.facebook.d.c.c.f23a.a(str, null, "deny", intent);
                return;
            } else if (!a(context, intent)) {
                com.facebook.d.c.c.f23a.a(str, null, "deny", intent);
                return;
            } else {
                com.facebook.d.c.c.f23a.a(str, null, "allow", intent);
                b.a(context, intent);
                return;
            }
        }
        if (a(action)) {
            return;
        }
        com.facebook.d.c.c.f23a.a(str, null, "deny", intent);
        Log.e("SecureBroadcastReceiver", "Rejected the intent for the receiver because it was not registered: " + action + ":SecureBroadcastReceiver");
    }
}
