package com.facebook.acra.util;

import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSession;

/* loaded from: classes.dex */
final class u implements HostnameVerifier {
    final /* synthetic */ t a;

    u(t tVar) {
        this.a = tVar;
    }

    @Override // javax.net.ssl.HostnameVerifier
    public final boolean verify(String str, SSLSession sSLSession) {
        return true;
    }
}
