package X;

import android.os.Build;
import android.os.Trace;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.meta.react.modules.comet.CometPrefetcher;

/* renamed from: X.0kf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14420kf extends AbstractC29511bZ implements C2O1<Boolean, C2RN> {
    public final /* synthetic */ C2O1<Boolean, C2RN> $callback;
    public final /* synthetic */ QuickPerformanceLogger $qpl;
    public final /* synthetic */ int $qplEvent;
    public final /* synthetic */ int $traceCookieId;
    public final /* synthetic */ CometPrefetcher this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/meta/react/modules/comet/CometPrefetcher;ILcom/facebook/quicklog/QuickPerformanceLogger;ILX/2O1<-Ljava/lang/Boolean;LX/2RN;>;)V */
    public C14420kf(QuickPerformanceLogger quickPerformanceLogger, CometPrefetcher cometPrefetcher, C2O1 c2o1, int i, int i2) {
        super(1);
        this.this$0 = cometPrefetcher;
        this.$traceCookieId = i;
        this.$qpl = quickPerformanceLogger;
        this.$qplEvent = i2;
        this.$callback = c2o1;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ C2RN ABE(Boolean bool) {
        Boolean bool2 = bool;
        boolean zBooleanValue = bool2.booleanValue();
        if (Build.VERSION.SDK_INT >= 29) {
            Trace.endAsyncSection(AbstractC10410d4.A0G(this.this$0.queryName, "::prefetch"), this.$traceCookieId);
        }
        QuickPerformanceLogger quickPerformanceLogger = this.$qpl;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerPoint(this.$qplEvent, 0, AbstractC10410d4.A0G(this.this$0.queryName, "_prefetch_end"), AnonymousClass002.A0t(AnonymousClass001.A0s("{success: ", zBooleanValue)));
        }
        this.$callback.ABE(bool2);
        return C2RN.A00;
    }
}
