package com.facebook.assistant.sdk.apis.privacy.rpc.privacyapi;

import X.C02940Rv;
import X.C0DU;
import X.C0S9;
import com.facebook.assistant.sdk.rpc.Proxy;
import com.facebook.assistant.sdk.rpc.Rpc;
import com.facebook.messenger.assistant.thrift.ServiceId;

/* loaded from: classes2.dex */
public final class PrivacyApiProxy {
    public final Proxy A00;
    public final Rpc A01;
    public final C0DU A02;

    public PrivacyApiProxy(Rpc rpc) {
        C02940Rv.A07(rpc, 1);
        this.A01 = rpc;
        Object[] A1Y = C0S9.A1Y("PrivacyApi");
        ServiceId serviceId = new ServiceId();
        serviceId.A02("com.facebook.messenger.assistant.thrift.ServiceId", A1Y);
        this.A00 = new Proxy(rpc, serviceId);
        this.A02 = new C0DU();
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x001f  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0044  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(X.C0Gs r7) {
        /*
            r6 = this;
            r5 = 1
            boolean r0 = r7 instanceof kotlin.coroutines.jvm.internal.KtCImplShape0S0301000
            if (r0 == 0) goto L5e
            r4 = r7
            kotlin.coroutines.jvm.internal.KtCImplShape0S0301000 r4 = (kotlin.coroutines.jvm.internal.KtCImplShape0S0301000) r4
            int r0 = r4.A04
            if (r0 != r5) goto L5e
            int r2 = r4.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L5e
            int r2 = r2 - r1
            r4.A00 = r2
        L17:
            java.lang.Object r2 = r4.A02
            X.0JW r3 = X.C0JW.COROUTINE_SUSPENDED
            int r0 = r4.A00
            if (r0 == 0) goto L44
            if (r0 != r5) goto L6c
            java.lang.Object r6 = r4.A01
            com.facebook.assistant.sdk.apis.privacy.rpc.privacyapi.PrivacyApiProxy r6 = (com.facebook.assistant.sdk.apis.privacy.rpc.privacyapi.PrivacyApiProxy) r6
            X.C0AW.A00(r2)
        L28:
            java.io.InputStream r2 = (java.io.InputStream) r2
            if (r2 == 0) goto L64
            X.0DJ r1 = new X.0DJ
            r1.<init>(r2)
            X.0DU r0 = r6.A02
            X.0Ff r0 = r0.A2x(r1)
            X.C02940Rv.A06(r0)
            long r1 = r0.A0E()
            java.lang.Long r0 = new java.lang.Long
            r0.<init>(r1)
            return r0
        L44:
            X.C0AW.A00(r2)
            r2 = 2
            com.facebook.assistant.sdk.rpc.Rpc r0 = r6.A01
            X.0Mu r0 = r0.A01
            X.0eH r1 = new X.0eH
            r1.<init>(r0, r2)
            com.facebook.assistant.sdk.rpc.Proxy r0 = r6.A00
            r4.A01 = r6
            r4.A00 = r5
            java.lang.Object r2 = r0.A01(r1, r4)
            if (r2 != r3) goto L28
            return r3
        L5e:
            kotlin.coroutines.jvm.internal.KtCImplShape0S0301000 r4 = new kotlin.coroutines.jvm.internal.KtCImplShape0S0301000
            r4.<init>(r6, r7, r5)
            goto L17
        L64:
            java.lang.String r1 = "no response data found"
            X.0jN r0 = new X.0jN
            r0.<init>(r1)
            throw r0
        L6c:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.apis.privacy.rpc.privacyapi.PrivacyApiProxy.A00(X.0Gs):java.lang.Object");
    }
}
