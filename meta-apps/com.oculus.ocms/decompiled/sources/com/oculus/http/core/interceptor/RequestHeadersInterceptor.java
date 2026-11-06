package com.oculus.http.core.interceptor;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C06641fZ;
import kotlin.C06781fs;
import kotlin.InterfaceC06741fo;
import kotlin.InterfaceC07331kf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RequestHeadersInterceptor implements InterfaceC07331kf {
    public final Map<String, String> requestHeaders;

    @Override // kotlin.InterfaceC07331kf
    public final C06781fs A3v(InterfaceC06741fo interfaceC06741fo) throws IOException {
        C06641fZ c06641fZ = new C06641fZ(interfaceC06741fo.A01);
        Iterator itA0g = AnonymousClass000.A0g(this.requestHeaders);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            c06641fZ.A03(C04780kz.A0v(entryA0h), C04790l0.A0r(entryA0h));
        }
        return interfaceC06741fo.A00(c06641fZ.A00());
    }

    public RequestHeadersInterceptor(Map<String, String> map) {
        this.requestHeaders = map;
    }
}
