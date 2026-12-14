package com.oculus.c;

import android.content.Context;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.a.a;
import com.oculus.c.a;

/* loaded from: classes.dex */
final class c implements Runnable {
    final /* synthetic */ IBinder a;
    final /* synthetic */ b b;

    c(b bVar, IBinder iBinder) {
        this.b = bVar;
        this.a = iBinder;
    }

    @Override // java.lang.Runnable
    public final void run() {
        String str;
        a.InterfaceC0020a interfaceC0020a;
        Context context;
        ServiceConnection serviceConnection;
        a.InterfaceC0020a interfaceC0020a2;
        a.InterfaceC0020a interfaceC0020a3;
        com.oculus.a.a a = a.AbstractBinderC0018a.a(this.a);
        Bundle bundle = new Bundle();
        bundle.putInt("sdk_major_version", 1);
        bundle.putInt("sdk_minor_version", 1);
        str = this.b.a.g;
        bundle.putString("app_id", str);
        try {
            Bundle a2 = a.a(bundle);
            if (a2.containsKey("error_code")) {
                interfaceC0020a3 = this.b.a.f;
                interfaceC0020a3.a(a2.getInt("error_code"), a2.getString("error_message"));
            } else {
                interfaceC0020a2 = this.b.a.f;
                interfaceC0020a2.a(a2.getString("access_token"));
            }
        } catch (RemoteException e) {
            interfaceC0020a = this.b.a.f;
            interfaceC0020a.a(-1, e.toString());
        }
        context = this.b.a.b;
        serviceConnection = this.b.a.c;
        context.unbindService(serviceConnection);
    }
}
