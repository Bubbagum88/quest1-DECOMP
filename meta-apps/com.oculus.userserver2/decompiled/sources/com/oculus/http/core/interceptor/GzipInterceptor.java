package com.oculus.http.core.interceptor;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import kotlin.C0155aW;
import kotlin.Yk;
import kotlin.Ym;
import kotlin.Yo;
import kotlin.Z2;
import kotlin.ZC;
import kotlin.ZL;
import kotlin.ZU;
import kotlin.Zd;
import kotlin.aQ;

/* loaded from: classes2.dex */
public class GzipInterceptor implements ZU {
    public static final String HEADER_CONTENT_ENCODING = "Content-Encoding";

    @Override // kotlin.ZU
    public final Yo A1X(Yk yk) throws IOException {
        Yo A00 = yk.A00(yk.A01);
        ZC zc = A00.A0B;
        if (zc == null) {
            return A00;
        }
        Z2 z2 = A00.A06;
        String A002 = z2.A00(HEADER_CONTENT_ENCODING);
        if (A002 == null) {
            A002 = null;
        }
        if (!"gzip".equalsIgnoreCase(A002)) {
            return A00;
        }
        C0155aW c0155aW = new C0155aW(zc.A02());
        String A003 = z2.A00(HttpRequestMultipart.CONTENT_TYPE);
        ZL zl = new ZL(A003 != null ? Zd.A00(A003) : null, new aQ(c0155aW), -1L);
        Ym ym = new Ym(A00);
        ym.A0B = zl;
        ym.A05.A02(HEADER_CONTENT_ENCODING);
        return ym.A00();
    }
}
