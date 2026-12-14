package okhttp3;

import X.AnonymousClass000;
import X.C000200j;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import java.net.HttpURLConnection;
import java.net.Proxy;
import java.net.URL;
import java.net.URLConnection;
import java.net.URLStreamHandler;
import java.net.URLStreamHandlerFactory;
import okhttp3.OkHttpClient;
import okhttp3.internal.URLFilter;
import okhttp3.internal.huc.OkHttpURLConnection;
import okhttp3.internal.huc.OkHttpsURLConnection;

/* loaded from: classes2.dex */
public final class OkUrlFactory implements Cloneable, URLStreamHandlerFactory {
    public OkHttpClient client;
    public URLFilter urlFilter;

    public /* bridge */ /* synthetic */ Object clone() {
        return new OkUrlFactory(this.client);
    }

    @Override // java.net.URLStreamHandlerFactory
    public URLStreamHandler createURLStreamHandler(final String str) {
        if (str.equals("http") || str.equals(FitnessNetworkRequest.OCULUS_GRAPHAPI_SCHEME)) {
            return new URLStreamHandler() { // from class: okhttp3.OkUrlFactory.1
                @Override // java.net.URLStreamHandler
                public int getDefaultPort() {
                    String str2 = str;
                    if (str2.equals("http")) {
                        return 80;
                    }
                    if (str2.equals(FitnessNetworkRequest.OCULUS_GRAPHAPI_SCHEME)) {
                        return 443;
                    }
                    throw new AssertionError();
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

    public OkUrlFactory setClient(OkHttpClient okHttpClient) {
        this.client = okHttpClient;
        return this;
    }

    public void setUrlFilter(URLFilter uRLFilter) {
        this.urlFilter = uRLFilter;
    }

    public OkUrlFactory(OkHttpClient okHttpClient) {
        this.client = okHttpClient;
    }

    public OkHttpClient client() {
        return this.client;
    }

    /* renamed from: clone, reason: collision with other method in class */
    public OkUrlFactory m75clone() {
        return new OkUrlFactory(this.client);
    }

    public HttpURLConnection open(URL url, Proxy proxy) {
        String protocol = url.getProtocol();
        OkHttpClient.Builder builder = new OkHttpClient.Builder(this.client);
        builder.proxy = proxy;
        OkHttpClient okHttpClient = new OkHttpClient(builder);
        if (protocol.equals("http")) {
            return new OkHttpURLConnection(url, okHttpClient, this.urlFilter);
        }
        if (protocol.equals(FitnessNetworkRequest.OCULUS_GRAPHAPI_SCHEME)) {
            return new OkHttpsURLConnection(url, okHttpClient, this.urlFilter);
        }
        throw AnonymousClass000.A0E(C000200j.A0E("Unexpected protocol: ", protocol));
    }
}
