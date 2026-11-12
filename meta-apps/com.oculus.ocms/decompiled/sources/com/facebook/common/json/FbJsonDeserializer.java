package com.facebook.common.json;

import com.facebook.infer.annotation.Nullsafe;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Constructor;
import kotlin.AnonymousClass008;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FbJsonDeserializer extends JsonDeserializer<Object> {
    public Class<?> A00;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0R() {
        return true;
    }

    public final Object A0S() throws Exception {
        try {
            Constructor<?> declaredConstructor = this.A00.getDeclaredConstructor(new Class[0]);
            declaredConstructor.setAccessible(true);
            return declaredConstructor.newInstance(new Object[0]);
        } catch (NoSuchMethodException e) {
            throw new RuntimeException(AnonymousClass008.A06(this.A00.getName(), " missing default constructor"), e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:44:0x0091, code lost:
    
        throw kotlin.AnonymousClass000.A0D("Unexpected end of json input");
     */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object A0N(kotlin.C0Tv r6, kotlin.AbstractC02470Tm r7) throws java.lang.Throwable {
        /*
            r5 = this;
            java.lang.Object r3 = r5.A0S()     // Catch: java.lang.Exception -> L92
        L4:
            X.0kS r1 = r6.A0V()     // Catch: java.lang.Exception -> L92
            if (r1 == 0) goto L8b
            X.0kS r0 = kotlin.EnumC04600kS.END_OBJECT     // Catch: java.lang.Exception -> L92
            if (r1 == r0) goto L8a
            X.0kS r1 = r6.A0U()     // Catch: java.lang.Exception -> L92
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME     // Catch: java.lang.Exception -> L92
            if (r1 != r0) goto L4
            java.lang.String r2 = r6.A0d()     // Catch: java.lang.Exception -> L92
            r6.A0V()     // Catch: java.lang.Exception -> L92
            boolean r0 = r5 instanceof com.facebook.mobileconfig.ui.TroubleshootingResponseDeserializer     // Catch: java.lang.Exception -> L92
            if (r0 == 0) goto L76
            java.lang.Class<com.facebook.mobileconfig.ui.TroubleshootingResponseDeserializer> r4 = com.facebook.mobileconfig.ui.TroubleshootingResponseDeserializer.class
            monitor-enter(r4)     // Catch: java.lang.Exception -> L92
            java.util.Map<java.lang.String, com.facebook.common.json.FbJsonField> r0 = com.facebook.mobileconfig.ui.TroubleshootingResponseDeserializer.A00     // Catch: java.lang.Throwable -> L87
            if (r0 != 0) goto L2f
            java.util.HashMap r0 = kotlin.AnonymousClass000.A0e()     // Catch: java.lang.Throwable -> L87
            com.facebook.mobileconfig.ui.TroubleshootingResponseDeserializer.A00 = r0     // Catch: java.lang.Throwable -> L87
            goto L39
        L2f:
            java.lang.Object r1 = r0.get(r2)     // Catch: java.lang.Throwable -> L87
            com.facebook.common.json.FbJsonField r1 = (com.facebook.common.json.FbJsonField) r1     // Catch: java.lang.Throwable -> L87
            if (r1 == 0) goto L39
        L37:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L87
            goto L77
        L39:
            int r1 = r2.hashCode()     // Catch: java.lang.Exception -> L81 java.lang.Throwable -> L87
            r0 = 3556653(0x36452d, float:4.983932E-39)
            if (r1 == r0) goto L5b
            r0 = 96784904(0x5c4d208, float:1.8508905E-35)
            if (r1 != r0) goto L74
            java.lang.String r1 = "error"
            boolean r0 = r2.equals(r1)     // Catch: java.lang.Exception -> L81 java.lang.Throwable -> L87
            if (r0 == 0) goto L74
            java.lang.Class<com.facebook.mobileconfig.ui.TroubleshootingResponse> r0 = com.facebook.mobileconfig.ui.TroubleshootingResponse.class
            java.lang.reflect.Field r1 = r0.getDeclaredField(r1)     // Catch: java.lang.Exception -> L81 java.lang.Throwable -> L87
            r0 = 0
            com.facebook.common.json.FbJsonField r1 = com.facebook.common.json.FbJsonField.jsonField(r1, r0, r0)     // Catch: java.lang.Exception -> L81 java.lang.Throwable -> L87
            goto L6e
        L5b:
            java.lang.String r1 = "text"
            boolean r0 = r2.equals(r1)     // Catch: java.lang.Exception -> L81 java.lang.Throwable -> L87
            if (r0 == 0) goto L74
            java.lang.Class<com.facebook.mobileconfig.ui.TroubleshootingResponse> r0 = com.facebook.mobileconfig.ui.TroubleshootingResponse.class
            java.lang.reflect.Field r1 = r0.getDeclaredField(r1)     // Catch: java.lang.Exception -> L81 java.lang.Throwable -> L87
            r0 = 0
            com.facebook.common.json.FbJsonField r1 = com.facebook.common.json.FbJsonField.jsonField(r1, r0, r0)     // Catch: java.lang.Exception -> L81 java.lang.Throwable -> L87
        L6e:
            java.util.Map<java.lang.String, com.facebook.common.json.FbJsonField> r0 = com.facebook.mobileconfig.ui.TroubleshootingResponseDeserializer.A00     // Catch: java.lang.Throwable -> L87
            r0.put(r2, r1)     // Catch: java.lang.Throwable -> L87
            goto L37
        L74:
            r1 = 0
            goto L37
        L76:
            r1 = 0
        L77:
            if (r1 == 0) goto L7d
            r1.deserialize(r3, r6, r7)     // Catch: java.lang.Exception -> L92
            goto L4
        L7d:
            r6.A0T()     // Catch: java.lang.Exception -> L92
            goto L4
        L81:
            r0 = move-exception
            com.google.common.base.Throwables.propagate(r0)     // Catch: java.lang.Throwable -> L87
            r0 = 0
            throw r0     // Catch: java.lang.Throwable -> L87
        L87:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L87
            goto L91
        L8a:
            return r3
        L8b:
            java.lang.String r0 = "Unexpected end of json input"
            java.io.IOException r0 = kotlin.AnonymousClass000.A0D(r0)     // Catch: java.lang.Exception -> L92
        L91:
            throw r0     // Catch: java.lang.Exception -> L92
        L92:
            r1 = move-exception
            java.lang.Class<java.io.IOException> r0 = java.io.IOException.class
            com.google.common.base.Throwables.propagateIfPossible(r1, r0)
            java.lang.Class<?> r0 = r5.A00
            kotlin.C1VK.A00(r6, r0, r1)
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.json.FbJsonDeserializer.A0N(X.0Tv, X.0Tm):java.lang.Object");
    }
}
