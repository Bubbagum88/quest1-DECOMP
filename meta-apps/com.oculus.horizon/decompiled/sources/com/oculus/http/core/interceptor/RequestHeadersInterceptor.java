package com.oculus.http.core.interceptor;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C04660fM;
import kotlin.C0BM;
import kotlin.C0fI;
import kotlin.InterfaceC04580f4;
import kotlin.InterfaceC04590f5;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RequestHeadersInterceptor implements InterfaceC04590f5 {
    public final Map<String, String> requestHeaders;

    @Override // kotlin.InterfaceC04590f5
    public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) throws IOException {
        C0fI c0fI = new C0fI(((C0BM) interfaceC04580f4).A01);
        Iterator itA0n = AnonymousClass000.A0n(this.requestHeaders);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            c0fI.A03(AnonymousClass000.A0a(entryA0p), AnonymousClass001.A02(entryA0p));
        }
        return interfaceC04580f4.A6N(c0fI.A00());
    }

    public RequestHeadersInterceptor(Map<String, String> map) {
        this.requestHeaders = map;
    }
}
