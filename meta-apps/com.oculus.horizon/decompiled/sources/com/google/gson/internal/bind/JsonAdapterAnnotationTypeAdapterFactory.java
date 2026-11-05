package com.google.gson.internal.bind;

import com.google.gson.annotations.JsonAdapter;
import kotlin.C002303d;
import kotlin.C005806c;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class JsonAdapterAnnotationTypeAdapterFactory implements InterfaceC008408b {
    public final C005806c A00;

    @Override // kotlin.InterfaceC008408b
    public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
        JsonAdapter jsonAdapter = (JsonAdapter) c002303d.rawType.getAnnotation(JsonAdapter.class);
        if (jsonAdapter == null) {
            return null;
        }
        return A00(c09x, jsonAdapter, this.A00, c002303d);
    }

    public JsonAdapterAnnotationTypeAdapterFactory(C005806c c005806c) {
        this.A00 = c005806c;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/06c;LX/09x;LX/03d<*>;Lcom/google/gson/annotations/JsonAdapter;)LX/08j<*>; */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.C08j A00(kotlin.C09x r7, com.google.gson.annotations.JsonAdapter r8, kotlin.C005806c r9, kotlin.C002303d r10) {
        /*
            java.lang.Class r1 = r8.value()
            X.03d r0 = new X.03d
            r0.<init>(r1)
            X.057 r0 = r9.A00(r0)
            java.lang.Object r2 = r0.A1n()
            boolean r0 = r2 instanceof kotlin.C08j
            if (r0 == 0) goto L25
            X.08j r2 = (kotlin.C08j) r2
        L17:
            if (r2 == 0) goto L67
        L19:
            boolean r0 = r8.nullSafe()
            if (r0 == 0) goto L67
            com.google.gson.TypeAdapter$1 r0 = new com.google.gson.TypeAdapter$1
            r0.<init>(r2)
            return r0
        L25:
            boolean r0 = r2 instanceof kotlin.InterfaceC008408b
            r3 = r7
            r7 = r10
            if (r0 == 0) goto L32
            X.08b r2 = (kotlin.InterfaceC008408b) r2
            X.08j r2 = r2.A1u(r3, r10)
            goto L17
        L32:
            boolean r1 = r2 instanceof kotlin.InterfaceC009508t
            if (r1 != 0) goto L51
            boolean r0 = r2 instanceof kotlin.C09a
            if (r0 != 0) goto L51
            java.lang.String r4 = "Invalid attempt to bind an instance of "
            java.lang.String r3 = kotlin.AnonymousClass000.A0Q(r2)
            java.lang.String r2 = " as a @JsonAdapter for "
            java.lang.String r1 = r10.toString()
            java.lang.String r0 = ". @JsonAdapter value must be a TypeAdapter, TypeAdapterFactory, JsonSerializer or JsonDeserializer."
            java.lang.String r0 = kotlin.C003303x.A0D(r4, r3, r2, r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L51:
            r4 = 0
            if (r1 == 0) goto L65
            r5 = r2
            X.08t r5 = (kotlin.InterfaceC009508t) r5
        L57:
            boolean r0 = r2 instanceof kotlin.C09a
            if (r0 == 0) goto L5e
            r4 = r2
            X.09a r4 = (kotlin.C09a) r4
        L5e:
            r6 = 0
            com.google.gson.internal.bind.TreeTypeAdapter r2 = new com.google.gson.internal.bind.TreeTypeAdapter
            r2.<init>(r3, r4, r5, r6, r7)
            goto L19
        L65:
            r5 = r4
            goto L57
        L67:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory.A00(X.09x, com.google.gson.annotations.JsonAdapter, X.06c, X.03d):X.08j");
    }
}
