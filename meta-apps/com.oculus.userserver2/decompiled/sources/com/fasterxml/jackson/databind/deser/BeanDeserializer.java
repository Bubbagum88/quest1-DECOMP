package com.fasterxml.jackson.databind.deser;

import java.io.Serializable;

/* loaded from: classes.dex */
public class BeanDeserializer extends BeanDeserializerBase implements Serializable {
    public static final long serialVersionUID = 1;

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0034, code lost:
    
        if (r2._vanillaProcessing != false) goto L19;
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
            boolean r0 = r2._vanillaProcessing
            if (r0 == 0) goto L39
            r3.A01()
            java.lang.String r0 = "createUsingDefault"
        L12:
            java.lang.NullPointerException r0 = kotlin.AnonymousClass00.A0B(r0)
            throw r0
        L17:
            if (r1 != 0) goto L1c
            java.lang.String r0 = "endOfInputException"
            goto L12
        L1c:
            int r0 = r1.ordinal()
            switch(r0) {
                case 2: goto L32;
                case 3: goto L2e;
                case 4: goto L23;
                case 5: goto L32;
                case 6: goto L5c;
                case 7: goto L4c;
                case 8: goto L26;
                case 9: goto L2a;
                case 10: goto L45;
                case 11: goto L45;
                default: goto L23;
            }
        L23:
            java.lang.String r0 = "mappingException"
            goto L12
        L26:
            r2.A0F(r3, r4)
            goto L43
        L2a:
            r2.A0E(r3, r4)
            goto L43
        L2e:
            r2.A0D(r3, r4)
            goto L43
        L32:
            boolean r0 = r2._vanillaProcessing
            if (r0 == 0) goto L3c
        L36:
            java.lang.String r0 = "createUsingDefault"
            goto L12
        L39:
            r3.A01()
        L3c:
            boolean r0 = r2._nonStandardCreation
            if (r0 == 0) goto L36
            r2.A0G(r3, r4)
        L43:
            r0 = 0
            throw r0
        L45:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r2._delegateDeserializer
            if (r0 != 0) goto L56
            java.lang.String r0 = "createFromBoolean"
            goto L12
        L4c:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r2._delegateDeserializer
            if (r0 != 0) goto L56
            r3.A04()
            java.lang.String r0 = "createFromString"
            goto L12
        L56:
            r0.A04(r3, r4)
            java.lang.String r0 = "createUsingDelegate"
            goto L12
        L5c:
            java.lang.Object r0 = r3.A03()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializer.A04(X.FJ, X.FE):java.lang.Object");
    }
}
