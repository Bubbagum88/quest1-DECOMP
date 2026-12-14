package okhttp3;

import java.io.Closeable;
import java.io.IOException;
import java.nio.charset.Charset;
import okhttp3.internal.Util;
import okio.Buffer;
import okio.BufferedSource;

/* loaded from: classes.dex */
public abstract class ResponseBody implements Closeable {
    public abstract long contentLength();

    public abstract MediaType contentType();

    public abstract BufferedSource source();

    public final String string() throws IOException {
        Charset charset;
        BufferedSource source = source();
        try {
            MediaType contentType = contentType();
            if (contentType != null) {
                charset = Util.UTF_8;
                if (contentType.charset != null) {
                    charset = Charset.forName(contentType.charset);
                }
            } else {
                charset = Util.UTF_8;
            }
            return source.readString(Util.bomAwareCharset(source, charset));
        } finally {
            Util.closeQuietly(source);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        Util.closeQuietly(source());
    }

    public static ResponseBody create(MediaType mediaType, byte[] bArr) {
        final Buffer write = new Buffer().write(bArr);
        final long length = bArr.length;
        if (write == null) {
            throw new NullPointerException("source == null");
        }
        final MediaType mediaType2 = null;
        return new ResponseBody() { // from class: okhttp3.ResponseBody.1
            @Override // okhttp3.ResponseBody
            public final MediaType contentType() {
                return MediaType.this;
            }

            @Override // okhttp3.ResponseBody
            public final long contentLength() {
                return length;
            }

            @Override // okhttp3.ResponseBody
            public final BufferedSource source() {
                return write;
            }
        };
    }
}
