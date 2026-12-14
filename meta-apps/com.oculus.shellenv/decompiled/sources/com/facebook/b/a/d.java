package com.facebook.b.a;

import android.os.Process;
import com.facebook.b.a.a;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
final class d implements Runnable {

    /* renamed from: a, reason: collision with root package name */
    final /* synthetic */ com.facebook.b.b.b f10a;
    final /* synthetic */ a b;
    private /* synthetic */ String c;
    private /* synthetic */ Map d;

    d(a aVar, com.facebook.b.b.b bVar, String str, Map map) {
        this.b = aVar;
        this.f10a = bVar;
        this.c = str;
        this.d = map;
    }

    @Override // java.lang.Runnable
    public final void run() {
        String str;
        com.facebook.d.a.a.a aVar;
        com.facebook.b.c.a aVar2;
        String b;
        a.c cVar;
        String str2;
        com.facebook.b.c.a aVar3;
        com.facebook.b.c.a aVar4;
        com.facebook.b.c.a aVar5;
        com.facebook.b.c.a aVar6;
        com.facebook.d.a.a.a unused;
        a.c unused2;
        String unused3;
        a.c unused4;
        String unused5;
        a.c unused6;
        String unused7;
        a.c unused8;
        String unused9;
        a.c unused10;
        String unused11;
        a aVar7 = this.b;
        str = aVar7.f;
        a.ServiceConnectionC0000a serviceConnectionC0000a = new a.ServiceConnectionC0000a(aVar7, str, (byte) 0);
        aVar = this.b.d;
        if (aVar != null) {
            unused = this.b.d;
        }
        if (!serviceConnectionC0000a.a()) {
            this.f10a.a("Failed to connect to MobileConfig Service");
            return;
        }
        try {
            aVar2 = serviceConnectionC0000a.c;
            if (aVar2 == null) {
                serviceConnectionC0000a.c();
                aVar6 = serviceConnectionC0000a.c;
                if (aVar6 == null) {
                    this.f10a.a("Could not connect to MobileConfigService");
                    return;
                }
            }
            int myPid = Process.myPid();
            b = this.b.b();
            if (b == null) {
                b = "UNKNOWN_PROCESS_NAME";
            }
            unused2 = this.b.g;
            unused3 = this.b.f;
            int[] iArr = e.f11a;
            cVar = this.b.g;
            str2 = this.b.f;
            int i = iArr[cVar.a(str2) - 1];
            if (i == 1) {
                unused10 = this.b.g;
                unused11 = this.b.f;
                aVar3 = serviceConnectionC0000a.c;
                aVar3.a(this.c);
            } else if (i == 2) {
                unused8 = this.b.g;
                unused9 = this.b.f;
                aVar4 = serviceConnectionC0000a.c;
                aVar4.a(this.c, b, myPid);
            } else {
                if (i != 3) {
                    throw new IllegalStateException("Unexpected mobile config service version");
                }
                Map hashMap = this.d != null ? this.d : new HashMap();
                a.a(this.b, hashMap, "session_info_package_name", this.b.f5a.getPackageName());
                a.a(this.b, hashMap, "session_info_process_name", b);
                a.a(this.b, hashMap, "session_info_pid", String.valueOf(myPid));
                a.a(this.b, hashMap, "session_info_id", String.valueOf(myPid));
                unused4 = this.b.g;
                unused5 = this.b.f;
                aVar5 = serviceConnectionC0000a.c;
                aVar5.a(this.c, hashMap);
            }
            unused6 = this.b.g;
            unused7 = this.b.f;
            serviceConnectionC0000a.b();
        } catch (Exception e) {
            com.facebook.a.a.b.a("MobileConfigBaseClient", "Exception while connecting to mc service", (Throwable) e);
            String message = e.getMessage();
            if (message == null) {
                message = "Empty exception message";
            }
            this.f10a.a(message);
            serviceConnectionC0000a.b();
        }
    }
}
