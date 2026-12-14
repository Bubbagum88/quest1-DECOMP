package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.Mp, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0145Mp implements C4N {
    public Context A00;

    @Override // kotlin.C4N
    public final void A1M(String str, Map<String, String> map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        Iterator A0G = AnonymousClass00.A0G(map);
        while (A0G.hasNext()) {
            Map.Entry entry = (Map.Entry) A0G.next();
            analyticsEvent.setExtra((String) entry.getKey(), entry.getValue());
        }
        UnifiedTelemetryLogger.getInstance(this.A00).reportEvent(analyticsEvent, false);
    }

    public C0145Mp(Context context) {
        this.A00 = context;
    }
}
