package com.facebook.acra.d;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Formatter;
import java.util.Map;
import java.util.TreeMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class a implements b {
    private final Map a = new TreeMap();

    a() {
    }

    @Override // com.facebook.acra.d.b
    public final String a(String str) {
        return (String) this.a.get(str);
    }

    @Override // com.facebook.acra.d.b
    public final Map a() {
        return new TreeMap(this.a);
    }

    @Override // com.facebook.acra.d.b
    public final void a(String str, String str2, Object... objArr) {
        if (str == null) {
            return;
        }
        if (str2 == null) {
            this.a.remove(str);
            return;
        }
        if (objArr.length > 0) {
            StringBuilder sb = new StringBuilder();
            Formatter formatter = new Formatter(sb);
            formatter.format(str2, objArr);
            formatter.close();
            str2 = sb.toString();
        }
        this.a.put(str, str2);
    }
}
