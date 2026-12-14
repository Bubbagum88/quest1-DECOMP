package com.google.gson.internal.bind;

import com.google.gson.annotations.JsonAdapter;
import kotlin.AnonymousClass080;
import kotlin.C007809s;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;

/* loaded from: classes.dex */
public final class JsonAdapterAnnotationTypeAdapterFactory implements AnonymousClass080 {
    public final C007809s A00;

    @Override // kotlin.AnonymousClass080
    public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
        JsonAdapter jsonAdapter = (JsonAdapter) c0c3.A01.getAnnotation(JsonAdapter.class);
        if (jsonAdapter == null) {
            return null;
        }
        return A00(c06e, jsonAdapter, this.A00, c0c3);
    }

    public JsonAdapterAnnotationTypeAdapterFactory(C007809s c007809s) {
        this.A00 = c007809s;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
    
        if (r2 != null) goto L6;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/09s;LX/06E;LX/0C3<*>;Lcom/google/gson/annotations/JsonAdapter;)LX/07z<*>; */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.C07z A00(kotlin.C06E r3, com.google.gson.annotations.JsonAdapter r4, kotlin.C007809s r5, kotlin.C0C3 r6) {
        /*
            java.lang.Class r1 = r4.value()
            X.0C3 r0 = new X.0C3
            r0.<init>(r1)
            X.0AK r0 = r5.A00(r0)
            java.lang.Object r2 = r0.A1z()
            boolean r0 = r2 instanceof kotlin.C07z
            if (r0 == 0) goto L25
            X.07z r2 = (kotlin.C07z) r2
        L17:
            if (r2 == 0) goto L3e
        L19:
            boolean r0 = r4.nullSafe()
            if (r0 == 0) goto L3e
            X.0ne r0 = new X.0ne
            r0.<init>(r2)
            return r0
        L25:
            boolean r0 = r2 instanceof kotlin.AnonymousClass080
            if (r0 == 0) goto L30
            X.080 r2 = (kotlin.AnonymousClass080) r2
            X.07z r2 = r2.A28(r3, r6)
            goto L17
        L30:
            boolean r0 = r2 instanceof kotlin.InterfaceC005406l
            if (r0 == 0) goto L3f
            r1 = 0
            r0 = r2
            X.06l r0 = (kotlin.InterfaceC005406l) r0
            X.0mv r2 = new X.0mv
            r2.<init>(r3, r0, r1, r6)
            goto L19
        L3e:
            return r2
        L3f:
            java.lang.String r4 = "Invalid attempt to bind an instance of "
            java.lang.String r3 = kotlin.AnonymousClass001.A0U(r2)
            java.lang.String r2 = " as a @JsonAdapter for "
            java.lang.String r1 = r6.toString()
            java.lang.String r0 = ". @JsonAdapter value must be a TypeAdapter, TypeAdapterFactory, JsonSerializer or JsonDeserializer."
            java.lang.String r0 = kotlin.C03K.A0F(r4, r3, r2, r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory.A00(X.06E, com.google.gson.annotations.JsonAdapter, X.09s, X.0C3):X.07z");
    }
}
