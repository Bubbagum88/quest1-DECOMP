package okhttp3;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import java.io.Closeable;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import okhttp3.internal.Util;
import okio.Buffer;
import okio.BufferedSource;
import okio.ByteString;

/* loaded from: classes2.dex */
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

    public final class BomAwareReader extends Reader {
        public final Charset charset;
        public boolean closed;
        public Reader delegate;
        public final BufferedSource source;

        @Override // java.io.Reader, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            this.closed = true;
            Reader reader = this.delegate;
            if (reader != null) {
                reader.close();
            } else {
                this.source.close();
            }
        }

        @Override // java.io.Reader
        public int read(char[] cArr, int i, int i2) {
            if (this.closed) {
                throw C06910gm.A0Y("Stream closed");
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

    public static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
        } else {
            try {
                autoCloseable.close();
            } catch (Throwable unused) {
            }
        }
    }

    public static ResponseBody create(MediaType mediaType, long j, BufferedSource bufferedSource) {
        if (bufferedSource != null) {
            return new AnonymousClass1(mediaType, j, bufferedSource);
        }
        throw AnonymousClass000.A0I("source == null");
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
        Charset charset = StandardCharsets.UTF_8;
        return contentType != null ? contentType.charset(charset) : charset;
    }

    public final InputStream byteStream() {
        return source().inputStream();
    }

    public final byte[] bytes() {
        String A0D;
        long contentLength = contentLength();
        if (contentLength <= 2147483647L) {
            BufferedSource source = source();
            try {
                byte[] readByteArray = source.readByteArray();
                ResponseBody$$ExternalSyntheticTwrCloseResource0.m(null, source);
                if (contentLength != -1) {
                    int length = readByteArray.length;
                    if (contentLength != length) {
                        StringBuilder A0h = AnonymousClass000.A0h("Content-Length (");
                        A0h.append(contentLength);
                        A0h.append(") and stream length (");
                        A0h.append(length);
                        A0D = AnonymousClass000.A0P(") disagree", A0h);
                    }
                }
                return readByteArray;
            } finally {
            }
        } else {
            A0D = C000200j.A0D("Cannot buffer entire body for content length: ", contentLength);
        }
        throw C06910gm.A0Y(A0D);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        Util.closeQuietly(source());
    }

    public final String string() {
        BufferedSource source = source();
        try {
            String readString = source.readString(Util.bomAwareCharset(source, charset()));
            ResponseBody$$ExternalSyntheticTwrCloseResource0.m(null, source);
            return readString;
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                if (source != null) {
                    ResponseBody$$ExternalSyntheticTwrCloseResource0.m(th, source);
                }
                throw th2;
            }
        }
    }

    public static ResponseBody create(MediaType mediaType, String str) {
        Charset charset = StandardCharsets.UTF_8;
        if (mediaType != null && (charset = mediaType.charset(null)) == null) {
            charset = StandardCharsets.UTF_8;
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append(mediaType);
            try {
                mediaType = MediaType.get(AnonymousClass000.A0P("; charset=utf-8", A0e));
            } catch (IllegalArgumentException unused) {
                mediaType = null;
            }
        }
        Buffer A0d = C06920gn.A0d();
        A0d.writeString(str, charset);
        return new AnonymousClass1(mediaType, A0d.size, A0d);
    }

    public static ResponseBody create(MediaType mediaType, byte[] bArr) {
        Buffer A0d = C06920gn.A0d();
        A0d.write(bArr);
        return new AnonymousClass1(mediaType, bArr.length, A0d);
    }

    public static ResponseBody create(MediaType mediaType, ByteString byteString) {
        Buffer A0d = C06920gn.A0d();
        A0d.write(byteString);
        return new AnonymousClass1(mediaType, byteString.size(), A0d);
    }
}
