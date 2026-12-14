package kotlin;

import java.io.IOException;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

/* renamed from: X.211, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass211 implements Interceptor {
    public final AnonymousClass212 A00;

    @Override // okhttp3.Interceptor
    public final Response intercept(Interceptor.Chain chain) throws IOException {
        this.A00.A00.getAndIncrement();
        Request request = chain.request();
        synchronized (AnonymousClass213.class) {
        }
        try {
            Response proceed = chain.proceed(request);
            synchronized (AnonymousClass213.class) {
            }
            return proceed;
        } catch (IOException e) {
            synchronized (AnonymousClass213.class) {
                throw e;
            }
        }
    }

    public AnonymousClass211() {
        AnonymousClass212 anonymousClass212;
        synchronized (AnonymousClass212.class) {
            anonymousClass212 = AnonymousClass212.A01;
            if (anonymousClass212 == null) {
                anonymousClass212 = new AnonymousClass212();
                AnonymousClass212.A01 = anonymousClass212;
            }
        }
        this.A00 = anonymousClass212;
    }
}
