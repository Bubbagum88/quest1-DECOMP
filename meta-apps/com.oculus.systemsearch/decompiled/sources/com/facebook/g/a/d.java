package com.facebook.g.a;

import android.content.ComponentName;
import android.content.Intent;
import android.os.Process;
import android.util.Log;
import com.facebook.g.a.a;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
final class d implements Runnable {
    final /* synthetic */ com.facebook.g.b.b a;
    final /* synthetic */ String b;
    final /* synthetic */ Map c;
    final /* synthetic */ a d;

    d(a aVar, com.facebook.g.b.b bVar, String str, Map map) {
        this.d = aVar;
        this.a = bVar;
        this.b = str;
        this.c = map;
    }

    @Override // java.lang.Runnable
    public final void run() {
        com.facebook.g.c.a aVar;
        com.facebook.g.c.a aVar2;
        com.facebook.g.c.a aVar3;
        com.facebook.g.c.a aVar4;
        com.facebook.g.c.a aVar5;
        a aVar6 = this.d;
        a.ServiceConnectionC0007a serviceConnectionC0007a = new a.ServiceConnectionC0007a(aVar6, aVar6.f, (byte) 0);
        if (this.d.d != null) {
            com.facebook.quicklog.b bVar = this.d.d;
        }
        Log.d("MobileConfigBaseClient", "connect()");
        ComponentName componentName = new ComponentName(serviceConnectionC0007a.b, "com.facebook.mobileconfigservice.service.MobileConfigService");
        Intent intent = new Intent();
        intent.setComponent(componentName);
        if (!a.this.b.bindService(intent, serviceConnectionC0007a, 1)) {
            this.a.a("Failed to connect to MobileConfig Service");
            return;
        }
        try {
            aVar = serviceConnectionC0007a.c;
            if (aVar == null) {
                Log.d("MobileConfigBaseClient", "awaitService()");
                try {
                    serviceConnectionC0007a.a.await(30L, TimeUnit.SECONDS);
                    if (serviceConnectionC0007a.c == null) {
                        Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                    }
                } catch (InterruptedException e) {
                    Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                    Thread.currentThread().interrupt();
                }
                aVar5 = serviceConnectionC0007a.c;
                if (aVar5 == null) {
                    this.a.a("Could not connect to MobileConfigService");
                    return;
                }
            }
            int myPid = Process.myPid();
            String b = this.d.b();
            if (b == null) {
                b = "UNKNOWN_PROCESS_NAME";
            }
            a.c cVar = this.d.g;
            String str = this.d.f;
            int i = e.a[this.d.g.a(this.d.f) - 1];
            if (i == 1) {
                a.c cVar2 = this.d.g;
                String str2 = this.d.f;
                aVar2 = serviceConnectionC0007a.c;
                aVar2.a(this.b);
            } else if (i == 2) {
                a.c cVar3 = this.d.g;
                String str3 = this.d.f;
                aVar3 = serviceConnectionC0007a.c;
                aVar3.a(this.b, b, myPid);
            } else {
                if (i != 3) {
                    throw new IllegalStateException("Unexpected mobile config service version");
                }
                Map hashMap = this.c != null ? this.c : new HashMap();
                a.a(this.d, hashMap, "session_info_package_name", this.d.b.getPackageName());
                a.a(this.d, hashMap, "session_info_process_name", b);
                a.a(this.d, hashMap, "session_info_pid", String.valueOf(myPid));
                a.a(this.d, hashMap, "session_info_id", String.valueOf(myPid));
                a.c cVar4 = this.d.g;
                String str4 = this.d.f;
                aVar4 = serviceConnectionC0007a.c;
                aVar4.a(this.b, hashMap);
            }
            a.c cVar5 = this.d.g;
            String str5 = this.d.f;
            serviceConnectionC0007a.a();
        } catch (Exception e2) {
            com.facebook.c.a.b.b("MobileConfigBaseClient", "Exception while connecting to mc service", (Throwable) e2);
            String message = e2.getMessage();
            if (message == null) {
                message = "Empty exception message";
            }
            this.a.a(message);
            serviceConnectionC0007a.a();
        }
    }
}
