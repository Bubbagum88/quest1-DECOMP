package com.oculus.http.core.interceptor;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass00;
import kotlin.Yh;
import kotlin.Yk;
import kotlin.Yo;
import kotlin.ZU;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RequestHeadersInterceptor implements ZU {
    public final Map<String, String> requestHeaders;

    @Override // kotlin.ZU
    public final Yo A1X(Yk yk) throws IOException {
        Yh yh = new Yh(yk.A01);
        Iterator A0S = AnonymousClass00.A0S(this.requestHeaders);
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            yh.A02(AnonymousClass00.A0J(A0T), (String) A0T.getValue());
        }
        return yk.A00(yh.A00());
    }

    public RequestHeadersInterceptor(Map<String, String> map) {
        this.requestHeaders = map;
    }
}
