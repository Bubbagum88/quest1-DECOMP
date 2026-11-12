package X;

import android.util.Log;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.react.panelapp.GraphQLPrefetch;
import kotlinx.coroutines.CoroutineExceptionHandler;

/* renamed from: X.1Gr, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Gr extends AbstractC31751fg implements CoroutineExceptionHandler {
    public final int $t;
    public final Object A00;
    public final Object A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1Gr(QuickPerformanceLogger quickPerformanceLogger, GraphQLPrefetch graphQLPrefetch, C17030pw c17030pw, int i) {
        super(c17030pw);
        this.$t = i;
        this.A01 = graphQLPrefetch;
        this.A00 = quickPerformanceLogger;
    }

    @Override // kotlinx.coroutines.CoroutineExceptionHandler
    public final void AAg(Throwable th) {
        String str;
        if (this.$t != 0) {
            Log.e("GraphQLPrefetch", "Failed to fetch access token for prefetching. Will NOT prefetch queries.", th);
            str = "content_prefetch_ut_exception";
        } else {
            Log.e("GraphQLPrefetch", "Failed to fetch access token for prefetching. Will NOT prefetch queries.", th);
            str = "content_prefetch_dsat_exception";
        }
        QuickPerformanceLogger quickPerformanceLogger = (QuickPerformanceLogger) this.A00;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerAnnotate(51707905, "auth_fetch_failure", str);
            quickPerformanceLogger.markerAnnotate(842465281, "auth_fetch_failure", str);
        }
    }
}
