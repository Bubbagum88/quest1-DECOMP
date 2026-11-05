package com.squareup.okhttp;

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
import java.util.NoSuchElementException;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05050gc;
import kotlin.C05060gd;
import kotlin.C06M;
import kotlin.C06N;
import kotlin.C06P;
import kotlin.C0AT;
import kotlin.C0AU;
import kotlin.C0AW;
import kotlin.C0AY;
import kotlin.InterfaceC05180gr;
import kotlin.InterfaceC05190gs;

/* loaded from: classes2.dex */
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
        public InterfaceC05180gr body;
        public InterfaceC05180gr cacheOut;
        public boolean done;
        public final DiskLruCache.Editor editor;

        public CacheRequestImpl(final DiskLruCache.Editor editor) throws IOException {
            this.editor = editor;
            InterfaceC05180gr interfaceC05180grNewSink = editor.newSink(1);
            this.cacheOut = interfaceC05180grNewSink;
            this.body = new C0AU(interfaceC05180grNewSink) { // from class: com.squareup.okhttp.Cache.CacheRequestImpl.1
                @Override // kotlin.C0AU, kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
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
        public InterfaceC05180gr body() {
            return this.body;
        }
    }

    public static class CacheResponseBody extends ResponseBody {
        public final C0AW bodySource;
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
            this.bodySource = new C06M(new C0AT(snapshot.sources[1]) { // from class: com.squareup.okhttp.Cache.CacheResponseBody.1
                @Override // kotlin.C0AT, kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                public void close() throws IOException {
                    snapshot.close();
                    super.close();
                }
            });
        }

        @Override // com.squareup.okhttp.ResponseBody
        public C0AW source() {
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
            C06N c06n = new C06N(editor.newSink(0));
            c06n.A9H(this.url);
            c06n.A9A(10);
            c06n.A9H(this.requestMethod);
            c06n.A9A(10);
            c06n.A9B(this.varyHeaders.namesAndValues.length >> 1);
            c06n.A9A(10);
            int length = this.varyHeaders.namesAndValues.length >> 1;
            for (int i = 0; i < length; i++) {
                c06n.A9H(this.varyHeaders.name(i));
                c06n.A9H(": ");
                c06n.A9H(this.varyHeaders.value(i));
                c06n.A9A(10);
            }
            c06n.A9H(new StatusLine(this.protocol, this.code, this.message).toString());
            c06n.A9A(10);
            c06n.A9B(this.responseHeaders.namesAndValues.length >> 1);
            c06n.A9A(10);
            int length2 = this.responseHeaders.namesAndValues.length >> 1;
            for (int i2 = 0; i2 < length2; i2++) {
                c06n.A9H(this.responseHeaders.name(i2));
                c06n.A9H(": ");
                c06n.A9H(this.responseHeaders.value(i2));
                c06n.A9A(10);
            }
            if (isHttps()) {
                c06n.A9A(10);
                c06n.A9H(this.handshake.cipherSuite);
                c06n.A9A(10);
                writeCertList(c06n, this.handshake.peerCertificates);
                writeCertList(c06n, this.handshake.localCertificates);
            }
            c06n.close();
        }

        private boolean isHttps() {
            return this.url.startsWith("https://");
        }

        public boolean matches(Request request, Response response) {
            return this.url.equals(request.url.toString()) && this.requestMethod.equals(request.method) && OkHeaders.varyMatches(response, this.varyHeaders, request);
        }

        public Response response(Request request, DiskLruCache.Snapshot snapshot) {
            String[] strArr = this.responseHeaders.namesAndValues;
            String str = Headers.get(strArr, "Content-Type");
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

        public Entry(InterfaceC05190gs interfaceC05190gs) throws IOException {
            Handshake handshake;
            try {
                C06M c06m = new C06M(interfaceC05190gs);
                this.url = c06m.A6w();
                this.requestMethod = c06m.A6w();
                Headers.Builder builder = new Headers.Builder();
                int i = Cache.readInt(c06m);
                for (int i2 = 0; i2 < i; i2++) {
                    builder.addLenient(c06m.A6w());
                }
                this.varyHeaders = new Headers(builder);
                StatusLine statusLine = StatusLine.parse(c06m.A6w());
                this.protocol = statusLine.protocol;
                this.code = statusLine.code;
                this.message = statusLine.message;
                Headers.Builder builder2 = new Headers.Builder();
                int i3 = Cache.readInt(c06m);
                for (int i4 = 0; i4 < i3; i4++) {
                    builder2.addLenient(c06m.A6w());
                }
                this.responseHeaders = new Headers(builder2);
                if (isHttps()) {
                    String strA6w = c06m.A6w();
                    if (strA6w.length() > 0) {
                        throw AnonymousClass000.A0E(C003303x.A09("expected \"\" but was \"", strA6w, "\""));
                    }
                    handshake = Handshake.get(c06m.A6w(), readCertificateList(c06m), readCertificateList(c06m));
                } else {
                    handshake = null;
                }
                this.handshake = handshake;
            } finally {
                interfaceC05190gs.close();
            }
        }

        private List<Certificate> readCertificateList(C0AW c0aw) throws IOException, CertificateException {
            int i = Cache.readInt(c0aw);
            if (i == -1) {
                return Collections.emptyList();
            }
            try {
                CertificateFactory certificateFactory = CertificateFactory.getInstance("X.509");
                ArrayList arrayListA0k = AnonymousClass000.A0k(i);
                for (int i2 = 0; i2 < i; i2++) {
                    String strA6w = c0aw.A6w();
                    C06P c06p = new C06P();
                    c06p.A0L(C05060gd.A02(strA6w));
                    arrayListA0k.add(certificateFactory.generateCertificate(new C05050gc(c06p)));
                }
                return arrayListA0k;
            } catch (CertificateException e) {
                throw AnonymousClass000.A0E(e.getMessage());
            }
        }

        private void writeCertList(C0AY c0ay, List<Certificate> list) throws IOException {
            try {
                c0ay.A9B(list.size());
                c0ay.A9A(10);
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    c0ay.A9H(C05060gd.A05(list.get(i).getEncoded()).A08());
                    c0ay.A9A(10);
                }
            } catch (CertificateEncodingException e) {
                throw AnonymousClass000.A0E(e.getMessage());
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
                        this.nextUrl = new C06M(next.sources[0]).A6w();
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
                    throw AnonymousClass000.A0J("remove() before next()");
                }
                this.delegate.remove();
            }

            @Override // java.util.Iterator
            public String next() {
                if (!hasNext()) {
                    throw new NoSuchElementException();
                }
                String str = this.nextUrl;
                this.nextUrl = null;
                this.canRemove = true;
                return str;
            }
        };
    }

    public static int readInt(C0AW c0aw) throws IOException {
        try {
            long jA6p = c0aw.A6p();
            String strA6w = c0aw.A6w();
            if (jA6p >= 0 && jA6p <= 2147483647L && strA6w.isEmpty()) {
                return (int) jA6p;
            }
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("expected an int but was \"");
            sbA0b.append(jA6p);
            sbA0b.append(strA6w);
            throw AnonymousClass000.A0E(AnonymousClass000.A0U("\"", sbA0b));
        } catch (NumberFormatException e) {
            throw AnonymousClass000.A0E(e.getMessage());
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
