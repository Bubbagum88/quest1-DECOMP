package com.facebook.d.g.a;

import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Process;
import java.util.Locale;

/* loaded from: classes.dex */
final class e extends b {
    e() {
    }

    @Override // com.facebook.d.g.a.a
    public final boolean a(Context context, Intent intent) {
        com.facebook.d.g.a aVar;
        com.facebook.d.g.a a2 = com.facebook.d.g.c.a(context, intent);
        if (a2 == null) {
            aVar = null;
        } else {
            if (Binder.getCallingPid() != Process.myPid() && a2.a() != -1 && Binder.getCallingUid() != a2.a()) {
                throw new SecurityException(String.format(Locale.US, "Uid %d from PI not equal to uid %d from binder data", Integer.valueOf(a2.a()), Integer.valueOf(Binder.getCallingUid())));
            }
            aVar = new com.facebook.d.g.a(a2.a(), a2.b(), com.facebook.d.g.b.a(context, (String[]) a2.b().toArray(new String[0])), a2.d(), a2.e());
        }
        return aVar != null && com.facebook.d.g.e.a(com.facebook.d.g.b.b(context, context.getPackageName())) && aVar.c() != null && com.facebook.d.g.e.a(com.facebook.d.g.b.b(context, aVar.c()));
    }
}
