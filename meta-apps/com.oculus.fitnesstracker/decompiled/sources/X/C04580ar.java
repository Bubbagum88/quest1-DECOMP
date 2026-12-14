package X;

import okhttp3.MediaType;
import okhttp3.ResponseBody;
import okio.Buffer;
import okio.BufferedSource;
import okio.ForwardingSource;
import okio.Okio;
import okio.Source;

/* renamed from: X.0ar, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04580ar extends ResponseBody {
    public long A00 = 0;
    public BufferedSource A01;
    public final InterfaceC04640ax A02;
    public final ResponseBody A03;

    private Source A03(final Source source) {
        return new ForwardingSource(source) { // from class: X.0at
            @Override // okio.ForwardingSource, okio.Source
            public final long read(Buffer buffer, long j) {
                InterfaceC04640ax interfaceC04640ax;
                long j2;
                ResponseBody responseBody;
                long read = super.read(buffer, j);
                C04580ar c04580ar = C04580ar.this;
                C04580ar.A04(c04580ar, read != -1 ? read : 0L);
                interfaceC04640ax = c04580ar.A02;
                j2 = c04580ar.A00;
                responseBody = c04580ar.A03;
                interfaceC04640ax.A61(j2, responseBody.contentLength(), AnonymousClass000.A1Q((read > (-1L) ? 1 : (read == (-1L) ? 0 : -1))));
                return read;
            }
        };
    }

    public static /* synthetic */ void A04(C04580ar c04580ar, long j) {
        c04580ar.A00 += j;
    }

    public final long A05() {
        return this.A00;
    }

    @Override // okhttp3.ResponseBody
    public final long contentLength() {
        return this.A03.contentLength();
    }

    @Override // okhttp3.ResponseBody
    public final MediaType contentType() {
        return this.A03.contentType();
    }

    @Override // okhttp3.ResponseBody
    public final BufferedSource source() {
        BufferedSource bufferedSource = this.A01;
        if (bufferedSource != null) {
            return bufferedSource;
        }
        BufferedSource buffer = Okio.buffer(A03(this.A03.source()));
        this.A01 = buffer;
        return buffer;
    }

    public C04580ar(InterfaceC04640ax interfaceC04640ax, ResponseBody responseBody) {
        this.A03 = responseBody;
        this.A02 = interfaceC04640ax;
    }
}
