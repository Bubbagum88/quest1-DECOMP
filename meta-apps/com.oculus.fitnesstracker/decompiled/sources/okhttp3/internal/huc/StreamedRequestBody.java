package okhttp3.internal.huc;

import X.C06920gn;
import okhttp3.internal.http.UnrepeatableRequestBody;
import okio.Buffer;
import okio.BufferedSink;
import okio.Pipe;
import okio.RealBufferedSink;

/* loaded from: classes2.dex */
public final class StreamedRequestBody extends OutputStreamRequestBody implements UnrepeatableRequestBody {
    public final Pipe pipe;

    public StreamedRequestBody(long j) {
        Pipe pipe = new Pipe(8192L);
        this.pipe = pipe;
        initOutputStream(new RealBufferedSink(pipe.sink), j);
    }

    @Override // okhttp3.RequestBody
    public void writeTo(BufferedSink bufferedSink) {
        Buffer A0d = C06920gn.A0d();
        while (this.pipe.source.read(A0d, 8192L) != -1) {
            bufferedSink.write(A0d, A0d.size);
        }
    }
}
