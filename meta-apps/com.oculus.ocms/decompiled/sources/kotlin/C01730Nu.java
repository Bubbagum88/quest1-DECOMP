package kotlin;

import com.google.gson.annotations.JsonAdapter;

/* renamed from: X.0Nu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01730Nu implements InterfaceC03700hR {
    public final C03640hG A00;

    @Override // kotlin.InterfaceC03700hR
    public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
        JsonAdapter jsonAdapter = (JsonAdapter) c03460gr.rawType.getAnnotation(JsonAdapter.class);
        if (jsonAdapter == null) {
            return null;
        }
        return A00(c03760hc, jsonAdapter, this.A00, c03460gr);
    }

    public C01730Nu(C03640hG c03640hG) {
        this.A00 = c03640hG;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0hG;LX/0hc;LX/0gr<*>;Lcom/google/gson/annotations/JsonAdapter;)LX/0hS<*>; */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.AbstractC03710hS A00(kotlin.C03760hc r7, com.google.gson.annotations.JsonAdapter r8, kotlin.C03640hG r9, kotlin.C03460gr r10) {
        /*
            java.lang.Class r1 = r8.value()
            X.0gr r0 = new X.0gr
            r0.<init>(r1)
            X.0h7 r0 = r9.A00(r0)
            java.lang.Object r2 = r0.A1h()
            boolean r0 = r2 instanceof kotlin.AbstractC03710hS
            if (r0 == 0) goto L25
            X.0hS r2 = (kotlin.AbstractC03710hS) r2
        L17:
            if (r2 == 0) goto L67
        L19:
            boolean r0 = r8.nullSafe()
            if (r0 == 0) goto L67
            X.0Q2 r0 = new X.0Q2
            r0.<init>(r2)
            return r0
        L25:
            boolean r0 = r2 instanceof kotlin.InterfaceC03700hR
            r3 = r7
            r7 = r10
            if (r0 == 0) goto L32
            X.0hR r2 = (kotlin.InterfaceC03700hR) r2
            X.0hS r2 = r2.A1p(r3, r10)
            goto L17
        L32:
            boolean r1 = r2 instanceof kotlin.InterfaceC03730hU
            if (r1 != 0) goto L51
            boolean r0 = r2 instanceof kotlin.C0hY
            if (r0 != 0) goto L51
            java.lang.String r4 = "Invalid attempt to bind an instance of "
            java.lang.String r3 = kotlin.AnonymousClass000.A0M(r2)
            java.lang.String r2 = " as a @JsonAdapter for "
            java.lang.String r1 = r10.toString()
            java.lang.String r0 = ". @JsonAdapter value must be a TypeAdapter, TypeAdapterFactory, JsonSerializer or JsonDeserializer."
            java.lang.String r0 = kotlin.AnonymousClass008.A0F(r4, r3, r2, r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        L51:
            r4 = 0
            if (r1 == 0) goto L65
            r5 = r2
            X.0hU r5 = (kotlin.InterfaceC03730hU) r5
        L57:
            boolean r0 = r2 instanceof kotlin.C0hY
            if (r0 == 0) goto L5e
            r4 = r2
            X.0hY r4 = (kotlin.C0hY) r4
        L5e:
            r6 = 0
            X.0N5 r2 = new X.0N5
            r2.<init>(r3, r4, r5, r6, r7)
            goto L19
        L65:
            r5 = r4
            goto L57
        L67:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01730Nu.A00(X.0hc, com.google.gson.annotations.JsonAdapter, X.0hG, X.0gr):X.0hS");
    }
}
