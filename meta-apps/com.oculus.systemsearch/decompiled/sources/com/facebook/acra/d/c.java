package com.facebook.acra.d;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class c implements b {
    private static b a = new com.facebook.acra.d.a();

    static class a {
        public static final c a = new c();
    }

    public static c b() {
        return a.a;
    }

    @Override // com.facebook.acra.d.b
    public final synchronized String a(String str) {
        return a.a(str);
    }

    @Override // com.facebook.acra.d.b
    public final synchronized Map a() {
        return a.a();
    }

    @Override // com.facebook.acra.d.b
    public final synchronized void a(String str, String str2, Object... objArr) {
        a.a(str, str2, objArr);
    }
}
