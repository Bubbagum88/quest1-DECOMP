package okhttp3.internal.huc;

import X.AnonymousClass000;
import X.C06910gm;
import java.io.InterruptedIOException;
import java.io.OutputStream;
import java.net.ProtocolException;
import java.net.SocketTimeoutException;
import okhttp3.MediaType;
import okhttp3.Request;
import okhttp3.RequestBody;
import okio.BufferedSink;
import okio.Timeout;

/* loaded from: classes2.dex */
public abstract class OutputStreamRequestBody extends RequestBody {
    public boolean closed;
    public long expectedContentLength;
    public OutputStream outputStream;
    public Timeout timeout;

    @Override // okhttp3.RequestBody
    public final MediaType contentType() {
        return null;
    }

    public Request prepareToSendRequest(Request request) {
        return request;
    }

    @Override // okhttp3.RequestBody
    public long contentLength() {
        return this.expectedContentLength;
    }

    public void initOutputStream(final BufferedSink bufferedSink, final long j) {
        this.timeout = bufferedSink.timeout();
        this.expectedContentLength = j;
        this.outputStream = new OutputStream() { // from class: okhttp3.internal.huc.OutputStreamRequestBody.1
            public long bytesReceived;

            @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
            public void close() {
                OutputStreamRequestBody.this.closed = true;
                long j2 = j;
                if (j2 != -1) {
                    long j3 = this.bytesReceived;
                    if (j3 < j2) {
                        throw C06910gm.A0v(AnonymousClass000.A0h("expected "), j2, j3);
                    }
                }
                bufferedSink.close();
            }

            @Override // java.io.OutputStream, java.io.Flushable
            public void flush() {
                if (OutputStreamRequestBody.this.closed) {
                    return;
                }
                bufferedSink.flush();
            }

            @Override // java.io.OutputStream
            public void write(byte[] bArr, int i, int i2) {
                if (OutputStreamRequestBody.this.closed) {
                    throw C06910gm.A0Y("closed");
                }
                long j2 = j;
                if (j2 != -1) {
                    long j3 = this.bytesReceived;
                    if (j3 + i2 > j2) {
                        StringBuilder A0h = AnonymousClass000.A0h("expected ");
                        A0h.append(j2);
                        A0h.append(" bytes but received ");
                        A0h.append(j3);
                        throw new ProtocolException(C06910gm.A0p(A0h, i2));
                    }
                }
                this.bytesReceived += i2;
                try {
                    bufferedSink.write(bArr, i, i2);
                } catch (InterruptedIOException e) {
                    throw new SocketTimeoutException(e.getMessage());
                }
            }

            @Override // java.io.OutputStream
            public void write(int i) {
                write(new byte[]{(byte) i}, 0, 1);
            }
        };
    }

    public final boolean isClosed() {
        return this.closed;
    }

    public final OutputStream outputStream() {
        return this.outputStream;
    }

    public final Timeout timeout() {
        return this.timeout;
    }
}
