package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"kotlin/collections/SetsKt__SetsJVMKt", "kotlin/collections/SetsKt__SetsKt", "kotlin/collections/SetsKt___SetsKt"}, k = 4, mv = {1, 7, 1}, xi = 49)
/* renamed from: X.06G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06G extends C0J1 {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:9:0x002a  */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final <T> java.util.Set<T> A00(@org.jetbrains.annotations.NotNull java.util.Set<? extends T> r2, @org.jetbrains.annotations.NotNull java.lang.Iterable<? extends T> r3) {
        /*
            r0 = 1
            kotlin.C0Z0.A06(r2, r0)
            boolean r0 = r2 instanceof java.util.Collection
            if (r0 == 0) goto L2a
            r0 = r2
            java.util.Collection r0 = (java.util.Collection) r0
            int r1 = r0.size()
            java.lang.Integer r0 = java.lang.Integer.valueOf(r1)
            if (r0 == 0) goto L2a
            int r0 = r3.size()
            int r0 = r0 + r1
        L1a:
            int r1 = kotlin.C0J2.A03(r0)
            java.util.LinkedHashSet r0 = new java.util.LinkedHashSet
            r0.<init>(r1)
            r0.addAll(r3)
            kotlin.C00F.A08(r2, r0)
            return r0
        L2a:
            int r0 = r3.size()
            int r0 = r0 << 1
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06G.A00(java.lang.Iterable, java.util.Set):java.util.Set");
    }
}
