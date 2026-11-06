package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.Promise;
import com.facebook.react.panelapp.OCFBPayAuthModule;
import java.util.concurrent.Executor;

/* renamed from: X.2fq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52432fq implements Callback {
    public final int $t;
    public final Object A00;

    public C52432fq(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // com.facebook.react.bridge.Callback
    public final void invoke(Object[] objArr) {
        QuickPerformanceLogger quickPerformanceLogger;
        String str;
        switch (this.$t) {
            case 0:
                C12060fs.A0P(objArr, 0);
                Object obj = objArr[0];
                C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.String");
                OCFBPayAuthModule oCFBPayAuthModule = (OCFBPayAuthModule) this.A00;
                AbstractC05910Op abstractC05910Op = oCFBPayAuthModule.A01;
                Executor executor = oCFBPayAuthModule.A02;
                oCFBPayAuthModule.A00 = new C29781c5(abstractC05910Op, new C237819b(), (String) obj, executor);
                return;
            case 1:
                ((Promise) this.A00).reject("Failed to generate ptt");
                return;
            case 2:
                quickPerformanceLogger = (QuickPerformanceLogger) this.A00;
                str = "prefetch_access_token_end";
                break;
            default:
                quickPerformanceLogger = (QuickPerformanceLogger) this.A00;
                str = "prefetch_device_scoped_access_token_end";
                break;
        }
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerPoint(51707905, 0, str);
            quickPerformanceLogger.markerPoint(842465281, 0, str);
        }
    }
}
