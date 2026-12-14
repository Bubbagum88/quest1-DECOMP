package okhttp3;

import java.io.IOException;
import okhttp3.internal.http.RealInterceptorChain;

/* loaded from: classes.dex */
public interface Interceptor {
    Response intercept(RealInterceptorChain realInterceptorChain) throws IOException;
}
