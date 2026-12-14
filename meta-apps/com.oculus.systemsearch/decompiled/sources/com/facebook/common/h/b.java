package com.facebook.common.h;

import android.text.TextUtils;
import android.util.Pair;
import com.facebook.common.i.e;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class b {
    private static volatile b b;
    public final String a;
    private final a c;

    public b() {
        this(null, null);
    }

    private b(String str, a aVar) {
        this.a = str;
        this.c = aVar;
    }

    public static b a() {
        b bVar = b;
        if (bVar != null) {
            return bVar;
        }
        b a = a(com.facebook.common.a.a.a().getProcessName());
        b = a;
        if (!TextUtils.isEmpty(a.a)) {
            return a;
        }
        b b2 = b();
        if (b2 == null) {
            return b;
        }
        b = b2;
        return b2;
    }

    private static b a(String str) {
        if (str == null) {
            return new b(null, null);
        }
        String[] split = str.split(":");
        return new b(str, a.a(split.length > 1 ? split[1] : com.oculus.d.a.a.e));
    }

    private static b b() {
        Pair a = e.a("/proc/self/cmdline");
        if (TextUtils.isEmpty((CharSequence) a.first)) {
            return null;
        }
        return a((String) a.first);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        String str = this.a;
        String str2 = ((b) obj).a;
        return str == null ? str2 == null : str.equals(str2);
    }

    public final int hashCode() {
        String str = this.a;
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public final String toString() {
        String str = this.a;
        return str == null ? "<unknown>" : str;
    }
}
