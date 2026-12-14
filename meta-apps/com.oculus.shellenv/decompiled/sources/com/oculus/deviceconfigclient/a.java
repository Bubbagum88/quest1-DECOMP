package com.oculus.deviceconfigclient;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
final class a {

    /* renamed from: a, reason: collision with root package name */
    private final Map f95a = new HashMap();
    private final Map b = new HashMap();
    private final Map c = new HashMap();
    private final Map d = new HashMap();
    private String e = "##UNINITIALIZED_VERSION##";

    a() {
    }

    private static void a(ArrayList arrayList, o oVar, String str, Map map) {
        if (oVar.e) {
            arrayList.add(map.size() + " " + str);
        }
        StringBuilder sb = new StringBuilder();
        for (Map.Entry entry : map.entrySet()) {
            sb.setLength(0);
            if (oVar.h) {
                sb.append(str);
                sb.append(' ');
            }
            if (oVar.f) {
                sb.append((String) entry.getKey());
                sb.append(':');
            }
            sb.append(((p) entry.getValue()).a(oVar));
            arrayList.add(sb.toString());
        }
    }

    public final List a(o oVar) {
        ArrayList arrayList = new ArrayList();
        a(arrayList, oVar, "boolean", this.f95a);
        a(arrayList, oVar, "double", this.b);
        a(arrayList, oVar, "long", this.c);
        a(arrayList, oVar, "string", this.d);
        return arrayList;
    }

    public final Map a() {
        return this.f95a;
    }

    public final void a(String str) {
        this.e = str;
    }

    public final Map b() {
        return this.b;
    }

    public final Map c() {
        return this.c;
    }

    public final Map d() {
        return this.d;
    }

    public final String e() {
        return this.e;
    }
}
