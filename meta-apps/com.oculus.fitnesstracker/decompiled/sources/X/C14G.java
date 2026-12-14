package X;

import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import okhttp3.CacheControl;
import okhttp3.Call;
import okhttp3.OkHttpClient;

/* renamed from: X.14G, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14G extends C13C {
    public final Executor A00;
    public final CacheControl A01;
    public final Call.Factory A02;

    public C14G(OkHttpClient okHttpClient) {
        ExecutorService executorService = okHttpClient.dispatcher.executorService();
        C0U5.A01(executorService);
        this.A02 = okHttpClient;
        this.A00 = executorService;
        CacheControl.Builder builder = new CacheControl.Builder();
        builder.noStore = true;
        this.A01 = new CacheControl(builder);
    }

    public static final void A00(C12P c12p, Exception exc, Call call) {
        if (!call.isCanceled()) {
            c12p.A01(exc);
            return;
        }
        C13X c13x = c12p.A01;
        C13L c13l = c13x.A04;
        c13l.A05.A5t(c13l, "NetworkFetchProducer", null);
        c13x.A03.A04();
    }
}
