package com.oculus.f;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.acra.c.c;
import com.facebook.acra.g;
import com.facebook.acra.i;
import com.facebook.common.c.d;
import com.facebook.common.c.e;
import java.util.Map;
import java.util.Random;

@SuppressLint({"NonLiteralLogTagArgument"})
/* loaded from: classes.dex */
public final class a {

    @Deprecated
    private static a a;
    private final d b;

    /* renamed from: com.oculus.f.a$a, reason: collision with other inner class name */
    static final class C0023a implements javax.a.a {
        private javax.a.a a;

        private C0023a(javax.a.a aVar) {
            this.a = aVar;
        }

        /* synthetic */ C0023a(javax.a.a aVar, byte b) {
            this(aVar);
        }

        @Override // javax.a.a
        public final /* synthetic */ Object get() {
            return com.facebook.common.j.a.a((Boolean) this.a.get());
        }
    }

    private a(d dVar) {
        this.b = dVar;
    }

    @Deprecated
    private static synchronized a a(javax.a.a aVar) {
        a aVar2;
        synchronized (a.class) {
            if (a == null) {
                javax.a.a a2 = com.google.b.a.a.a(com.facebook.common.j.a.UNSET);
                if (aVar != null) {
                    a2 = new C0023a(aVar, (byte) 0);
                }
                a = new a(new e(a2, com.google.b.a.a.a(Boolean.valueOf(com.oculus.d.a.b.a)), b.a(), b.b(), new Random()));
            }
            aVar2 = a;
        }
        return aVar2;
    }

    public static void a(Context context, String str, String str2, String str3, String str4, javax.a.a aVar, Map map, Map map2) {
        i a2 = com.facebook.acra.a.a(new c(context, str3, false));
        i.a("app", str2);
        i.a("fb_app_id", str);
        for (Map.Entry entry : map.entrySet()) {
            i.a((String) entry.getKey(), entry.getValue() == null ? "null" : (String) entry.getValue());
        }
        for (Map.Entry entry2 : map2.entrySet()) {
            String str5 = (String) entry2.getKey();
            g gVar = (g) entry2.getValue();
            synchronized (a2.g) {
                a2.g.put(str5, gVar);
            }
        }
        a(aVar);
    }
}
