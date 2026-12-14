package okhttp3;

import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.charset.Charset;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okhttp3.internal.Util;
import okio.Buffer;
import okio.BufferedSource;

/* loaded from: classes.dex */
public abstract class ResponseBody implements Closeable {
    public Reader reader;

    /* renamed from: okhttp3.ResponseBody$1, reason: invalid class name */
    public class AnonymousClass1 extends ResponseBody {
        public final /* synthetic */ BufferedSource val$content;
        public final /* synthetic */ long val$contentLength;
        public final /* synthetic */ MediaType val$contentType;

        public AnonymousClass1(MediaType mediaType, long j, BufferedSource bufferedSource) {
            this.val$contentType = mediaType;
            this.val$contentLength = j;
            this.val$content = bufferedSource;
        }

        @Override // okhttp3.ResponseBody
        public long contentLength() {
            return this.val$contentLength;
        }

        @Override // okhttp3.ResponseBody
        public MediaType contentType() {
            return this.val$contentType;
        }

        @Override // okhttp3.ResponseBody
        public BufferedSource source() {
            return this.val$content;
        }
    }

    public static final class BomAwareReader extends Reader {
        public final Charset charset;
        public boolean closed;
        public Reader delegate;
        public final BufferedSource source;

        @Override // java.io.Reader, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            this.closed = true;
            Reader reader = this.delegate;
            if (reader != null) {
                reader.close();
            } else {
                this.source.close();
            }
        }

        @Override // java.io.Reader
        public int read(char[] cArr, int i, int i2) throws IOException {
            if (this.closed) {
                throw AnonymousClass001.A0J("Stream closed");
            }
            Reader reader = this.delegate;
            if (reader == null) {
                reader = new InputStreamReader(this.source.inputStream(), Util.bomAwareCharset(this.source, this.charset));
                this.delegate = reader;
            }
            return reader.read(cArr, i, i2);
        }

        public BomAwareReader(BufferedSource bufferedSource, Charset charset) {
            this.source = bufferedSource;
            this.charset = charset;
        }
    }

    public abstract long contentLength();

    public abstract MediaType contentType();

    public abstract BufferedSource source();

    public static ResponseBody create(MediaType mediaType, String str) {
        Charset charset = Util.UTF_8;
        if (mediaType != null && (charset = mediaType.charset()) == null) {
            charset = Util.UTF_8;
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(mediaType);
            mediaType = MediaType.parse(AnonymousClass001.A0Z("; charset=utf-8", A0g));
        }
        Buffer A12 = AnonymousClass001.A12();
        A12.writeString(str, charset);
        return new AnonymousClass1(mediaType, A12.size, A12);
    }

    public final Reader charStream() {
        Reader reader = this.reader;
        if (reader != null) {
            return reader;
        }
        BomAwareReader bomAwareReader = new BomAwareReader(source(), charset());
        this.reader = bomAwareReader;
        return bomAwareReader;
    }

    private Charset charset() {
        MediaType contentType = contentType();
        Charset charset = Util.UTF_8;
        return contentType != null ? contentType.charset(charset) : charset;
    }

    public final InputStream byteStream() {
        return source().inputStream();
    }

    public final byte[] bytes() throws IOException {
        String A04;
        long contentLength = contentLength();
        if (contentLength <= 2147483647L) {
            BufferedSource source = source();
            try {
                byte[] readByteArray = source.readByteArray();
                Util.closeQuietly(source);
                if (contentLength != -1) {
                    int length = readByteArray.length;
                    if (contentLength != length) {
                        StringBuilder A0j = AnonymousClass001.A0j("Content-Length (");
                        A0j.append(contentLength);
                        A0j.append(") and stream length (");
                        A0j.append(length);
                        A04 = AnonymousClass001.A0Z(") disagree", A0j);
                    }
                }
                return readByteArray;
            } catch (Throwable th) {
                Util.closeQuietly(source);
                throw th;
            }
        }
        A04 = C03K.A04("Cannot buffer entire body for content length: ", contentLength);
        throw AnonymousClass001.A0J(A04);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        Util.closeQuietly(source());
    }

    public final String string() throws IOException {
        BufferedSource source = source();
        try {
            return source.readString(Util.bomAwareCharset(source, charset()));
        } finally {
            Util.closeQuietly(source);
        }
    }

    public static ResponseBody create(MediaType mediaType, long j, BufferedSource bufferedSource) {
        if (bufferedSource != null) {
            return new AnonymousClass1(mediaType, j, bufferedSource);
        }
        throw AnonymousClass001.A0O("source == null");
    }

    public static ResponseBody create(MediaType mediaType, byte[] bArr) {
        Buffer A12 = AnonymousClass001.A12();
        A12.write(bArr);
        return new AnonymousClass1(mediaType, bArr.length, A12);
    }
}
