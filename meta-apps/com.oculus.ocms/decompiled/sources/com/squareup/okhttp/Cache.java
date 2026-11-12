package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.tigon.iface.TigonRequest;
import com.squareup.okhttp.Headers;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.internal.DiskLruCache;
import com.squareup.okhttp.internal.InternalCache;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.http.CacheRequest;
import com.squareup.okhttp.internal.http.CacheStrategy;
import com.squareup.okhttp.internal.http.HttpMethod;
import com.squareup.okhttp.internal.http.OkHeaders;
import com.squareup.okhttp.internal.http.StatusLine;
import com.squareup.okhttp.internal.io.FileSystem;
import java.io.File;
import java.io.IOException;
import java.security.cert.Certificate;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C004409j;
import kotlin.C09i;
import kotlin.C09n;
import kotlin.C0Gk;
import kotlin.C0Gl;
import kotlin.C0Gn;
import kotlin.C0YC;
import kotlin.C0YD;
import kotlin.C0YJ;
import kotlin.C0YK;
import kotlin.InterfaceC01160Go;

/* loaded from: classes.dex */
public final class Cache {
    public static final int ENTRY_BODY = 1;
    public static final int ENTRY_COUNT = 2;
    public static final int ENTRY_METADATA = 0;
    public static final int VERSION = 201105;
    public final DiskLruCache cache;
    public int hitCount;
    public final InternalCache internalCache;
    public int networkCount;
    public int requestCount;
    public int writeAbortCount;
    public int writeSuccessCount;

    public final class CacheRequestImpl implements CacheRequest {
        public C0YD body;
        public C0YD cacheOut;
        public boolean done;
        public final DiskLruCache.Editor editor;

        public CacheRequestImpl(final DiskLruCache.Editor editor) throws IOException {
            this.editor = editor;
            C0YD c0ydNewSink = editor.newSink(1);
            this.cacheOut = c0ydNewSink;
            this.body = new C0Gl(c0ydNewSink) { // from class: com.squareup.okhttp.Cache.CacheRequestImpl.1
                @Override // kotlin.C0Gl, kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                public void close() throws IOException {
                    synchronized (Cache.this) {
                        CacheRequestImpl cacheRequestImpl = CacheRequestImpl.this;
                        if (cacheRequestImpl.done) {
                            return;
                        }
                        cacheRequestImpl.done = true;
                        Cache.access$808(Cache.this);
                        super.close();
                        editor.commit();
                    }
                }
            };
        }

        @Override // com.squareup.okhttp.internal.http.CacheRequest
        public void abort() throws IOException {
            synchronized (Cache.this) {
                if (this.done) {
                    return;
                }
                this.done = true;
                Cache.access$908(Cache.this);
                Util.closeQuietly(this.cacheOut);
                try {
                    this.editor.abort();
                } catch (IOException unused) {
                }
            }
        }

        @Override // com.squareup.okhttp.internal.http.CacheRequest
        public C0YD body() {
            return this.body;
        }
    }

    public static class CacheResponseBody extends ResponseBody {
        public final C0Gn bodySource;
        public final String contentLength;
        public final String contentType;
        public final DiskLruCache.Snapshot snapshot;

        @Override // com.squareup.okhttp.ResponseBody
        public long contentLength() {
            try {
                String str = this.contentLength;
                if (str != null) {
                    return Long.parseLong(str);
                }
                return -1L;
            } catch (NumberFormatException unused) {
                return -1L;
            }
        }

        @Override // com.squareup.okhttp.ResponseBody
        public MediaType contentType() {
            String str = this.contentType;
            if (str != null) {
                return MediaType.parse(str);
            }
            return null;
        }

        public CacheResponseBody(final DiskLruCache.Snapshot snapshot, String str, String str2) {
            this.snapshot = snapshot;
            this.contentType = str;
            this.contentLength = str2;
            this.bodySource = new C09i(new C0Gk(snapshot.sources[1]) { // from class: com.squareup.okhttp.Cache.CacheResponseBody.1
                @Override // kotlin.C0Gk, kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                public void close() throws IOException {
                    snapshot.close();
                    super.close();
                }
            });
        }

        @Override // com.squareup.okhttp.ResponseBody
        public C0Gn source() {
            return this.bodySource;
        }
    }

    public static final class Entry {
        public final int code;
        public final Handshake handshake;
        public final String message;
        public final Protocol protocol;
        public final String requestMethod;
        public final Headers responseHeaders;
        public final String url;
        public final Headers varyHeaders;

        public void writeTo(DiskLruCache.Editor editor) throws IOException {
            C004409j c004409j = new C004409j(editor.newSink(0));
            c004409j.A7B(this.url);
            c004409j.A75(10);
            c004409j.A7B(this.requestMethod);
            c004409j.A75(10);
            c004409j.A76(this.varyHeaders.namesAndValues.length >> 1);
            c004409j.A75(10);
            int length = this.varyHeaders.namesAndValues.length >> 1;
            for (int i = 0; i < length; i++) {
                c004409j.A7B(this.varyHeaders.name(i));
                c004409j.A7B(": ");
                c004409j.A7B(this.varyHeaders.value(i));
                c004409j.A75(10);
            }
            c004409j.A7B(new StatusLine(this.protocol, this.code, this.message).toString());
            c004409j.A75(10);
            c004409j.A76(this.responseHeaders.namesAndValues.length >> 1);
            c004409j.A75(10);
            int length2 = this.responseHeaders.namesAndValues.length >> 1;
            for (int i2 = 0; i2 < length2; i2++) {
                c004409j.A7B(this.responseHeaders.name(i2));
                c004409j.A7B(": ");
                c004409j.A7B(this.responseHeaders.value(i2));
                c004409j.A75(10);
            }
            if (isHttps()) {
                c004409j.A75(10);
                c004409j.A7B(this.handshake.cipherSuite);
                c004409j.A75(10);
                writeCertList(c004409j, this.handshake.peerCertificates);
                writeCertList(c004409j, this.handshake.localCertificates);
            }
            c004409j.close();
        }

        private boolean isHttps() {
            return this.url.startsWith("https://");
        }

        public boolean matches(Request request, Response response) {
            return this.url.equals(request.url.toString()) && this.requestMethod.equals(request.method) && OkHeaders.varyMatches(response, this.varyHeaders, request);
        }

        public Response response(Request request, DiskLruCache.Snapshot snapshot) {
            String[] strArr = this.responseHeaders.namesAndValues;
            String str = Headers.get(strArr, HttpRequestMultipart.CONTENT_TYPE);
            String str2 = Headers.get(strArr, "Content-Length");
            Request.Builder builder = new Request.Builder();
            builder.url(this.url);
            builder.method(this.requestMethod, null);
            builder.headers(this.varyHeaders);
            Request requestBuild = builder.build();
            Response.Builder builder2 = new Response.Builder();
            builder2.request = requestBuild;
            builder2.protocol = this.protocol;
            builder2.code = this.code;
            builder2.message = this.message;
            builder2.headers(this.responseHeaders);
            builder2.body = new CacheResponseBody(snapshot, str, str2);
            builder2.handshake = this.handshake;
            return builder2.build();
        }

        public Entry(C0YC c0yc) throws IOException {
            Handshake handshake;
            try {
                C09i c09i = new C09i(c0yc);
                this.url = c09i.A5X();
                this.requestMethod = c09i.A5X();
                Headers.Builder builder = new Headers.Builder();
                int i = Cache.readInt(c09i);
                for (int i2 = 0; i2 < i; i2++) {
                    builder.addLenient(c09i.A5X());
                }
                this.varyHeaders = new Headers(builder);
                StatusLine statusLine = StatusLine.parse(c09i.A5X());
                this.protocol = statusLine.protocol;
                this.code = statusLine.code;
                this.message = statusLine.message;
                Headers.Builder builder2 = new Headers.Builder();
                int i3 = Cache.readInt(c09i);
                for (int i4 = 0; i4 < i3; i4++) {
                    builder2.addLenient(c09i.A5X());
                }
                this.responseHeaders = new Headers(builder2);
                if (isHttps()) {
                    String strA5X = c09i.A5X();
                    if (strA5X.length() > 0) {
                        throw AnonymousClass000.A0D(AnonymousClass008.A0C("expected \"\" but was \"", strA5X, "\""));
                    }
                    handshake = Handshake.get(c09i.A5X(), readCertificateList(c09i), readCertificateList(c09i));
                } else {
                    handshake = null;
                }
                this.handshake = handshake;
            } finally {
                c0yc.close();
            }
        }

        private List<Certificate> readCertificateList(C0Gn c0Gn) throws IOException, CertificateException {
            int i = Cache.readInt(c0Gn);
            if (i == -1) {
                return Collections.emptyList();
            }
            try {
                CertificateFactory certificateFactory = CertificateFactory.getInstance("X.509");
                ArrayList arrayListA0d = AnonymousClass000.A0d(i);
                for (int i2 = 0; i2 < i; i2++) {
                    String strA5X = c0Gn.A5X();
                    C09n c09n = new C09n();
                    c09n.A0K(C0YJ.A02(strA5X));
                    arrayListA0d.add(certificateFactory.generateCertificate(new C0YK(c09n)));
                }
                return arrayListA0d;
            } catch (CertificateException e) {
                throw AnonymousClass000.A0D(e.getMessage());
            }
        }

        private void writeCertList(InterfaceC01160Go interfaceC01160Go, List<Certificate> list) throws IOException {
            try {
                interfaceC01160Go.A76(list.size());
                interfaceC01160Go.A75(10);
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    interfaceC01160Go.A7B(C0YJ.A05(list.get(i).getEncoded()).A08());
                    interfaceC01160Go.A75(10);
                }
            } catch (CertificateEncodingException e) {
                throw AnonymousClass000.A0D(e.getMessage());
            }
        }

        public Entry(Response response) {
            this.url = response.request.url.toString();
            this.varyHeaders = OkHeaders.varyHeaders(response);
            this.requestMethod = response.request.method;
            this.protocol = response.protocol;
            this.code = response.code;
            this.message = response.message;
            this.responseHeaders = response.headers;
            this.handshake = response.handshake;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void trackConditionalCacheHit() {
        this.hitCount++;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void trackResponse(CacheStrategy cacheStrategy) {
        this.requestCount++;
        if (cacheStrategy.networkRequest != null) {
            this.networkCount++;
        } else if (cacheStrategy.cacheResponse != null) {
            this.hitCount++;
        }
    }

    public synchronized int getHitCount() {
        return this.hitCount;
    }

    public synchronized int getNetworkCount() {
        return this.networkCount;
    }

    public synchronized int getRequestCount() {
        return this.requestCount;
    }

    public synchronized int getWriteAbortCount() {
        return this.writeAbortCount;
    }

    public synchronized int getWriteSuccessCount() {
        return this.writeSuccessCount;
    }

    public Cache(File file, long j) {
        this(file, j, FileSystem.SYSTEM);
    }

    private void abortQuietly(DiskLruCache.Editor editor) {
        if (editor != null) {
            try {
                editor.abort();
            } catch (IOException unused) {
            }
        }
    }

    public static /* synthetic */ int access$808(Cache cache) {
        int i = cache.writeSuccessCount;
        cache.writeSuccessCount = i + 1;
        return i;
    }

    public static /* synthetic */ int access$908(Cache cache) {
        int i = cache.writeAbortCount;
        cache.writeAbortCount = i + 1;
        return i;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public CacheRequest put(Response response) throws IOException {
        Request request = response.request;
        String str = request.method;
        if (HttpMethod.invalidatesCache(str)) {
            remove(request);
            return null;
        }
        if (str.equals(TigonRequest.GET) && !OkHeaders.hasVaryAll(response.headers)) {
            Entry entry = new Entry(response);
            DiskLruCache.Editor editorEdit = this.cache.edit(Util.md5Hex(response.request.url.toString()));
            if (editorEdit != null) {
                try {
                    entry.writeTo(editorEdit);
                    return new CacheRequestImpl(editorEdit);
                } catch (IOException unused) {
                    editorEdit.abort();
                }
            }
        }
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void remove(Request request) throws IOException {
        this.cache.remove(Util.md5Hex(request.url.toString()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void update(Response response, Response response2) {
        Entry entry = new Entry(response2);
        try {
            DiskLruCache.Editor editorEdit = ((CacheResponseBody) response.body).snapshot.edit();
            if (editorEdit != null) {
                try {
                    entry.writeTo(editorEdit);
                    editorEdit.commit();
                } catch (IOException unused) {
                    editorEdit.abort();
                }
            }
        } catch (IOException unused2) {
        }
    }

    public static String urlToKey(Request request) {
        return Util.md5Hex(request.url.toString());
    }

    public void close() throws IOException {
        this.cache.close();
    }

    public void delete() throws IOException {
        this.cache.delete();
    }

    public void evictAll() throws IOException {
        this.cache.evictAll();
    }

    public void flush() throws IOException {
        this.cache.flush();
    }

    public Response get(Request request) throws IOException {
        try {
            DiskLruCache.Snapshot snapshot = this.cache.get(Util.md5Hex(request.url.toString()));
            if (snapshot != null) {
                try {
                    Entry entry = new Entry(snapshot.sources[0]);
                    Response response = entry.response(request, snapshot);
                    if (entry.matches(request, response)) {
                        return response;
                    }
                    Util.closeQuietly(response.body);
                } catch (IOException unused) {
                    Util.closeQuietly(snapshot);
                    return null;
                }
            }
            return null;
        } catch (IOException unused2) {
        }
    }

    public File getDirectory() {
        return this.cache.directory;
    }

    public long getMaxSize() {
        return this.cache.getMaxSize();
    }

    public long getSize() throws IOException {
        return this.cache.size();
    }

    public void initialize() throws IOException {
        this.cache.initialize();
    }

    public boolean isClosed() {
        return this.cache.isClosed();
    }

    public Iterator<String> urls() throws IOException {
        return new Iterator<String>() { // from class: com.squareup.okhttp.Cache.2
            public boolean canRemove;
            public final Iterator<DiskLruCache.Snapshot> delegate;
            public String nextUrl;

            {
                this.delegate = Cache.this.cache.snapshots();
            }

            @Override // java.util.Iterator
            public boolean hasNext() {
                if (this.nextUrl != null) {
                    return true;
                }
                this.canRemove = false;
                while (this.delegate.hasNext()) {
                    DiskLruCache.Snapshot next = this.delegate.next();
                    try {
                        this.nextUrl = new C09i(next.sources[0]).A5X();
                        return true;
                    } catch (IOException unused) {
                    } finally {
                        next.close();
                    }
                }
                return false;
            }

            @Override // java.util.Iterator
            public void remove() {
                if (!this.canRemove) {
                    throw AnonymousClass000.A0H("remove() before next()");
                }
                this.delegate.remove();
            }

            @Override // java.util.Iterator
            public String next() {
                if (!hasNext()) {
                    throw AnonymousClass000.A0i();
                }
                String str = this.nextUrl;
                this.nextUrl = null;
                this.canRemove = true;
                return str;
            }
        };
    }

    public static int readInt(C0Gn c0Gn) throws IOException {
        try {
            long jA5Q = c0Gn.A5Q();
            String strA5X = c0Gn.A5X();
            if (jA5Q >= 0 && jA5Q <= 2147483647L && strA5X.isEmpty()) {
                return (int) jA5Q;
            }
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append("expected an int but was \"");
            sbA0U.append(jA5Q);
            sbA0U.append(strA5X);
            throw AnonymousClass000.A0D(AnonymousClass000.A0Q("\"", sbA0U));
        } catch (NumberFormatException e) {
            throw AnonymousClass000.A0D(e.getMessage());
        }
    }

    public Cache(File file, long j, FileSystem fileSystem) {
        this.internalCache = new InternalCache() { // from class: com.squareup.okhttp.Cache.1
            @Override // com.squareup.okhttp.internal.InternalCache
            public Response get(Request request) throws IOException {
                return Cache.this.get(request);
            }

            @Override // com.squareup.okhttp.internal.InternalCache
            public CacheRequest put(Response response) throws IOException {
                return Cache.this.put(response);
            }

            @Override // com.squareup.okhttp.internal.InternalCache
            public void remove(Request request) throws IOException {
                Cache.this.remove(request);
            }

            @Override // com.squareup.okhttp.internal.InternalCache
            public void trackConditionalCacheHit() {
                Cache.this.trackConditionalCacheHit();
            }

            @Override // com.squareup.okhttp.internal.InternalCache
            public void trackResponse(CacheStrategy cacheStrategy) {
                Cache.this.trackResponse(cacheStrategy);
            }

            @Override // com.squareup.okhttp.internal.InternalCache
            public void update(Response response, Response response2) throws IOException {
                Cache.this.update(response, response2);
            }
        };
        this.cache = DiskLruCache.create(fileSystem, file, VERSION, 2, j);
    }
}
