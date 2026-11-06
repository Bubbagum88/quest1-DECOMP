package com.oculus.twilight.modules.attestation;

import X.C12060fs;
import X.C19c;
import X.C225713i;
import X.C234017i;
import X.InterfaceC17250qS;

/* loaded from: classes.dex */
public final class OCKeyAttestationClient {
    public final C19c A00;
    public final C234017i A01;
    public final InterfaceC17250qS A02;
    public final OCKeystoreAttestationNonceGetter A03;
    public final String A04;
    public final String A05;
    public final C225713i A06;

    public OCKeyAttestationClient(C225713i c225713i, C19c c19c, C234017i c234017i, InterfaceC17250qS interfaceC17250qS, OCKeystoreAttestationNonceGetter oCKeystoreAttestationNonceGetter, String str, String str2) {
        C12060fs.A0P(c19c, 0);
        this.A00 = c19c;
        this.A01 = c234017i;
        this.A04 = str;
        this.A05 = str2;
        this.A03 = oCKeystoreAttestationNonceGetter;
        this.A06 = c225713i;
        this.A02 = interfaceC17250qS;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1gH;LX/0qF<-LX/17p;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:15:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(X.InterfaceC17170qF r14, X.AbstractC32091gH r15) throws java.lang.Throwable {
        /*
            r13 = this;
            r3 = 3
            boolean r0 = r14 instanceof X.AnonymousClass181
            if (r0 == 0) goto Ld
            r0 = r14
            X.181 r0 = (X.AnonymousClass181) r0
            int r1 = r0.$t
            r0 = 1
            if (r1 == r3) goto Le
        Ld:
            r0 = 0
        Le:
            if (r0 == 0) goto L2e
            r5 = r14
            X.181 r5 = (X.AnonymousClass181) r5
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2e
            int r2 = r2 - r1
            r5.A00 = r2
        L1e:
            java.lang.Object r0 = r5.A03
            X.0fP r4 = X.EnumC11810fP.A02
            int r1 = r5.A00
            r3 = 1
            java.lang.String r2 = "OCKeyAttestationClient"
            if (r1 == 0) goto L3c
            if (r1 != r3) goto L34
            java.lang.Object r6 = r5.A02
            goto L63
        L2e:
            X.181 r5 = new X.181
            r5.<init>(r13, r14, r3)
            goto L1e
        L34:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L3c:
            X.AbstractC15950nj.A00(r0)
            X.15j r0 = X.EnumC230115j.A0G
            java.util.List r12 = java.util.Collections.singletonList(r0)
            java.lang.String r7 = ""
            X.17p r6 = new X.17p
            r8 = r7
            r9 = r7
            r10 = r7
            r11 = r7
            r6.<init>(r7, r8, r9, r10, r11, r12)
            r1 = 0
            r5.A01 = r1     // Catch: X.C15970nl -> L69 java.io.IOException -> L6d X.C236718p -> L71 java.lang.Exception -> L75 java.lang.IllegalStateException -> L7b
            r5.A02 = r6     // Catch: X.C15970nl -> L69 java.io.IOException -> L6d X.C236718p -> L71 java.lang.Exception -> L75 java.lang.IllegalStateException -> L7b
            r5.A00 = r3     // Catch: X.C15970nl -> L69 java.io.IOException -> L6d X.C236718p -> L71 java.lang.Exception -> L75 java.lang.IllegalStateException -> L7b
            com.oculus.twilight.modules.attestation.OCKeyAttestationClient$attestImpl$2 r0 = new com.oculus.twilight.modules.attestation.OCKeyAttestationClient$attestImpl$2     // Catch: X.C15970nl -> L69 java.io.IOException -> L6d X.C236718p -> L71 java.lang.Exception -> L75 java.lang.IllegalStateException -> L7b
            r0.<init>(r13, r1)     // Catch: X.C15970nl -> L69 java.io.IOException -> L6d X.C236718p -> L71 java.lang.Exception -> L75 java.lang.IllegalStateException -> L7b
            java.lang.Object r0 = X.AbstractC30911e2.A00(r5, r15, r0)     // Catch: X.C15970nl -> L69 java.io.IOException -> L6d X.C236718p -> L71 java.lang.Exception -> L75 java.lang.IllegalStateException -> L7b
            if (r0 != r4) goto L66
            return r4
        L63:
            X.AbstractC15950nj.A00(r0)     // Catch: X.C15970nl -> L69 java.io.IOException -> L6d X.C236718p -> L71 java.lang.Exception -> L75 java.lang.IllegalStateException -> L7b
        L66:
            X.17p r0 = (X.C234617p) r0     // Catch: X.C15970nl -> L69 java.io.IOException -> L6d X.C236718p -> L71 java.lang.Exception -> L75 java.lang.IllegalStateException -> L7b
            return r0
        L69:
            r1 = move-exception
            java.lang.String r0 = "Key attestation failed due to server side returning an error"
            goto L78
        L6d:
            r1 = move-exception
            java.lang.String r0 = "Key attestation failed during IO execution"
            goto L78
        L71:
            r1 = move-exception
            java.lang.String r0 = "Key attestation failed during AttestationKeystore operation"
            goto L78
        L75:
            r1 = move-exception
            java.lang.String r0 = "Key attestation failed due to catch all exception"
        L78:
            X.C18D.A03(r2, r0, r1)
        L7b:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.twilight.modules.attestation.OCKeyAttestationClient.A00(X.0qF, X.1gH):java.lang.Object");
    }
}
