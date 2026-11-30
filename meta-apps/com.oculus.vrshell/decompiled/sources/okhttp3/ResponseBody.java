package okhttp3;

import java.io.Closeable;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import okhttp3.internal.Util;
import okio.BufferedSource;

/* loaded from: classes.dex */
public abstract class ResponseBody implements Closeable {
    public abstract long contentLength();

    public abstract MediaType contentType();

    public abstract BufferedSource source();

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) throws Exception {
        if (th == null) {
            autoCloseable.close();
        } else {
            try {
                autoCloseable.close();
            } catch (Throwable unused) {
            }
        }
    }

    public final String string() throws Exception {
        BufferedSource bufferedSourceSource = source();
        try {
            MediaType mediaTypeContentType = contentType();
            Charset charset = mediaTypeContentType != null ? mediaTypeContentType.charset(StandardCharsets.UTF_8) : StandardCharsets.UTF_8;
            int iSelect = bufferedSourceSource.select(Util.UNICODE_BOMS);
            if (iSelect != -1) {
                if (iSelect == 0) {
                    charset = StandardCharsets.UTF_8;
                } else if (iSelect == 1) {
                    charset = StandardCharsets.UTF_16BE;
                } else if (iSelect == 2) {
                    charset = StandardCharsets.UTF_16LE;
                } else if (iSelect == 3) {
                    charset = Util.UTF_32BE;
                } else if (iSelect == 4) {
                    charset = Util.UTF_32LE;
                } else {
                    throw new AssertionError();
                }
            }
            String string = bufferedSourceSource.readString(charset);
            $closeResource(null, bufferedSourceSource);
            return string;
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                if (bufferedSourceSource != null) {
                    $closeResource(th, bufferedSourceSource);
                }
                throw th2;
            }
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        Util.closeQuietly(source());
    }
}
