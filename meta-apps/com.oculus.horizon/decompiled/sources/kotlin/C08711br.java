package kotlin;

import android.net.Uri;
import com.facebook.acra.LogCatCollector;
import com.oculus.uploader.OculusHttpRequestExecutor;
import java.io.File;
import java.io.IOException;
import java.io.StringReader;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import org.apache.http.client.HttpResponseException;

/* renamed from: X.1br, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08711br {
    public long A00;
    public C1bu A01;
    public C08721bv A02;
    public URI A03;
    public final C1OM A04;
    public final C1Nx A05;
    public final OculusHttpRequestExecutor A06;
    public volatile C1Eg A07;

    @Nullable
    public volatile C1bt A08;

    @Nullable
    public volatile C1bs A09;

    @Nullable
    public volatile C1Oe A0A;
    public volatile boolean A0B;

    public static long A00(Exception exc) throws C08751by {
        if (exc instanceof HttpResponseException) {
            try {
                String message = exc.getMessage();
                if (message != null && !message.isEmpty()) {
                    String[] strArrSplit = message.split(LogCatCollector.COMPRESS_NEWLINE);
                    if (strArrSplit.length >= 2) {
                        String str = strArrSplit[1];
                        try {
                            C0Oc c0Oc = C11k.A00;
                            StringReader stringReader = new StringReader(str);
                            C0OW c0owA00 = C0Oc.A00(c0Oc, C0Oc.A01(stringReader), stringReader);
                            c0owA00.A0e();
                            long jA0D = -1;
                            if (c0owA00.A0W() != EnumC05350hH.START_OBJECT) {
                                c0owA00.A0V();
                            } else {
                                while (c0owA00.A0e() != EnumC05350hH.END_OBJECT) {
                                    String strA0Y = c0owA00.A0Y();
                                    c0owA00.A0e();
                                    if ("backoff".equals(strA0Y)) {
                                        jA0D = c0owA00.A0D();
                                    }
                                    c0owA00.A0V();
                                }
                                if (jA0D >= 0) {
                                    return jA0D;
                                }
                            }
                            throw new C08751by(str);
                        } catch (IOException unused) {
                            throw new C08751by();
                        }
                    }
                }
            } catch (Exception unused2) {
                return -1L;
            }
        }
        return -1L;
    }

    public static void A01(C1Fr c1Fr, C08711br c08711br, Exception exc, String str, Map map, int i, long j, boolean z) throws InterruptedException {
        File file;
        long j2 = j;
        C1bu c1bu = c08711br.A01;
        c1bu.A02(exc, str, c1Fr.name(), map, i, j2, z);
        if (z) {
            C1OL c1ol = c08711br.A04.A03;
            int i2 = c1ol.A01;
            c1ol.A01 = i2 + 1;
            if (i2 < 50 && (file = c08711br.A05.A01) != null && file.exists()) {
                if (j < 0) {
                    int i3 = c1ol.A00;
                    c1ol.A00 = Math.min(i3 << 1, 500);
                    j2 = i3;
                }
                try {
                    Thread.sleep(j2);
                } catch (InterruptedException unused) {
                    C08530qc.A0v();
                }
                c08711br.A02();
                return;
            }
        }
        c1bu.A5P(new C1J5(c1Fr, exc, str, map, i, c08711br.A00, z));
        c08711br.A07 = null;
        c08711br.A08 = null;
        c08711br.A09 = null;
    }

    public final void A02() {
        URI uri = this.A03;
        HashMap mapA0l = AnonymousClass000.A0l();
        C1OM c1om = this.A04;
        mapA0l.putAll(c1om.A04);
        this.A01.A04(uri.toString(), mapA0l);
        this.A08 = new C1bt(c1om, this);
        this.A07 = this.A06.A00(this.A08, C1Fr.GET, null, uri, mapA0l);
    }

    public C08711br(C1bu c1bu, C1OM c1om, C1Nx c1Nx, OculusHttpRequestExecutor oculusHttpRequestExecutor) {
        this.A05 = c1Nx;
        this.A04 = c1om;
        this.A01 = c1bu;
        this.A06 = oculusHttpRequestExecutor;
        String strA02 = C003303x.A02("rupload.", "facebook.com");
        Uri.Builder builder = new Uri.Builder();
        builder.scheme("https");
        builder.encodedAuthority(strA02);
        builder.appendPath(this.A04.A01.getUriPathElement());
        builder.appendPath(this.A05.A02);
        if (c1om.A04.containsKey("Stream-Id")) {
            builder.appendQueryParameter("segmented", "true");
            builder.appendQueryParameter("phase", "transfer");
        }
        try {
            this.A03 = new URI(builder.build().toString());
        } catch (URISyntaxException unused) {
            this.A03 = null;
        }
        this.A07 = null;
        this.A00 = 0L;
        this.A02 = new C08721bv();
    }
}
