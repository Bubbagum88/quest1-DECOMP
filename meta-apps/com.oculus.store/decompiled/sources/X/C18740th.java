package X;

import android.content.Context;
import android.content.res.Resources;
import android.os.PersistableBundle;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* renamed from: X.0th, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18740th {
    public final C11D A00;
    public final String A01;
    public final UnifiedTelemetryLogger A02;

    public C18740th(Context context) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        this.A02 = unifiedTelemetryLogger;
        C11D c11d = new C11D(context);
        this.A00 = c11d;
        String packageName = context.getPackageName();
        Resources resources = context.getResources();
        int identifier = resources.getIdentifier("oc_app_id", "string", packageName);
        this.A01 = identifier == 0 ? null : resources.getString(identifier);
        Long lA0I = AbstractC12570h5.A0I(c11d.A01);
        if (lA0I != null) {
            unifiedTelemetryLogger.setAppOverrideInt("app_id", lA0I.longValue());
            unifiedTelemetryLogger.setAppOverrideString("sdk_app_package_version_code", String.valueOf(c11d.A00));
            unifiedTelemetryLogger.setAppOverrideString("sdk_app_package_version_name", c11d.A04);
        }
    }

    public final void A00(AnalyticsEvent analyticsEvent) {
        PersistableBundle extras = analyticsEvent.getExtras();
        C12060fs.A0L(extras);
        C11D c11d = this.A00;
        String str = c11d.A01;
        if (str.length() != 0) {
            PersistableBundle persistableBundle = new PersistableBundle();
            extras.putPersistableBundle("__viewer_app", persistableBundle);
            persistableBundle.putString("app_id", str);
            String str2 = this.A01;
            if (str2 != null) {
                persistableBundle.putString("oculus_app_id", str2);
            }
            persistableBundle.putString("app_version", c11d.A04);
            persistableBundle.putInt("app_build_id", c11d.A00);
            persistableBundle.putInt("app_react_bundle_version", ((Number) c11d.A05.getValue()).intValue());
        }
        analyticsEvent.setExtra("utl_logging_pathway", "analytics_module");
        this.A02.reportEvent(analyticsEvent, false);
    }
}
