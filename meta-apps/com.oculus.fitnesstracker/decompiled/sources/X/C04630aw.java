package X;

import java.io.OutputStream;
import okhttp3.MediaType;
import okhttp3.RequestBody;
import okio.BufferedSink;
import okio.Okio;
import okio.Sink;

/* renamed from: X.0aw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04630aw extends RequestBody {
    public long A00 = 0;
    public final InterfaceC04640ax A01;
    public final RequestBody A02;

    @Override // okhttp3.RequestBody
    public final long contentLength() {
        long j = this.A00;
        if (j != 0) {
            return j;
        }
        long contentLength = this.A02.contentLength();
        this.A00 = contentLength;
        return contentLength;
    }

    @Override // okhttp3.RequestBody
    public final MediaType contentType() {
        return this.A02.contentType();
    }

    public C04630aw(InterfaceC04640ax interfaceC04640ax, RequestBody requestBody) {
        this.A02 = requestBody;
        this.A01 = interfaceC04640ax;
    }

    private Sink A01(BufferedSink bufferedSink) {
        final OutputStream outputStream = bufferedSink.outputStream();
        return Okio.sink(new C05390cw(outputStream) { // from class: X.0PR
            @Override // X.C05390cw, java.io.FilterOutputStream, java.io.OutputStream
            public final void write(byte[] bArr, int i, int i2) {
                InterfaceC04640ax interfaceC04640ax;
                super.write(bArr, i, i2);
                long j = super.A00;
                C04630aw c04630aw = C04630aw.this;
                long contentLength = c04630aw.contentLength();
                interfaceC04640ax = c04630aw.A01;
                interfaceC04640ax.A61(j, contentLength, AnonymousClass000.A1Q((j > contentLength ? 1 : (j == contentLength ? 0 : -1))));
            }

            @Override // X.C05390cw, java.io.FilterOutputStream, java.io.OutputStream
            public final void write(int i) {
                InterfaceC04640ax interfaceC04640ax;
                super.write(i);
                long j = super.A00;
                C04630aw c04630aw = C04630aw.this;
                long contentLength = c04630aw.contentLength();
                interfaceC04640ax = c04630aw.A01;
                interfaceC04640ax.A61(j, contentLength, AnonymousClass000.A1Q((j > contentLength ? 1 : (j == contentLength ? 0 : -1))));
            }
        });
    }

    @Override // okhttp3.RequestBody
    public final void writeTo(BufferedSink bufferedSink) {
        BufferedSink buffer = Okio.buffer(A01(bufferedSink));
        contentLength();
        this.A02.writeTo(buffer);
        buffer.flush();
    }
}
