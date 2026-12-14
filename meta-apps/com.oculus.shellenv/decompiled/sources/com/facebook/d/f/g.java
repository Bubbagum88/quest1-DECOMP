package com.facebook.d.f;

import android.content.Context;
import android.content.Intent;
import com.facebook.d.b.a;

/* loaded from: classes.dex */
public abstract class g {

    /* renamed from: a, reason: collision with root package name */
    private a f34a;

    public interface a {
        boolean a();

        com.facebook.mobileconfig.a.a[] b();

        f[] c();
    }

    public g(a aVar) {
        this.f34a = aVar;
    }

    public boolean a(Context context, Object obj, Intent intent) {
        return a(context, obj, intent, null);
    }

    public boolean a(Context context, Object obj, Intent intent, a.C0004a c0004a) {
        boolean z;
        if (this.f34a.a()) {
            f[] c = this.f34a.c();
            if (c != null && c.length > 0) {
                for (f fVar : c) {
                    if (fVar.a(obj, intent, context, c0004a)) {
                        z = true;
                        break;
                    }
                }
            }
            z = false;
            if (z) {
                return false;
            }
            for (com.facebook.mobileconfig.a.a aVar : this.f34a.b()) {
                if (aVar.a(obj, intent)) {
                    return false;
                }
            }
        }
        return true;
    }
}
