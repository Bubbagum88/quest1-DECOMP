package com.squareup.okhttp;

import com.squareup.okhttp.internal.huc.HttpURLConnectionImpl;
import com.squareup.okhttp.internal.huc.HttpsURLConnectionImpl;
import java.net.HttpURLConnection;
import java.net.Proxy;
import java.net.URL;
import java.net.URLConnection;
import java.net.URLStreamHandler;
import java.net.URLStreamHandlerFactory;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public final class OkUrlFactory implements Cloneable, URLStreamHandlerFactory {
    public final OkHttpClient client;

    /* renamed from: clone, reason: merged with bridge method [inline-methods] */
    public OkUrlFactory m100clone() {
        return new OkUrlFactory(new OkHttpClient(this.client));
    }

    @Override // java.net.URLStreamHandlerFactory
    public URLStreamHandler createURLStreamHandler(final String str) {
        if (str.equals("http") || str.equals("https")) {
            return new URLStreamHandler() { // from class: com.squareup.okhttp.OkUrlFactory.1
                @Override // java.net.URLStreamHandler
                public int getDefaultPort() {
                    String str2 = str;
                    if (str2.equals("http")) {
                        return 80;
                    }
                    if (str2.equals("https")) {
                        return 443;
                    }
                    throw new AssertionError();
                }

                @Override // java.net.URLStreamHandler
                public URLConnection openConnection(URL url, Proxy proxy) {
                    return OkUrlFactory.this.open(url, proxy);
                }

                @Override // java.net.URLStreamHandler
                public URLConnection openConnection(URL url) {
                    return OkUrlFactory.this.open(url);
                }
            };
        }
        return null;
    }

    public OkUrlFactory(OkHttpClient okHttpClient) {
        this.client = okHttpClient;
    }

    public OkHttpClient client() {
        return this.client;
    }

    public HttpURLConnection open(URL url, Proxy proxy) {
        String protocol = url.getProtocol();
        OkHttpClient okHttpClientCopyWithDefaults = this.client.copyWithDefaults();
        okHttpClientCopyWithDefaults.proxy = proxy;
        if (protocol.equals("http")) {
            return new HttpURLConnectionImpl(url, okHttpClientCopyWithDefaults);
        }
        if (protocol.equals("https")) {
            return new HttpsURLConnectionImpl(url, okHttpClientCopyWithDefaults);
        }
        throw AnonymousClass000.A0H(C003303x.A02("Unexpected protocol: ", protocol));
    }

    public HttpURLConnection open(URL url) {
        return open(url, this.client.proxy);
    }
}
