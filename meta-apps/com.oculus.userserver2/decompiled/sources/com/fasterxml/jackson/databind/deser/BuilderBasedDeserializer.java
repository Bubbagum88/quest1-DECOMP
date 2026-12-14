package com.fasterxml.jackson.databind.deser;

import kotlin.C6J;

/* loaded from: classes.dex */
public final class BuilderBasedDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C6J _buildMethod;

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
    
        if (r2._vanillaProcessing != false) goto L6;
     */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A04(kotlin.FJ r3, kotlin.FE r4) throws java.io.IOException, kotlin.CM {
        /*
            r2 = this;
            r0 = r3
            X.8t r0 = (kotlin.C8t) r0
            X.Bw r1 = r0.A00
            X.Bw r0 = kotlin.EnumC0044Bw.START_OBJECT
            if (r1 != r0) goto L17
            r3.A01()
            boolean r0 = r2._vanillaProcessing
            if (r0 == 0) goto L2d
        L10:
            java.lang.String r0 = "createUsingDefault"
        L12:
            java.lang.NullPointerException r0 = kotlin.AnonymousClass00.A0B(r0)
            throw r0
        L17:
            int r0 = r1.ordinal()
            switch(r0) {
                case 2: goto L2d;
                case 3: goto L21;
                case 4: goto L1e;
                case 5: goto L2d;
                case 6: goto L4d;
                case 7: goto L36;
                case 8: goto L29;
                case 9: goto L25;
                case 10: goto L40;
                case 11: goto L40;
                default: goto L1e;
            }
        L1e:
            java.lang.String r0 = "mappingException"
            goto L12
        L21:
            r2.A0D(r3, r4)
            goto L34
        L25:
            r2.A0E(r3, r4)
            goto L34
        L29:
            r2.A0F(r3, r4)
            goto L34
        L2d:
            boolean r0 = r2._nonStandardCreation
            if (r0 == 0) goto L10
            r2.A0G(r3, r4)
        L34:
            r0 = 0
            throw r0
        L36:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r2._delegateDeserializer
            if (r0 != 0) goto L47
            r3.A04()
            java.lang.String r0 = "createFromString"
            goto L12
        L40:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r2._delegateDeserializer
            if (r0 != 0) goto L47
            java.lang.String r0 = "createFromBoolean"
            goto L12
        L47:
            r0.A04(r3, r4)
            java.lang.String r0 = "createUsingDelegate"
            goto L12
        L4d:
            java.lang.Object r0 = r3.A03()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A04(X.FJ, X.FE):java.lang.Object");
    }
}
