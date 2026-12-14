package kotlin;

import com.google.gson.annotations.JsonAdapter;

/* loaded from: classes2.dex */
public final class ha implements j7 {
    public final C0208eM A00;

    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        JsonAdapter jsonAdapter = (JsonAdapter) c0240hs.rawType.getAnnotation(JsonAdapter.class);
        if (jsonAdapter == null) {
            return null;
        }
        return A00(hMVar, jsonAdapter, this.A00, c0240hs);
    }

    public ha(C0208eM c0208eM) {
        this.A00 = c0208eM;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
    
        if (r2 != null) goto L6;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/eM;LX/hM;LX/hs<*>;Lcom/google/gson/annotations/JsonAdapter;)LX/iw<*>; */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.iw A00(kotlin.hM r3, com.google.gson.annotations.JsonAdapter r4, kotlin.C0208eM r5, kotlin.C0240hs r6) {
        /*
            java.lang.Class r1 = r4.value()
            X.hs r0 = new X.hs
            r0.<init>(r1)
            X.eZ r0 = r5.A00(r0)
            java.lang.Object r2 = r0.A0n()
            boolean r0 = r2 instanceof kotlin.iw
            if (r0 == 0) goto L25
            X.iw r2 = (kotlin.iw) r2
        L17:
            if (r2 == 0) goto L3e
        L19:
            boolean r0 = r4.nullSafe()
            if (r0 == 0) goto L3e
            X.i9 r0 = new X.i9
            r0.<init>(r2)
            return r0
        L25:
            boolean r0 = r2 instanceof kotlin.j7
            if (r0 == 0) goto L30
            X.j7 r2 = (kotlin.j7) r2
            X.iw r2 = r2.A0r(r3, r6)
            goto L17
        L30:
            boolean r0 = r2 instanceof kotlin.j6
            if (r0 == 0) goto L3f
            r1 = 0
            r0 = r2
            X.j6 r0 = (kotlin.j6) r0
            X.hV r2 = new X.hV
            r2.<init>(r3, r0, r1, r6)
            goto L19
        L3e:
            return r2
        L3f:
            java.lang.String r0 = "Invalid attempt to bind an instance of "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass00.A0N(r0)
            java.lang.String r0 = kotlin.AnonymousClass00.A0E(r2)
            r1.append(r0)
            java.lang.String r0 = " as a @JsonAdapter for "
            r1.append(r0)
            java.lang.String r0 = r6.toString()
            r1.append(r0)
            java.lang.String r0 = ". @JsonAdapter value must be a TypeAdapter, TypeAdapterFactory, JsonSerializer or JsonDeserializer."
            java.lang.String r0 = kotlin.AnonymousClass00.A0G(r0, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass00.A08(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ha.A00(X.hM, com.google.gson.annotations.JsonAdapter, X.eM, X.hs):X.iw");
    }
}
