package com.facebook.acra.f;

import android.net.Uri;
import com.facebook.acra.util.g;
import com.facebook.acra.util.h;
import com.facebook.acra.util.i;
import com.facebook.acra.util.m;
import com.facebook.infer.annotation.Nullsafe;
import java.net.Proxy;
import java.net.URL;
import java.util.HashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class a implements c {
    protected final com.facebook.acra.c.a a;
    protected boolean b;
    private Uri c;
    private Proxy d;
    private boolean e;
    private m f;

    public a(com.facebook.acra.c.a aVar) {
        this.a = aVar;
        this.c = Uri.parse(this.a.b());
    }

    protected abstract g a(Proxy proxy);

    @Override // com.facebook.acra.f.e
    public final void a(com.facebook.acra.e eVar) {
        try {
            URL url = new URL(this.c.toString());
            com.facebook.c.a.b.b(com.facebook.acra.a.a, "Connect to %s", url.toString());
            g a = a(this.d);
            String e = com.facebook.acra.a.a().e();
            HashMap hashMap = new HashMap();
            String str = eVar.containsKey("UID") ? (String) eVar.get("UID") : null;
            if (str != null && !str.equals(com.oculus.d.a.a.e) && !str.equals("0")) {
                hashMap.put("Cookie", "c_user=" + str);
            }
            if (this.e) {
                i iVar = new i(a);
                iVar.a = hashMap;
                iVar.a(url, eVar, eVar.d, new com.facebook.acra.util.a(), e, this.f == null ? new b(this) : this.f);
            } else {
                h hVar = new h(a);
                hVar.a = hashMap;
                hVar.a(url, eVar, new com.facebook.acra.util.a(), e);
            }
        } catch (Throwable th) {
            throw new f("Error while sending report to Http Post Form.", th);
        }
    }

    @Override // com.facebook.acra.f.c
    public final void a(boolean z) {
        this.b = z;
    }

    @Override // com.facebook.acra.f.e
    public final boolean a() {
        return this.e;
    }

    @Override // com.facebook.acra.f.c
    public final boolean a(String str) {
        if (str == null || str.equals(com.oculus.d.a.a.e)) {
            return false;
        }
        if (str.equals(this.c.getHost())) {
            return true;
        }
        this.c = this.c.buildUpon().authority(str).build();
        return true;
    }
}
