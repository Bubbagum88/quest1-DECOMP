package com.squareup.okhttp;

import com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper;
import com.squareup.okhttp.internal.huc.HttpURLConnectionImpl;
import com.squareup.okhttp.internal.huc.HttpsURLConnectionImpl;
import java.net.HttpURLConnection;
import java.net.Proxy;
import java.net.URL;
import java.net.URLConnection;
import java.net.URLStreamHandler;
import java.net.URLStreamHandlerFactory;
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
public final class OkUrlFactory implements Cloneable, URLStreamHandlerFactory {
    public final OkHttpClient client;

    /* renamed from: clone, reason: merged with bridge method [inline-methods] */
    public OkUrlFactory m20clone() {
        return new OkUrlFactory(new OkHttpClient(this.client));
    }

    @Override // java.net.URLStreamHandlerFactory
    public URLStreamHandler createURLStreamHandler(final String str) {
        if (str.equals("http") || str.equals(InstallerServiceDownloadHelper.HTTPS_CHANNEL)) {
            return new URLStreamHandler() { // from class: com.squareup.okhttp.OkUrlFactory.1
                @Override // java.net.URLStreamHandler
                public int getDefaultPort() {
                    String str2 = str;
                    if (str2.equals("http")) {
                        return 80;
                    }
                    if (str2.equals(InstallerServiceDownloadHelper.HTTPS_CHANNEL)) {
                        return 443;
                    }
                    throw AnonymousClass000.A0E();
                }

                @Override // java.net.URLStreamHandler
                public URLConnection openConnection(URL url) {
                    return OkUrlFactory.this.open(url);
                }

                @Override // java.net.URLStreamHandler
                public URLConnection openConnection(URL url, Proxy proxy) {
                    return OkUrlFactory.this.open(url, proxy);
                }
            };
        }
        return null;
    }

    public HttpURLConnection open(URL url) {
        return open(url, this.client.proxy);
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
        if (protocol.equals(InstallerServiceDownloadHelper.HTTPS_CHANNEL)) {
            return new HttpsURLConnectionImpl(url, okHttpClientCopyWithDefaults);
        }
        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(protocol, AnonymousClass000.A0X("Unexpected protocol: ")));
    }
}
