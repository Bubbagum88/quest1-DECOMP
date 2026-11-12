package X;

import android.content.Context;
import android.util.Log;
import com.oculus.os.UnifiedTelemetryLogger;

/* renamed from: X.0td, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC18700td {
    public static InterfaceC18670ta A00(Context context) {
        try {
            if (AbstractC18720tf.A00(78)) {
                C18660tZ c18660tZ = new C18660tZ();
                c18660tZ.A00 = context.getPackageName();
                return c18660tZ;
            }
        } catch (Throwable unused) {
        }
        final UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        return new InterfaceC18670ta(unifiedTelemetryLogger) { // from class: X.0te
            public final UnifiedTelemetryLogger A00;

            {
                this.A00 = unifiedTelemetryLogger;
            }

            @Override // X.InterfaceC18670ta
            public final void AKd(InterfaceC18640tX interfaceC18640tX, boolean z) {
                if (!(interfaceC18640tX instanceof C18680tb)) {
                    throw new IllegalArgumentException("Unsupported event type");
                }
                try {
                    this.A00.reportEvent(((C18680tb) interfaceC18640tX).A00(), z);
                } catch (NullPointerException e) {
                    Log.e("OssdkUnifiedTelemetryLogger", "NullPointerException in reportEvent", e);
                }
            }
        };
    }
}
