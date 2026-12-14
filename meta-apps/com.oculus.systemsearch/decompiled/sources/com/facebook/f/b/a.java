package com.facebook.f.b;

import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class a {
    public final String a;
    public final String b;
    public final int c;
    public final int d;
    public final int e;
    public final int f;
    public final int g;
    public final int h;
    public final boolean i;
    public final boolean j;
    public final int k;
    public final boolean l;

    private a(String str, String str2, int i, int i2, int i3, int i4, int i5, int i6, boolean z, boolean z2, int i7, boolean z3) {
        this.a = str;
        this.b = str2;
        this.c = i;
        this.d = i2;
        this.e = i3;
        this.f = i4;
        this.g = i5;
        this.h = i6;
        this.i = z;
        this.j = z2;
        this.k = i7;
        this.l = z3;
    }

    /* JADX WARN: Code restructure failed: missing block: B:74:0x0169, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x0197, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs " + r9);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.f.b.b a(java.lang.String r57, java.lang.String r58, boolean r59, int r60) {
        /*
            Method dump skipped, instructions count: 1086
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.f.b.a.a(java.lang.String, java.lang.String, boolean, int):com.facebook.f.b.b");
    }

    public static Map a(String str, int i) {
        HashMap hashMap = new HashMap();
        if (str.length() < 3 || !str.contains("\n") || !str.substring(str.lastIndexOf("\n", str.length() - 2)).contains("END")) {
            com.facebook.c.a.b.d("ParamsMapEntry", "Invalid/corrupted paramsMapContent found");
            return hashMap;
        }
        for (a aVar : Collections.unmodifiableList(a(str, com.oculus.d.a.a.e, true, 2).a)) {
            hashMap.put(aVar.a + ":" + aVar.b, aVar);
        }
        return hashMap;
    }
}
