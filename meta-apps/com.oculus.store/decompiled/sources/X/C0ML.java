package X;

import android.net.Uri;
import com.facebook.tigon.iface.TigonRequest;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0ML, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ML extends C0DX implements InterfaceC02520Ba {
    public long A00;
    public long A01;
    public InputStream A02;
    public HttpURLConnection A03;
    public int A04;
    public C0CP A05;
    public boolean A06;
    public final int A07;
    public final int A08;
    public final C0MO A09;
    public final C0MO A0A;
    public final String A0B;

    public C0ML(C0MO c0mo, String str, int i, int i2) {
        super(true);
        this.A0B = str;
        this.A07 = i;
        this.A08 = i2;
        this.A09 = c0mo;
        this.A0A = new C0MO();
    }

    private HttpURLConnection A00(URL url, Map map, byte[] bArr, int i, long j, long j2, boolean z) throws IOException {
        Map<String, String> mapUnmodifiableMap;
        Map<String, String> mapUnmodifiableMap2;
        String string;
        String str;
        HttpURLConnection httpURLConnection = (HttpURLConnection) url.openConnection();
        httpURLConnection.setConnectTimeout(this.A07);
        httpURLConnection.setReadTimeout(this.A08);
        HashMap map2 = new HashMap();
        C0MO c0mo = this.A09;
        synchronized (c0mo) {
            mapUnmodifiableMap = c0mo.A00;
            if (mapUnmodifiableMap == null) {
                mapUnmodifiableMap = Collections.unmodifiableMap(new HashMap(c0mo.A01));
                c0mo.A00 = mapUnmodifiableMap;
            }
        }
        map2.putAll(mapUnmodifiableMap);
        C0MO c0mo2 = this.A0A;
        synchronized (c0mo2) {
            mapUnmodifiableMap2 = c0mo2.A00;
            if (mapUnmodifiableMap2 == null) {
                mapUnmodifiableMap2 = Collections.unmodifiableMap(new HashMap(c0mo2.A01));
                c0mo2.A00 = mapUnmodifiableMap2;
            }
        }
        map2.putAll(mapUnmodifiableMap2);
        map2.putAll(map);
        for (Map.Entry entry : map2.entrySet()) {
            httpURLConnection.setRequestProperty((String) entry.getKey(), (String) entry.getValue());
        }
        if (j == 0 && j2 == -1) {
            string = null;
        } else {
            StringBuilder sb = new StringBuilder("bytes=");
            sb.append(j);
            sb.append("-");
            if (j2 != -1) {
                sb.append((j + j2) - 1);
            }
            string = sb.toString();
        }
        if (string != null) {
            httpURLConnection.setRequestProperty("Range", string);
        }
        String str2 = this.A0B;
        if (str2 != null) {
            httpURLConnection.setRequestProperty("User-Agent", str2);
        }
        httpURLConnection.setRequestProperty("Accept-Encoding", z ? "gzip" : "identity");
        httpURLConnection.setInstanceFollowRedirects(true);
        httpURLConnection.setDoOutput(bArr != null);
        C0CP c0cp = C0CP.$redex_init_class;
        if (i == 1) {
            str = TigonRequest.GET;
        } else if (i == 2) {
            str = TigonRequest.POST;
        } else {
            if (i != 3) {
                throw new IllegalStateException();
            }
            str = TigonRequest.HEAD;
        }
        httpURLConnection.setRequestMethod(str);
        if (bArr == null) {
            httpURLConnection.connect();
            return httpURLConnection;
        }
        httpURLConnection.setFixedLengthStreamingMode(bArr.length);
        httpURLConnection.connect();
        OutputStream outputStream = httpURLConnection.getOutputStream();
        outputStream.write(bArr);
        outputStream.close();
        return httpURLConnection;
    }

    private void A01() {
        HttpURLConnection httpURLConnection = this.A03;
        if (httpURLConnection != null) {
            try {
                httpURLConnection.disconnect();
            } catch (Exception e) {
                AbstractC06100Pi.A05("DefaultHttpDataSource", "Unexpected error while disconnecting", e);
            }
        }
    }

    @Override // X.C0CR
    public final Uri AAM() {
        HttpURLConnection httpURLConnection = this.A03;
        if (httpURLConnection != null) {
            return Uri.parse(httpURLConnection.getURL().toString());
        }
        C0CP c0cp = this.A05;
        if (c0cp != null) {
            return c0cp.A06;
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0111  */
    @Override // X.C0CR
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long AIN(X.C0CP r24) throws java.io.IOException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 503
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ML.AIN(X.0CP):long");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0CR
    public final void close() {
        try {
            InputStream inputStream = this.A02;
            if (inputStream != null) {
                try {
                    inputStream.close();
                } catch (IOException e) {
                    throw new C0MM(this.A05, e, 2000, 3);
                }
            }
        } finally {
            this.A02 = null;
            A01();
            if (this.A06) {
                this.A06 = false;
                A02();
            }
            this.A03 = null;
            this.A05 = null;
        }
    }

    @Override // X.C0D5
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        if (i2 == 0) {
            return 0;
        }
        try {
            long j = this.A01;
            if (j != -1) {
                long j2 = j - this.A00;
                if (j2 == 0) {
                    return -1;
                }
                i2 = (int) Math.min(i2, j2);
            }
            int i3 = this.A02.read(bArr, i, i2);
            if (i3 == -1) {
                return -1;
            }
            this.A00 += i3;
            A03(i3);
            return i3;
        } catch (IOException e) {
            throw C0MM.A00(this.A05, e, 2);
        }
    }
}
