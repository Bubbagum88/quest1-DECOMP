package X;

import android.net.Uri;
import android.os.SystemClock;
import com.facebook.imagepipeline.producers.IDxCCallbacksShape0S0300000_1;
import java.io.IOException;
import java.util.Arrays;
import java.util.regex.Pattern;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;

/* renamed from: X.12Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12Q implements InterfaceC147113y {
    public final C0GH A00;
    public final C11A A01;
    public final C13C A02;

    @Override // X.InterfaceC147113y
    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
        C13X c14k;
        c13l.A05.A5z(c13l, "NetworkFetchProducer");
        C13C c13c = this.A02;
        boolean z = c13c instanceof C14F;
        if (z) {
            c14k = new C14J(anonymousClass124, c13l);
        } else {
            C06910gm.A1D(anonymousClass124, c13l);
            c14k = new C14K(anonymousClass124, c13l);
        }
        final C12P c12p = new C12P(c14k, this);
        if (z) {
            final C14F c14f = (C14F) c13c;
            final C14J c14j = (C14J) c14k;
            c14j.A02 = c14f.A01.now();
            c14j.A04.A05(new IDxCCallbacksShape0S0300000_1(c12p, c14f, c14f.A02.submit(new Runnable() { // from class: X.14I
                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkFetcher$1";

                /* JADX WARN: Removed duplicated region for block: B:10:0x0035  */
                /* JADX WARN: Removed duplicated region for block: B:13:? A[RETURN, SYNTHETIC] */
                /* JADX WARN: Removed duplicated region for block: B:14:0x0030 A[EXC_TOP_SPLITTER, SYNTHETIC] */
                @Override // java.lang.Runnable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void run() {
                    /*
                        r7 = this;
                        X.14F r6 = r2
                        X.14J r5 = r1
                        X.12P r4 = r3
                        r3 = 0
                        X.13L r0 = r5.A04     // Catch: java.lang.Throwable -> L27 java.io.IOException -> L29
                        X.12l r0 = r0.A07     // Catch: java.lang.Throwable -> L27 java.io.IOException -> L29
                        android.net.Uri r1 = r0.A03     // Catch: java.lang.Throwable -> L27 java.io.IOException -> L29
                        r0 = 5
                        java.net.HttpURLConnection r2 = X.C14F.A00(r1, r6, r0)     // Catch: java.lang.Throwable -> L27 java.io.IOException -> L29
                        X.0GY r0 = r6.A01     // Catch: java.io.IOException -> L25 java.lang.Throwable -> L39
                        long r0 = r0.now()     // Catch: java.io.IOException -> L25 java.lang.Throwable -> L39
                        r5.A01 = r0     // Catch: java.io.IOException -> L25 java.lang.Throwable -> L39
                        if (r2 == 0) goto L38
                        java.io.InputStream r3 = r2.getInputStream()     // Catch: java.io.IOException -> L25 java.lang.Throwable -> L39
                        r0 = -1
                        r4.A00(r3, r0)     // Catch: java.io.IOException -> L25 java.lang.Throwable -> L39
                        goto L2e
                    L25:
                        r0 = move-exception
                        goto L2b
                    L27:
                        r0 = move-exception
                        throw r0
                    L29:
                        r0 = move-exception
                        r2 = r3
                    L2b:
                        r4.A01(r0)     // Catch: java.lang.Throwable -> L39
                    L2e:
                        if (r3 == 0) goto L33
                        r3.close()     // Catch: java.io.IOException -> L33
                    L33:
                        if (r2 == 0) goto L38
                        r2.disconnect()
                    L38:
                        return
                    L39:
                        r0 = move-exception
                        if (r3 == 0) goto L3f
                        r3.close()     // Catch: java.io.IOException -> L3f
                    L3f:
                        if (r2 == 0) goto L44
                        r2.disconnect()
                    L44:
                        throw r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C14I.run():void");
                }
            }), 0));
            return;
        }
        final C14G c14g = (C14G) c13c;
        final C14K c14k2 = (C14K) c14k;
        C0U5.A04(c14k2, 0);
        c14k2.A02 = SystemClock.elapsedRealtime();
        C13L c13l2 = c14k2.A04;
        Uri uri = c13l2.A07.A03;
        C0U5.A01(uri);
        try {
            Request.Builder builder = new Request.Builder();
            builder.url(uri.toString());
            builder.get();
            builder.cacheControl(c14g.A01);
            Request build = builder.build();
            C0U5.A01(build);
            Call newCall = c14g.A02.newCall(build);
            C13L.A00(c13l2, c14g, newCall, 0);
            newCall.enqueue(new Callback() { // from class: X.14H
                @Override // okhttp3.Callback
                public final void onResponse(Call call, Response response) {
                    C0U5.A04(call, 0);
                    C0U5.A04(response, 1);
                    C14K c14k3 = C14K.this;
                    c14k3.A01 = SystemClock.elapsedRealtime();
                    ResponseBody responseBody = response.body;
                    if (responseBody == null) {
                        C14G.A00(c12p, C06910gm.A0Y(AnonymousClass000.A0O("Response body null: ", response)), call);
                        return;
                    }
                    C12P c12p2 = c12p;
                    try {
                        try {
                            if (response.isSuccessful()) {
                                String header = response.header("Content-Range", null);
                                if (header != null) {
                                    try {
                                        Object value = C145813l.A02.getValue();
                                        C0U5.A01(value);
                                        String[] split = ((Pattern) value).split(header);
                                        C06910gm.A1T(AnonymousClass000.A1S(split.length, 4));
                                        C06910gm.A1T(C0U5.A09(split[0], "bytes"));
                                        String str = split[1];
                                        if (str == null) {
                                            C0U5.A06("ARRAY_ELEMENT");
                                            throw null;
                                        }
                                        int parseInt = Integer.parseInt(str);
                                        String str2 = split[2];
                                        if (str2 == null) {
                                            C0U5.A06("ARRAY_ELEMENT");
                                            throw null;
                                        }
                                        int parseInt2 = Integer.parseInt(str2);
                                        String str3 = split[3];
                                        if (str3 == null) {
                                            C0U5.A06("ARRAY_ELEMENT");
                                            throw null;
                                        }
                                        int parseInt3 = Integer.parseInt(str3);
                                        C06910gm.A1T(parseInt2 > parseInt);
                                        C06910gm.A1T(parseInt3 > parseInt2);
                                        C145813l c145813l = parseInt2 < parseInt3 - 1 ? new C145813l(parseInt, parseInt2) : new C145813l(parseInt, Integer.MAX_VALUE);
                                        if (c145813l.A00 != 0 || c145813l.A01 != Integer.MAX_VALUE) {
                                            ((C13X) c14k3).A02 = c145813l;
                                            ((C13X) c14k3).A00 = 8;
                                        }
                                    } catch (IllegalArgumentException e) {
                                        String format = String.format(null, "Invalid Content-Range header value: \"%s\"", Arrays.copyOf(new Object[]{header}, 1));
                                        C0U5.A01(format);
                                        throw new IllegalArgumentException(format, e);
                                    }
                                }
                                c12p2.A00(responseBody.source().inputStream(), responseBody.contentLength() < 0 ? 0 : (int) responseBody.contentLength());
                            } else {
                                C14G.A00(c12p2, C06910gm.A0Y(C06910gm.A0j(response, "Unexpected HTTP code ", AnonymousClass000.A0e())), call);
                            }
                        } catch (Exception e2) {
                            C14G.A00(c12p2, e2, call);
                        }
                        responseBody.close();
                    } catch (Throwable th) {
                        try {
                            throw th;
                        } catch (Throwable th2) {
                            try {
                                responseBody.close();
                                throw th2;
                            } catch (Throwable th3) {
                                C01600Fk.A00(th, th3);
                                throw th2;
                            }
                        }
                    }
                }

                @Override // okhttp3.Callback
                public final void onFailure(Call call, IOException iOException) {
                    C06910gm.A1D(call, iOException);
                    C14G.A00(c12p, iOException, call);
                }
            });
        } catch (Exception e) {
            c12p.A01(e);
        }
    }

    public C12Q(C0GH c0gh, C11A c11a, C13C c13c) {
        this.A01 = c11a;
        this.A00 = c0gh;
        this.A02 = c13c;
    }

    public static void A00(C145813l c145813l, AnonymousClass117 anonymousClass117, AnonymousClass124 anonymousClass124, int i) {
        AbstractC11280sE A01 = AbstractC11280sE.A01(AbstractC11280sE.A04, anonymousClass117.A00());
        try {
            C11Z c11z = new C11Z(A01);
            try {
                c11z.A08 = c145813l;
                c11z.A08();
                anonymousClass124.A07(c11z, i);
                c11z.close();
                AbstractC11280sE.A02(A01);
            } catch (Throwable th) {
                th = th;
                c11z.close();
                AbstractC11280sE.A02(A01);
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
        }
    }
}
