package X;

import java.io.ByteArrayInputStream;
import java.io.InputStream;
import java.net.URL;
import java.net.URLConnection;
import java.net.URLStreamHandler;

/* renamed from: X.09p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C021709p extends URLStreamHandler {
    public byte[] A00;

    @Override // java.net.URLStreamHandler
    public final URLConnection openConnection(final URL url) {
        final byte[] bArr = this.A00;
        return new URLConnection(url, bArr) { // from class: X.0Gq
            public byte[] A00;

            {
                this.A00 = bArr;
            }

            @Override // java.net.URLConnection
            public final void connect() {
            }

            @Override // java.net.URLConnection
            public final InputStream getInputStream() {
                return new ByteArrayInputStream(this.A00);
            }
        };
    }
}
