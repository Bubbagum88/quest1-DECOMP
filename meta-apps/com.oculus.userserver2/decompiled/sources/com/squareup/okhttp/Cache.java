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
import java.util.NoSuchElementException;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0177ba;
import kotlin.C0Z;
import kotlin.InterfaceC0124Wq;
import kotlin.Xf;
import kotlin.Xv;
import kotlin.Y9;
import kotlin.YA;
import kotlin.aK;
import kotlin.aP;
import kotlin.aQ;
import kotlin.aT;
import kotlin.ab;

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
        public YA body;
        public YA cacheOut;
        public boolean done;
        public final DiskLruCache.Editor editor;

        public CacheRequestImpl(final DiskLruCache.Editor editor) throws IOException {
            this.editor = editor;
            YA newSink = editor.newSink(1);
            this.cacheOut = newSink;
            this.body = new Y9(newSink) { // from class: com.squareup.okhttp.Cache.CacheRequestImpl.1
                @Override // kotlin.Y9, kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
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
        public void abort() {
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
        public YA body() {
            return this.body;
        }
    }

    public static class CacheResponseBody extends ResponseBody {
        public final ab bodySource;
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
            this.bodySource = new aQ(new Xv(snapshot.sources[1]) { // from class: com.squareup.okhttp.Cache.CacheResponseBody.1
                @Override // kotlin.Xv, kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
                public void close() throws IOException {
                    snapshot.close();
                    super.close();
                }
            });
        }

        @Override // com.squareup.okhttp.ResponseBody
        public ab source() {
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
            aT aTVar = new aT(editor.newSink(0));
            aTVar.A3F(this.url);
            aTVar.A39(10);
            aTVar.A3F(this.requestMethod);
            aTVar.A39(10);
            aTVar.A3A(this.varyHeaders.namesAndValues.length >> 1);
            aTVar.A39(10);
            int length = this.varyHeaders.namesAndValues.length >> 1;
            for (int i = 0; i < length; i++) {
                aTVar.A3F(this.varyHeaders.name(i));
                aTVar.A3F(": ");
                aTVar.A3F(this.varyHeaders.value(i));
                aTVar.A39(10);
            }
            aTVar.A3F(new StatusLine(this.protocol, this.code, this.message).toString());
            aTVar.A39(10);
            aTVar.A3A(this.responseHeaders.namesAndValues.length >> 1);
            aTVar.A39(10);
            int length2 = this.responseHeaders.namesAndValues.length >> 1;
            for (int i2 = 0; i2 < length2; i2++) {
                aTVar.A3F(this.responseHeaders.name(i2));
                aTVar.A3F(": ");
                aTVar.A3F(this.responseHeaders.value(i2));
                aTVar.A39(10);
            }
            if (isHttps()) {
                aTVar.A39(10);
                aTVar.A3F(this.handshake.cipherSuite);
                aTVar.A39(10);
                writeCertList(aTVar, this.handshake.peerCertificates);
                writeCertList(aTVar, this.handshake.localCertificates);
            }
            aTVar.close();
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
            Request build = builder.build();
            Response.Builder builder2 = new Response.Builder();
            builder2.request = build;
            builder2.protocol = this.protocol;
            builder2.code = this.code;
            builder2.message = this.message;
            builder2.headers(this.responseHeaders);
            builder2.body = new CacheResponseBody(snapshot, str, str2);
            builder2.handshake = this.handshake;
            return builder2.build();
        }

        public Entry(InterfaceC0124Wq interfaceC0124Wq) throws IOException {
            Handshake handshake;
            try {
                aQ aQVar = new aQ(interfaceC0124Wq);
                this.url = aQVar.A2U();
                this.requestMethod = aQVar.A2U();
                Headers.Builder builder = new Headers.Builder();
                int readInt = Cache.readInt(aQVar);
                for (int i = 0; i < readInt; i++) {
                    builder.addLenient(aQVar.A2U());
                }
                this.varyHeaders = new Headers(builder);
                StatusLine parse = StatusLine.parse(aQVar.A2U());
                this.protocol = parse.protocol;
                this.code = parse.code;
                this.message = parse.message;
                Headers.Builder builder2 = new Headers.Builder();
                int readInt2 = Cache.readInt(aQVar);
                for (int i2 = 0; i2 < readInt2; i2++) {
                    builder2.addLenient(aQVar.A2U());
                }
                this.responseHeaders = new Headers(builder2);
                if (isHttps()) {
                    String A2U = aQVar.A2U();
                    if (A2U.length() > 0) {
                        throw C0122Wf.A05(C0Z.A04("expected \"\" but was \"", A2U, "\""));
                    }
                    handshake = Handshake.get(aQVar.A2U(), readCertificateList(aQVar), readCertificateList(aQVar));
                } else {
                    handshake = null;
                }
                this.handshake = handshake;
            } finally {
                interfaceC0124Wq.close();
            }
        }

        private List<Certificate> readCertificateList(ab abVar) throws IOException {
            int readInt = Cache.readInt(abVar);
            if (readInt == -1) {
                return Collections.emptyList();
            }
            try {
                CertificateFactory certificateFactory = CertificateFactory.getInstance("X.509");
                ArrayList arrayList = new ArrayList(readInt);
                for (int i = 0; i < readInt; i++) {
                    String A2U = abVar.A2U();
                    aP A01 = aP.A01();
                    aK A02 = aK.A02(A2U);
                    if (A02 == null) {
                        throw AnonymousClass00.A08("byteString == null");
                    }
                    A02.A0F(A01);
                    arrayList.add(certificateFactory.generateCertificate(new C0177ba(A01)));
                }
                return arrayList;
            } catch (CertificateException e) {
                throw C0122Wf.A05(e.getMessage());
            }
        }

        private void writeCertList(Xf xf, List<Certificate> list) throws IOException {
            try {
                xf.A3A(list.size());
                xf.A39(10);
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    xf.A3F(aK.A05(list.get(i).getEncoded()).A08());
                    xf.A39(10);
                }
            } catch (CertificateEncodingException e) {
                throw C0122Wf.A05(e.getMessage());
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
            DiskLruCache.Editor edit = this.cache.edit(Util.md5Hex(response.request.url.toString()));
            if (edit != null) {
                try {
                    entry.writeTo(edit);
                    return new CacheRequestImpl(edit);
                } catch (IOException unused) {
                    edit.abort();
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
            DiskLruCache.Editor edit = ((CacheResponseBody) response.body).snapshot.edit();
            if (edit != null) {
                try {
                    entry.writeTo(edit);
                    edit.commit();
                } catch (IOException unused) {
                    edit.abort();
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

    public Response get(Request request) {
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
                        this.nextUrl = new aQ(next.sources[0]).A2U();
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
                    throw AnonymousClass00.A0A("remove() before next()");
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

    public static int readInt(ab abVar) throws IOException {
        try {
            long A2N = abVar.A2N();
            String A2U = abVar.A2U();
            if (A2N >= 0 && A2N <= 2147483647L && A2U.isEmpty()) {
                return (int) A2N;
            }
            StringBuilder A0K = AnonymousClass00.A0K();
            A0K.append("expected an int but was \"");
            A0K.append(A2N);
            A0K.append(A2U);
            throw C0122Wf.A05(AnonymousClass00.A0G("\"", A0K));
        } catch (NumberFormatException e) {
            throw C0122Wf.A05(e.getMessage());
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
