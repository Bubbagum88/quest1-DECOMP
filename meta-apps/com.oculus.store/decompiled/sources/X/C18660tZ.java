package X;

import android.app.Application;
import android.util.Log;
import horizonos.os.telemetry.TelemetryManager;

/* renamed from: X.0tZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18660tZ implements InterfaceC18670ta {
    public String A00;

    public C18660tZ() {
        String processName = Application.getProcessName();
        this.A00 = processName.contains(":") ? processName.split(":")[0] : processName;
    }

    @Override // X.InterfaceC18670ta
    public final void AKd(InterfaceC18640tX interfaceC18640tX, boolean z) {
        if (!(interfaceC18640tX instanceof C15380mZ)) {
            throw new IllegalArgumentException("event is not an AnalyticsEvent");
        }
        C15380mZ c15380mZ = (C15380mZ) interfaceC18640tX;
        if (c15380mZ.A00) {
            interfaceC18640tX.ALh(this.A00, "utl_logging_package");
            int i = z ? 120001 : 120000;
            C18650tY c18650tY = new C18650tY();
            c18650tY.A00 = c15380mZ;
            int iReportPlatformEvent = TelemetryManager.reportPlatformEvent(i, c18650tY);
            if (iReportPlatformEvent != 0) {
                Log.e("CoresdkUnifiedTelemetryLogger", AbstractC10410d4.A0C("reportEvent failed with status: ", iReportPlatformEvent));
            }
        }
    }
}
