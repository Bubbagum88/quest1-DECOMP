package okhttp3;

import java.io.Closeable;
import java.io.File;
import java.io.Flushable;
import java.io.IOException;
import java.io.InputStream;
import java.security.cert.Certificate;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Objects;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import okhttp3.Headers;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Util;
import okhttp3.internal.cache.CacheRequest;
import okhttp3.internal.cache.CacheStrategy;
import okhttp3.internal.cache.DiskLruCache;
import okhttp3.internal.cache.InternalCache;
import okhttp3.internal.http.HttpHeaders;
import okhttp3.internal.http.HttpMethod;
import okhttp3.internal.http.StatusLine;
import okhttp3.internal.io.FileSystem;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.ByteString;
import okio.ForwardingSink;
import okio.ForwardingSource;
import okio.Okio;
import okio.Sink;
import okio.Source;

/* loaded from: classes.dex */
public final class Cache implements Closeable, Flushable {
    public final DiskLruCache cache;
    private int hitCount;
    final InternalCache internalCache;
    private int networkCount;
    private int requestCount;
    int writeAbortCount;
    int writeSuccessCount;

    public Cache(File file, long j) {
        this(file, 104857600L, FileSystem.SYSTEM);
    }

    private Cache(File file, long j, FileSystem fileSystem) {
        this.internalCache = new InternalCache() { // from class: okhttp3.Cache.1
            @Override // okhttp3.internal.cache.InternalCache
            public final Response get(Request request) throws IOException {
                return Cache.this.get(request);
            }

            @Override // okhttp3.internal.cache.InternalCache
            public final CacheRequest put(Response response) throws IOException {
                return Cache.this.put(response);
            }

            @Override // okhttp3.internal.cache.InternalCache
            public final void remove(Request request) throws IOException {
                Cache.this.remove(request);
            }

            @Override // okhttp3.internal.cache.InternalCache
            public final void update(Response response, Response response2) {
                DiskLruCache.Editor editorEdit;
                Cache cache = Cache.this;
                Entry entry = new Entry(response2);
                DiskLruCache.Snapshot snapshot = ((CacheResponseBody) response.body).snapshot;
                try {
                    editorEdit = DiskLruCache.this.edit(snapshot.key, snapshot.sequenceNumber);
                    if (editorEdit != null) {
                        try {
                            entry.writeTo(editorEdit);
                            editorEdit.commit();
                        } catch (IOException unused) {
                            Cache.abortQuietly(editorEdit);
                        }
                    }
                } catch (IOException unused2) {
                    editorEdit = null;
                }
            }

            @Override // okhttp3.internal.cache.InternalCache
            public final void trackConditionalCacheHit() {
                Cache.this.trackConditionalCacheHit();
            }

            @Override // okhttp3.internal.cache.InternalCache
            public final void trackResponse(CacheStrategy cacheStrategy) {
                Cache.this.trackResponse(cacheStrategy);
            }
        };
        if (j > 0) {
            this.cache = new DiskLruCache(fileSystem, file, 201105, 2, j, new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), Util.threadFactory("OkHttp DiskLruCache", true)));
            return;
        }
        throw new IllegalArgumentException("maxSize <= 0");
    }

    private static String key(HttpUrl httpUrl) {
        return ByteString.encodeUtf8(httpUrl.toString()).md5().hex();
    }

    final void remove(Request request) throws IOException {
        this.cache.remove(key(request.url));
    }

    static void abortQuietly(DiskLruCache.Editor editor) {
        if (editor != null) {
            try {
                editor.abort();
            } catch (IOException unused) {
            }
        }
    }

    @Override // java.io.Flushable
    public final void flush() throws IOException {
        this.cache.flush();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.cache.close();
    }

    final synchronized void trackResponse(CacheStrategy cacheStrategy) {
        this.requestCount++;
        if (cacheStrategy.networkRequest != null) {
            this.networkCount++;
        } else {
            if (cacheStrategy.cacheResponse != null) {
                this.hitCount++;
            }
        }
    }

    final synchronized void trackConditionalCacheHit() {
        this.hitCount++;
    }

    final class CacheRequestImpl implements CacheRequest {
        private Sink body;
        private Sink cacheOut;
        boolean done;
        private final DiskLruCache.Editor editor;

        CacheRequestImpl(final DiskLruCache.Editor editor) {
            this.editor = editor;
            this.cacheOut = editor.newSink(1);
            this.body = new ForwardingSink(this.cacheOut) { // from class: okhttp3.Cache.CacheRequestImpl.1
                @Override // okio.ForwardingSink, okio.Sink, java.io.Closeable, java.lang.AutoCloseable
                public final void close() throws IOException {
                    synchronized (Cache.this) {
                        if (CacheRequestImpl.this.done) {
                            return;
                        }
                        CacheRequestImpl.this.done = true;
                        Cache.this.writeSuccessCount++;
                        super.close();
                        editor.commit();
                    }
                }
            };
        }

        @Override // okhttp3.internal.cache.CacheRequest
        public final void abort() throws IOException {
            synchronized (Cache.this) {
                if (this.done) {
                    return;
                }
                this.done = true;
                Cache.this.writeAbortCount++;
                Util.closeQuietly(this.cacheOut);
                try {
                    this.editor.abort();
                } catch (IOException unused) {
                }
            }
        }

        @Override // okhttp3.internal.cache.CacheRequest
        public final Sink body() {
            return this.body;
        }
    }

    static final class Entry {
        final int code;
        final Handshake handshake;
        final String message;
        final Protocol protocol;
        final long receivedResponseMillis;
        final String requestMethod;
        final Headers responseHeaders;
        final long sentRequestMillis;
        final String url;
        final Headers varyHeaders;
        private static final String SENT_MILLIS = "OkHttp-Sent-Millis";
        private static final String RECEIVED_MILLIS = "OkHttp-Received-Millis";

        Entry(Source source) throws IOException {
            TlsVersion tlsVersionForJavaName;
            try {
                BufferedSource bufferedSourceBuffer = Okio.buffer(source);
                this.url = bufferedSourceBuffer.readUtf8LineStrict();
                this.requestMethod = bufferedSourceBuffer.readUtf8LineStrict();
                Headers.Builder builder = new Headers.Builder();
                int i = Cache.readInt(bufferedSourceBuffer);
                for (int i2 = 0; i2 < i; i2++) {
                    builder.addLenient(bufferedSourceBuffer.readUtf8LineStrict());
                }
                this.varyHeaders = builder.build();
                StatusLine statusLine = StatusLine.parse(bufferedSourceBuffer.readUtf8LineStrict());
                this.protocol = statusLine.protocol;
                this.code = statusLine.code;
                this.message = statusLine.message;
                Headers.Builder builder2 = new Headers.Builder();
                int i3 = Cache.readInt(bufferedSourceBuffer);
                for (int i4 = 0; i4 < i3; i4++) {
                    builder2.addLenient(bufferedSourceBuffer.readUtf8LineStrict());
                }
                String str = builder2.get(SENT_MILLIS);
                String str2 = builder2.get(RECEIVED_MILLIS);
                builder2.removeAll(SENT_MILLIS);
                builder2.removeAll(RECEIVED_MILLIS);
                this.sentRequestMillis = str != null ? Long.parseLong(str) : 0L;
                this.receivedResponseMillis = str2 != null ? Long.parseLong(str2) : 0L;
                this.responseHeaders = builder2.build();
                if (isHttps()) {
                    String utf8LineStrict = bufferedSourceBuffer.readUtf8LineStrict();
                    if (utf8LineStrict.length() > 0) {
                        throw new IOException("expected \"\" but was \"" + utf8LineStrict + "\"");
                    }
                    CipherSuite cipherSuiteForJavaName = CipherSuite.forJavaName(bufferedSourceBuffer.readUtf8LineStrict());
                    List<Certificate> certificateList = readCertificateList(bufferedSourceBuffer);
                    List<Certificate> certificateList2 = readCertificateList(bufferedSourceBuffer);
                    if (!bufferedSourceBuffer.exhausted()) {
                        tlsVersionForJavaName = TlsVersion.forJavaName(bufferedSourceBuffer.readUtf8LineStrict());
                    } else {
                        tlsVersionForJavaName = TlsVersion.SSL_3_0;
                    }
                    if (tlsVersionForJavaName == null) {
                        throw new NullPointerException("tlsVersion == null");
                    }
                    if (cipherSuiteForJavaName != null) {
                        this.handshake = new Handshake(tlsVersionForJavaName, cipherSuiteForJavaName, Util.immutableList(certificateList), Util.immutableList(certificateList2));
                    } else {
                        throw new NullPointerException("cipherSuite == null");
                    }
                } else {
                    this.handshake = null;
                }
            } finally {
                source.close();
            }
        }

        Entry(Response response) {
            this.url = response.request.url.toString();
            this.varyHeaders = HttpHeaders.varyHeaders(response.networkResponse.request.headers, response.headers);
            this.requestMethod = response.request.method;
            this.protocol = response.protocol;
            this.code = response.code;
            this.message = response.message;
            this.responseHeaders = response.headers;
            this.handshake = response.handshake;
            this.sentRequestMillis = response.sentRequestAtMillis;
            this.receivedResponseMillis = response.receivedResponseAtMillis;
        }

        public final void writeTo(DiskLruCache.Editor editor) throws IOException {
            BufferedSink bufferedSinkBuffer = Okio.buffer(editor.newSink(0));
            bufferedSinkBuffer.writeUtf8(this.url).writeByte(10);
            bufferedSinkBuffer.writeUtf8(this.requestMethod).writeByte(10);
            bufferedSinkBuffer.writeDecimalLong(this.varyHeaders.namesAndValues.length / 2).writeByte(10);
            int length = this.varyHeaders.namesAndValues.length / 2;
            for (int i = 0; i < length; i++) {
                bufferedSinkBuffer.writeUtf8(this.varyHeaders.name(i)).writeUtf8(": ").writeUtf8(this.varyHeaders.value(i)).writeByte(10);
            }
            bufferedSinkBuffer.writeUtf8(new StatusLine(this.protocol, this.code, this.message).toString()).writeByte(10);
            bufferedSinkBuffer.writeDecimalLong((this.responseHeaders.namesAndValues.length / 2) + 2).writeByte(10);
            int length2 = this.responseHeaders.namesAndValues.length / 2;
            for (int i2 = 0; i2 < length2; i2++) {
                bufferedSinkBuffer.writeUtf8(this.responseHeaders.name(i2)).writeUtf8(": ").writeUtf8(this.responseHeaders.value(i2)).writeByte(10);
            }
            bufferedSinkBuffer.writeUtf8(SENT_MILLIS).writeUtf8(": ").writeDecimalLong(this.sentRequestMillis).writeByte(10);
            bufferedSinkBuffer.writeUtf8(RECEIVED_MILLIS).writeUtf8(": ").writeDecimalLong(this.receivedResponseMillis).writeByte(10);
            if (isHttps()) {
                bufferedSinkBuffer.writeByte(10);
                bufferedSinkBuffer.writeUtf8(this.handshake.cipherSuite.javaName).writeByte(10);
                writeCertList(bufferedSinkBuffer, this.handshake.peerCertificates);
                writeCertList(bufferedSinkBuffer, this.handshake.localCertificates);
                bufferedSinkBuffer.writeUtf8(this.handshake.tlsVersion.javaName()).writeByte(10);
            }
            bufferedSinkBuffer.close();
        }

        private boolean isHttps() {
            return this.url.startsWith("https://");
        }

        private static List<Certificate> readCertificateList(BufferedSource bufferedSource) throws IOException, CertificateException {
            int i = Cache.readInt(bufferedSource);
            if (i == -1) {
                return Collections.emptyList();
            }
            try {
                CertificateFactory certificateFactory = CertificateFactory.getInstance("X.509");
                ArrayList arrayList = new ArrayList(i);
                for (int i2 = 0; i2 < i; i2++) {
                    String utf8LineStrict = bufferedSource.readUtf8LineStrict();
                    Buffer buffer = new Buffer();
                    buffer.write(ByteString.decodeBase64(utf8LineStrict));
                    arrayList.add(certificateFactory.generateCertificate(new InputStream() { // from class: okio.Buffer.2
                        @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
                        public final void close() {
                        }

                        public AnonymousClass2() {
                        }

                        @Override // java.io.InputStream
                        public final int read() {
                            if (Buffer.this.size > 0) {
                                return Buffer.this.readByte() & 255;
                            }
                            return -1;
                        }

                        @Override // java.io.InputStream
                        public final int read(byte[] bArr, int i3, int i4) {
                            return Buffer.this.read(bArr, i3, i4);
                        }

                        @Override // java.io.InputStream
                        public final int available() {
                            return (int) Math.min(Buffer.this.size, 2147483647L);
                        }

                        public final String toString() {
                            return Buffer.this + ".inputStream()";
                        }
                    }));
                }
                return arrayList;
            } catch (CertificateException e) {
                throw new IOException(e.getMessage());
            }
        }

        private static void writeCertList(BufferedSink bufferedSink, List<Certificate> list) throws IOException {
            try {
                bufferedSink.writeDecimalLong(list.size()).writeByte(10);
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    bufferedSink.writeUtf8(ByteString.of(list.get(i).getEncoded()).base64()).writeByte(10);
                }
            } catch (CertificateEncodingException e) {
                throw new IOException(e.getMessage());
            }
        }
    }

    static int readInt(BufferedSource bufferedSource) throws IOException {
        try {
            long decimalLong = bufferedSource.readDecimalLong();
            String utf8LineStrict = bufferedSource.readUtf8LineStrict();
            if (decimalLong >= 0 && decimalLong <= 2147483647L && utf8LineStrict.isEmpty()) {
                return (int) decimalLong;
            }
            throw new IOException("expected an int but was \"" + decimalLong + utf8LineStrict + "\"");
        } catch (NumberFormatException e) {
            throw new IOException(e.getMessage());
        }
    }

    static class CacheResponseBody extends ResponseBody {
        private final BufferedSource bodySource;
        private final String contentLength;
        private final String contentType;
        final DiskLruCache.Snapshot snapshot;

        CacheResponseBody(final DiskLruCache.Snapshot snapshot, String str, String str2) {
            this.snapshot = snapshot;
            this.contentType = str;
            this.contentLength = str2;
            this.bodySource = Okio.buffer(new ForwardingSource(snapshot.sources[1]) { // from class: okhttp3.Cache.CacheResponseBody.1
                @Override // okio.ForwardingSource, okio.Source, java.io.Closeable, java.lang.AutoCloseable
                public final void close() throws IOException {
                    snapshot.close();
                    super.close();
                }
            });
        }

        @Override // okhttp3.ResponseBody
        public final MediaType contentType() {
            String str = this.contentType;
            if (str != null) {
                return MediaType.parse(str);
            }
            return null;
        }

        @Override // okhttp3.ResponseBody
        public final long contentLength() {
            try {
                if (this.contentLength != null) {
                    return Long.parseLong(this.contentLength);
                }
                return -1L;
            } catch (NumberFormatException unused) {
                return -1L;
            }
        }

        @Override // okhttp3.ResponseBody
        public final BufferedSource source() {
            return this.bodySource;
        }
    }

    final Response get(Request request) throws IOException {
        boolean z;
        try {
            DiskLruCache.Snapshot snapshot = this.cache.get(key(request.url));
            if (snapshot == null) {
                return null;
            }
            try {
                boolean z2 = false;
                Entry entry = new Entry(snapshot.sources[0]);
                String str = entry.responseHeaders.get("Content-Type");
                String str2 = entry.responseHeaders.get("Content-Length");
                Request requestBuild = new Request.Builder().url(entry.url).method(entry.requestMethod, null).headers(entry.varyHeaders).build();
                Response.Builder builder = new Response.Builder();
                builder.request = requestBuild;
                builder.protocol = entry.protocol;
                builder.code = entry.code;
                builder.message = entry.message;
                Response.Builder builderHeaders = builder.headers(entry.responseHeaders);
                builderHeaders.body = new CacheResponseBody(snapshot, str, str2);
                builderHeaders.handshake = entry.handshake;
                builderHeaders.sentRequestAtMillis = entry.sentRequestMillis;
                builderHeaders.receivedResponseAtMillis = entry.receivedResponseMillis;
                Response responseBuild = builderHeaders.build();
                if (entry.url.equals(request.url.toString()) && entry.requestMethod.equals(request.method)) {
                    Headers headers = entry.varyHeaders;
                    Iterator<String> it = HttpHeaders.varyFields(responseBuild.headers).iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            z = true;
                            break;
                        }
                        String next = it.next();
                        if (!Objects.equals(headers.values(next), request.headers.values(next))) {
                            z = false;
                            break;
                        }
                    }
                    if (z) {
                        z2 = true;
                    }
                }
                if (z2) {
                    return responseBuild;
                }
                Util.closeQuietly(responseBuild.body);
                return null;
            } catch (IOException unused) {
                Util.closeQuietly(snapshot);
                return null;
            }
        } catch (IOException unused2) {
        }
    }

    final CacheRequest put(Response response) {
        DiskLruCache.Editor editorEdit;
        String str = response.request.method;
        if (HttpMethod.invalidatesCache(response.request.method)) {
            try {
                remove(response.request);
            } catch (IOException unused) {
            }
            return null;
        }
        if (!str.equals("GET") || HttpHeaders.varyFields(response.headers).contains("*")) {
            return null;
        }
        Entry entry = new Entry(response);
        try {
            editorEdit = this.cache.edit(key(response.request.url), -1L);
            if (editorEdit == null) {
                return null;
            }
            try {
                entry.writeTo(editorEdit);
                return new CacheRequestImpl(editorEdit);
            } catch (IOException unused2) {
                abortQuietly(editorEdit);
                return null;
            }
        } catch (IOException unused3) {
            editorEdit = null;
        }
    }
}
