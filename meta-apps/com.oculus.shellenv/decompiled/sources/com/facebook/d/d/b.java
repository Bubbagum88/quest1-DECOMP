package com.facebook.d.d;

import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class b extends c {

    /* renamed from: a, reason: collision with root package name */
    private final a.a.b f24a;

    public b(String str, a aVar) {
        this.f24a = new a.a.b(1);
        this.f24a.a((String) a((Object) str), (a) a(aVar));
    }

    public b(String str, a aVar, String str2, a aVar2) {
        this.f24a = new a.a.b(2);
        this.f24a.a((String) a((Object) str), (a) a(aVar));
        this.f24a.a((String) a((Object) str2), (a) a(aVar2));
    }

    public b(String str, a aVar, String str2, a aVar2, String str3, a aVar3) {
        this.f24a = new a.a.b(3);
        this.f24a.a((String) a((Object) str), (a) a(aVar));
        this.f24a.a((String) a((Object) str2), (a) a(aVar2));
        this.f24a.a((String) a((Object) str3), (a) a(aVar3));
    }

    public b(String str, a aVar, String str2, a aVar2, String str3, a aVar3, String str4, a aVar4) {
        this.f24a = new a.a.b(4);
        this.f24a.a((String) a((Object) str), (a) a(aVar));
        this.f24a.a((String) a((Object) str2), (a) a(aVar2));
        this.f24a.a((String) a((Object) str3), (a) a(aVar3));
        this.f24a.a((String) a((Object) str4), (a) a(aVar4));
    }

    public b(String str, a aVar, String str2, a aVar2, String str3, a aVar3, String str4, a aVar4, String str5, a aVar5) {
        this.f24a = new a.a.b(5);
        this.f24a.a((String) a((Object) str), (a) a(aVar));
        this.f24a.a((String) a((Object) str2), (a) a(aVar2));
        this.f24a.a((String) a((Object) str3), (a) a(aVar3));
        this.f24a.a((String) a((Object) str4), (a) a(aVar4));
        this.f24a.a((String) a((Object) str5), (a) a(aVar5));
    }

    public b(Iterator it) {
        a(it);
        this.f24a = new a.a.b();
        while (it.hasNext()) {
            Map.Entry entry = (Map.Entry) it.next();
            if (this.f24a.a((String) entry.getKey(), (a) entry.getValue()) != null) {
                throw new IllegalArgumentException(String.format("action '%s' found more than once in action map", entry.getKey()));
            }
        }
        if (this.f24a.a()) {
            throw new IllegalArgumentException("Must include an entry for at least one action");
        }
    }

    @Override // com.facebook.d.d.c
    public final synchronized boolean a(String str) {
        return false;
    }

    @Override // com.facebook.d.d.c
    protected final synchronized a b(String str) {
        return (a) this.f24a.a(str);
    }
}
