package kotlin;

import android.content.Context;
import android.os.Bundle;
import com.oculus.os.UnifiedTelemetryLogger;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00162\u00020\u0001:\u0001\u0016B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\n\u001a\u00020\u000bH\u0002J\u0018\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000b2\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\u0010\u0010\u0011\u001a\u00020\r2\u0006\u0010\u0012\u001a\u00020\u0013H\u0016J\u0010\u0010\u0014\u001a\u00020\r2\u0006\u0010\u0012\u001a\u00020\u0015H\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010\u0007\u001a\n \t*\u0004\u0018\u00010\b0\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/UnifiedEventLogger;", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/EventLogger;", "context", "Landroid/content/Context;", "consumerApp", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/ConsumerApp;", "(Landroid/content/Context;Lcom/facebook/assistant/sdk/app/smartcomms/logging/ConsumerApp;)V", "logger", "Lcom/oculus/os/UnifiedTelemetryLogger;", "kotlin.jvm.PlatformType", "getProviderAppVersion", "", "logEvent", "", "eventName", "properties", "Landroid/os/Bundle;", "logSmartComposeEvent", "event", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartComposeStructuredEvent;", "logSmartReplyEvent", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartReplyStructuredEvent;", "Companion", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.349, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass349 {

    @NotNull
    public final Context A00;

    @NotNull
    public final C34A A01;
    public final UnifiedTelemetryLogger A02;

    /* JADX WARN: Removed duplicated region for block: B:11:0x004a A[LOOP:0: B:9:0x0044->B:11:0x004a, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A00(java.lang.String r5, android.os.Bundle r6) {
        /*
            r4 = this;
            android.content.Context r1 = r4.A00     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L16
            android.content.pm.PackageManager r0 = r1.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L16
            if (r0 == 0) goto L1e
            android.content.pm.PackageManager r2 = r1.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L16
            java.lang.String r1 = "com.oculus.assistant"
            r0 = 0
            android.content.pm.PackageInfo r0 = r2.getPackageInfo(r1, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L16
            if (r0 == 0) goto L1e
            goto L21
        L16:
            r2 = move-exception
            java.lang.String r1 = "UnifiedEventLogger"
            java.lang.String r0 = "Unable to get Assistant APK version name"
            kotlin.C0P1.A04(r1, r0, r2)
        L1e:
            java.lang.String r2 = ""
            goto L26
        L21:
            java.lang.String r2 = r0.versionName
            kotlin.C2PO.A0D(r2)
        L26:
            java.lang.String r1 = "155.0.0.11.119"
            java.lang.String r0 = "consumer_app_version"
            r6.putString(r0, r1)
            java.lang.String r0 = "assistant_version"
            r6.putString(r0, r2)
            java.lang.String r0 = "event_type"
            r6.get(r0)
            com.oculus.os.AnalyticsEvent r3 = new com.oculus.os.AnalyticsEvent
            r3.<init>(r5)
            java.util.Set r0 = r6.keySet()
            java.util.Iterator r2 = r0.iterator()
        L44:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L56
            java.lang.String r1 = kotlin.AnonymousClass001.A0d(r2)
            java.lang.Object r0 = r6.get(r1)
            r3.setExtra(r1, r0)
            goto L44
        L56:
            com.oculus.os.UnifiedTelemetryLogger r1 = r4.A02
            r0 = 0
            r1.reportEvent(r3, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass349.A00(java.lang.String, android.os.Bundle):void");
    }

    public AnonymousClass349(@NotNull Context context, @NotNull C34A c34a) {
        C2PO.A0O(context, c34a);
        this.A00 = context;
        this.A01 = c34a;
        this.A02 = UnifiedTelemetryLogger.getInstance(context);
    }

    public final void A01(@NotNull C34B c34b) {
        Bundle A44 = c34b.A44();
        A44.putString("consumer_app", this.A01.getValue());
        A00("assistant_smart_compose", A44);
    }

    public final void A02(@NotNull C34C c34c) {
        Bundle A44 = c34c.A44();
        A44.putString("messenger_api_type", this.A01.getValue());
        A00("assistant_smart_reply", A44);
    }
}
