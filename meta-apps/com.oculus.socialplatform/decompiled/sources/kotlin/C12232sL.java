package kotlin;

import android.net.Uri;
import android.os.SystemClock;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Arrays;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.jetbrains.annotations.NotNull;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2sL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12232sL implements InterfaceC13192uW<C12342sa> {
    public final C0OC A00;
    public final C2sI A01;
    public final C2QL A02;

    public static void A00(AbstractC12302sU abstractC12302sU, C2PQ c2pq, @Nullable AbstractC12272sP abstractC12272sP, int i) {
        C2h2 A01 = C2h2.A01(C2h2.A04, ((C2sG) abstractC12302sU).A00());
        try {
            C12342sa c12342sa = new C12342sa(A01);
            try {
                c12342sa.A08 = c2pq;
                c12342sa.A08();
                abstractC12272sP.A05(c12342sa, i);
                c12342sa.close();
                if (A01 != null) {
                    A01.close();
                }
            } catch (Throwable th) {
                th = th;
                c12342sa.close();
                if (A01 != null) {
                    A01.close();
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
        }
    }

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<C12342sa> consumer, ProducerContext producerContext) {
        C2QP c2qn;
        producerContext.A05.A6j(producerContext, "NetworkFetchProducer");
        C2QL c2ql = this.A02;
        boolean z = c2ql instanceof C2QQ;
        if (z) {
            c2qn = new C2QT(consumer, producerContext);
        } else {
            C2PO.A0N(consumer, producerContext);
            c2qn = new C2QN(consumer, producerContext);
        }
        final C12212sJ c12212sJ = new C12212sJ(c2qn, this);
        if (z) {
            final C2QQ c2qq = (C2QQ) c2ql;
            final C2QT c2qt = (C2QT) c2qn;
            c2qt.A02 = c2qq.A01.now();
            c2qt.A04.A04(new C2QS(c2qq, c12212sJ, c2qq.A02.submit(new Runnable() { // from class: X.2QR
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
                        X.2QQ r6 = r2
                        X.2QT r5 = r1
                        X.2sJ r4 = r3
                        r3 = 0
                        X.2uL r0 = r5.A04     // Catch: java.lang.Throwable -> L27 java.io.IOException -> L29
                        X.2th r0 = r0.A07     // Catch: java.lang.Throwable -> L27 java.io.IOException -> L29
                        android.net.Uri r1 = r0.A03     // Catch: java.lang.Throwable -> L27 java.io.IOException -> L29
                        r0 = 5
                        java.net.HttpURLConnection r2 = kotlin.C2QQ.A00(r1, r6, r0)     // Catch: java.lang.Throwable -> L27 java.io.IOException -> L29
                        X.0OR r0 = r6.A01     // Catch: java.io.IOException -> L25 java.lang.Throwable -> L39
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
                    throw new UnsupportedOperationException("Method not decompiled: kotlin.C2QR.run():void");
                }
            })));
            return;
        }
        final C2QK c2qk = (C2QK) c2ql;
        final C2QN c2qn2 = (C2QN) c2qn;
        C2PO.A0N(c2qn2, c12212sJ);
        c2qn2.A02 = SystemClock.elapsedRealtime();
        C13092uL c13092uL = c2qn2.A04;
        Uri uri = c13092uL.A07.A03;
        C2PO.A0E(uri);
        try {
            Request.Builder builder = new Request.Builder();
            builder.url(uri.toString());
            builder.get();
            builder.cacheControl(c2qk.A01);
            Request build = builder.build();
            C2PO.A0E(build);
            Call newCall = c2qk.A02.newCall(build);
            c13092uL.A04(new C2QM(c2qk, newCall));
            newCall.enqueue(new Callback() { // from class: X.2PP
                @Override // okhttp3.Callback
                public final void onResponse(@NotNull Call call, @NotNull Response response) throws IOException {
                    boolean A0X = C2PO.A0X(call, response);
                    C2QN c2qn3 = C2QN.this;
                    c2qn3.A01 = SystemClock.elapsedRealtime();
                    ResponseBody responseBody = response.body;
                    if (responseBody == null) {
                        C2QK.A00(c12212sJ, AnonymousClass001.A0J(AnonymousClass001.A0Y("Response body null: ", response)), call);
                        return;
                    }
                    C12212sJ c12212sJ2 = c12212sJ;
                    try {
                        try {
                            if (response.isSuccessful()) {
                                String header = response.header("Content-Range", null);
                                if (header != null) {
                                    try {
                                        Pattern value = C2PQ.A02.getValue();
                                        C2PO.A0E(value);
                                        String[] split = value.split(header);
                                        C1Gc.A1V(AnonymousClass001.A1S(split.length, 4));
                                        C1Gc.A1V(C2PO.A0Y(split[0], "bytes"));
                                        String str = split[A0X ? 1 : 0];
                                        if (str == null) {
                                            C2PO.A0T("ARRAY_ELEMENT");
                                            throw null;
                                        }
                                        int parseInt = Integer.parseInt(str);
                                        String str2 = split[2];
                                        if (str2 == null) {
                                            C2PO.A0T("ARRAY_ELEMENT");
                                            throw null;
                                        }
                                        int parseInt2 = Integer.parseInt(str2);
                                        String str3 = split[3];
                                        if (str3 == null) {
                                            C2PO.A0T("ARRAY_ELEMENT");
                                            throw null;
                                        }
                                        int parseInt3 = Integer.parseInt(str3);
                                        C1Gc.A1V(C1Ge.A1V(parseInt2, parseInt));
                                        C1Gc.A1V(C1Ge.A1V(parseInt3, parseInt2));
                                        C2PQ c2pq = parseInt2 < parseInt3 - (A0X ? 1 : 0) ? new C2PQ(parseInt, parseInt2) : new C2PQ(parseInt, Integer.MAX_VALUE);
                                        if (c2pq.A00 != 0 || c2pq.A01 != Integer.MAX_VALUE) {
                                            ((C2QP) c2qn3).A02 = c2pq;
                                            ((C2QP) c2qn3).A00 = 8;
                                        }
                                    } catch (IllegalArgumentException e) {
                                        String format = String.format(null, "Invalid Content-Range header value: \"%s\"", Arrays.copyOf(new Object[]{header}, A0X ? 1 : 0));
                                        C2PO.A0E(format);
                                        throw new IllegalArgumentException(format, e);
                                    }
                                }
                                c12212sJ2.A00(responseBody.byteStream(), responseBody.contentLength() < 0 ? 0 : (int) responseBody.contentLength());
                            } else {
                                C2QK.A00(c12212sJ2, AnonymousClass001.A0J(AnonymousClass001.A0V(response, "Unexpected HTTP code ", AnonymousClass001.A0g())), call);
                            }
                        } catch (Exception e2) {
                            C2QK.A00(c12212sJ2, e2, call);
                        }
                        responseBody.close();
                    } catch (Throwable th) {
                        try {
                            throw th;
                        } catch (Throwable th2) {
                            C2QA.A00(responseBody, th);
                            throw th2;
                        }
                    }
                }

                @Override // okhttp3.Callback
                public final void onFailure(@NotNull Call call, @NotNull IOException e) {
                    C2PO.A0N(call, e);
                    C2QK.A00(c12212sJ, e, call);
                }
            });
        } catch (Exception e) {
            c12212sJ.A01(e);
        }
    }

    public C12232sL(C0OC c0oc, C2sI c2sI, C2QL c2ql) {
        this.A01 = c2sI;
        this.A00 = c0oc;
        this.A02 = c2ql;
    }
}
