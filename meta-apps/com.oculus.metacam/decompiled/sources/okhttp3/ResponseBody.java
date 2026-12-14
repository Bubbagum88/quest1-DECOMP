package okhttp3;

import java.io.Closeable;
import java.io.IOException;
import java.nio.charset.Charset;
import okhttp3.internal.Util;
import okio.BufferedSource;

/* loaded from: classes.dex */
public abstract class ResponseBody implements Closeable {
    public abstract long contentLength();

    public abstract MediaType contentType();

    public abstract BufferedSource source();

    public final byte[] bytes() throws IOException {
        long contentLength = contentLength();
        if (contentLength <= 2147483647L) {
            BufferedSource source = source();
            try {
                byte[] readByteArray = source.readByteArray();
                Util.closeQuietly(source);
                if (contentLength != -1) {
                    int length = readByteArray.length;
                    if (contentLength != length) {
                        throw new IOException("Content-Length (" + contentLength + ") and stream length (" + length + ") disagree");
                    }
                }
                return readByteArray;
            } catch (Throwable th) {
                Util.closeQuietly(source);
                throw th;
            }
        }
        throw new IOException("Cannot buffer entire body for content length: " + contentLength);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        Util.closeQuietly(source());
    }

    public static ResponseBody create(final MediaType mediaType, final long j, final BufferedSource bufferedSource) {
        if (bufferedSource != null) {
            return new ResponseBody() { // from class: okhttp3.ResponseBody.1
                @Override // okhttp3.ResponseBody
                public long contentLength() {
                    return j;
                }

                @Override // okhttp3.ResponseBody
                public MediaType contentType() {
                    return MediaType.this;
                }

                @Override // okhttp3.ResponseBody
                public BufferedSource source() {
                    return bufferedSource;
                }
            };
        }
        throw new NullPointerException("source == null");
    }

    public final String string() throws IOException {
        Charset charset;
        Charset charset2;
        BufferedSource source = source();
        try {
            MediaType contentType = contentType();
            if (contentType != null) {
                charset2 = Util.UTF_8;
                charset = contentType.charset(charset2);
            } else {
                charset = Util.UTF_8;
                charset2 = charset;
            }
            if (source.rangeEquals(0L, Util.UTF_8_BOM)) {
                source.skip(r1.size());
                charset = charset2;
            } else {
                if (source.rangeEquals(0L, Util.UTF_16_BE_BOM)) {
                    source.skip(r1.size());
                    charset = Util.UTF_16_BE;
                } else {
                    if (source.rangeEquals(0L, Util.UTF_16_LE_BOM)) {
                        source.skip(r1.size());
                        charset = Util.UTF_16_LE;
                    } else {
                        if (source.rangeEquals(0L, Util.UTF_32_BE_BOM)) {
                            source.skip(r1.size());
                            charset = Util.UTF_32_BE;
                        } else {
                            if (source.rangeEquals(0L, Util.UTF_32_LE_BOM)) {
                                source.skip(r1.size());
                                charset = Util.UTF_32_LE;
                            }
                        }
                    }
                }
            }
            return source.readString(charset);
        } finally {
            Util.closeQuietly(source);
        }
    }
}
