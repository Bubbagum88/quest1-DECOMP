package com.facebook.d.g;

import com.facebook.d.g.c.k;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class a {

    /* renamed from: a, reason: collision with root package name */
    private final int f37a;
    private final List b;
    private final k c;
    private final String d;
    private final String e;

    public a(int i, String str, k kVar, String str2, String str3) {
        this(i, Collections.singletonList(str), kVar, str2, str3);
    }

    public a(int i, List list, k kVar, String str, String str2) {
        this.f37a = i;
        this.b = Collections.unmodifiableList(list);
        this.c = kVar;
        this.d = str;
        this.e = str2;
        if (list.isEmpty()) {
            throw new IllegalArgumentException("At least one package name is required");
        }
    }

    public final int a() {
        return this.f37a;
    }

    public final List b() {
        return this.b;
    }

    public final String c() {
        if (this.b.isEmpty()) {
            throw new IllegalStateException("Invalid AppIdentity object: no package names");
        }
        return (String) this.b.iterator().next();
    }

    public final String d() {
        return this.d;
    }

    public final String e() {
        return this.e;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            a aVar = (a) obj;
            if (this.f37a == aVar.f37a && this.b.equals(aVar.b) && Objects.equals(this.c, aVar.c) && Objects.equals(this.d, aVar.d) && Objects.equals(this.e, aVar.e)) {
                return true;
            }
        }
        return false;
    }

    public final JSONObject f() {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("caller_uid", this.f37a);
        String c = c();
        if (c != null) {
            jSONObject.put("caller_package_name", c);
        }
        String str = this.d;
        if (str != null) {
            jSONObject.put("caller_version_name", str);
        }
        String str2 = this.e;
        if (str2 != null) {
            jSONObject.put("caller_domain", str2);
        }
        return jSONObject;
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(this.f37a), this.b, this.c, this.d, this.e);
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder("AppIdentity{uid=");
        sb.append(this.f37a);
        sb.append(", packageNames=");
        sb.append(this.b);
        sb.append(", sha1=");
        k kVar = this.c;
        sb.append(kVar == null ? "null" : kVar.a());
        sb.append(", sha2=");
        k kVar2 = this.c;
        sb.append(kVar2 == null ? "null" : kVar2.b());
        sb.append(", version=");
        String str = this.d;
        if (str == null) {
            str = "null";
        }
        sb.append(str);
        sb.append(", domain=");
        String str2 = this.e;
        if (str2 == null) {
            str2 = "null";
        }
        sb.append(str2);
        sb.append('}');
        return sb.toString();
    }
}
