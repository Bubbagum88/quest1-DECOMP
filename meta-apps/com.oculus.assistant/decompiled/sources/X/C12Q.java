package X;

import java.util.Map;

/* renamed from: X.12Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12Q {
    public final C12E A00 = C12E.A00;
    public final Map A01;

    /* JADX WARN: Code restructure failed: missing block: B:42:0x00a4, code lost:
    
        if (r0 != false) goto L41;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C11b A00(X.C131211w r7) {
        /*
            r6 = this;
            java.lang.reflect.Type r1 = r7.A02
            java.lang.Class r2 = r7.A01
            java.util.Map r0 = r6.A01
            r0.get(r1)
            r0.get(r2)
            r3 = 0
            java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.NoSuchMethodException -> L24
            java.lang.reflect.Constructor r5 = r2.getDeclaredConstructor(r0)     // Catch: java.lang.NoSuchMethodException -> L24
            boolean r0 = r5.isAccessible()     // Catch: java.lang.NoSuchMethodException -> L24
            if (r0 != 0) goto L1e
            X.12E r0 = r6.A00     // Catch: java.lang.NoSuchMethodException -> L24
            r0.A00(r5)     // Catch: java.lang.NoSuchMethodException -> L24
        L1e:
            com.facebook.redex.IDxOConstructorShape7S0200000_1 r4 = new com.facebook.redex.IDxOConstructorShape7S0200000_1     // Catch: java.lang.NoSuchMethodException -> L24
            r4.<init>(r6, r3, r5)     // Catch: java.lang.NoSuchMethodException -> L24
            return r4
        L24:
            java.lang.Class<java.util.Collection> r0 = java.util.Collection.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L5f
            java.lang.Class<java.util.SortedSet> r0 = java.util.SortedSet.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L3b
            r1 = 4
        L35:
            com.facebook.redex.IDxOConstructorShape5S0100000_1 r4 = new com.facebook.redex.IDxOConstructorShape5S0100000_1
            r4.<init>(r6, r1)
            return r4
        L3b:
            java.lang.Class<java.util.EnumSet> r0 = java.util.EnumSet.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L4a
            r0 = 1
            com.facebook.redex.IDxOConstructorShape7S0200000_1 r4 = new com.facebook.redex.IDxOConstructorShape7S0200000_1
            r4.<init>(r6, r0, r1)
            return r4
        L4a:
            java.lang.Class<java.util.Set> r0 = java.util.Set.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L54
            r1 = 5
            goto L35
        L54:
            java.lang.Class<java.util.Queue> r0 = java.util.Queue.class
            boolean r0 = r0.isAssignableFrom(r2)
            r1 = 7
            if (r0 == 0) goto L35
            r1 = 6
            goto L35
        L5f:
            java.lang.Class<java.util.Map> r0 = java.util.Map.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto La8
            java.lang.Class<java.util.concurrent.ConcurrentNavigableMap> r0 = java.util.concurrent.ConcurrentNavigableMap.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L72
            r1 = 8
            goto L35
        L72:
            java.lang.Class<java.util.concurrent.ConcurrentMap> r0 = java.util.concurrent.ConcurrentMap.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L80
            com.facebook.redex.IDxOConstructorShape5S0100000_1 r4 = new com.facebook.redex.IDxOConstructorShape5S0100000_1
            r4.<init>(r6, r3)
            return r4
        L80:
            java.lang.Class<java.util.SortedMap> r0 = java.util.SortedMap.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L8a
            r1 = 1
            goto L35
        L8a:
            boolean r0 = r1 instanceof java.lang.reflect.ParameterizedType
            if (r0 == 0) goto La6
            java.lang.Class<java.lang.String> r2 = java.lang.String.class
            java.lang.reflect.ParameterizedType r1 = (java.lang.reflect.ParameterizedType) r1
            java.lang.reflect.Type[] r0 = r1.getActualTypeArguments()
            r1 = r0[r3]
            X.11w r0 = new X.11w
            r0.<init>(r1)
            java.lang.Class r0 = r0.A01
            boolean r0 = r2.isAssignableFrom(r0)
            r1 = 2
            if (r0 == 0) goto L35
        La6:
            r1 = 3
            goto L35
        La8:
            X.12R r0 = new X.12R
            r0.<init>()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12Q.A00(X.11w):X.11b");
    }

    public final String toString() {
        return this.A01.toString();
    }

    public C12Q(Map map) {
        this.A01 = map;
    }
}
