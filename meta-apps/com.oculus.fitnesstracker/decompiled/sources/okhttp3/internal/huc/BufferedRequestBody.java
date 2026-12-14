package okhttp3.internal.huc;

import X.C06920gn;
import okhttp3.Request;
import okio.Buffer;
import okio.BufferedSink;

/* loaded from: classes2.dex */
public final class BufferedRequestBody extends OutputStreamRequestBody {
    public final Buffer buffer;
    public long contentLength;

    @Override // okhttp3.internal.huc.OutputStreamRequestBody
    public Request prepareToSendRequest(Request request) {
        if (request.header("Content-Length") != null) {
            return request;
        }
        this.outputStream.close();
        this.contentLength = this.buffer.size;
        Request.Builder builder = new Request.Builder(request);
        builder.removeHeader("Transfer-Encoding");
        builder.header("Content-Length", Long.toString(this.buffer.size));
        return builder.build();
    }

    @Override // okhttp3.RequestBody
    public void writeTo(BufferedSink bufferedSink) {
        this.buffer.copyTo(bufferedSink.buffer(), 0L, this.buffer.size);
    }

    public BufferedRequestBody(long j) {
        Buffer A0d = C06920gn.A0d();
        this.buffer = A0d;
        this.contentLength = -1L;
        initOutputStream(A0d, j);
    }

    @Override // okhttp3.internal.huc.OutputStreamRequestBody, okhttp3.RequestBody
    public long contentLength() {
        return this.contentLength;
    }
}
