package X;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.LinkedHashSet;

/* renamed from: X.0fJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05910fJ {
    public String A00;
    public String A01;
    public String A02;
    public final Context A03;
    public final SharedPreferences A04;
    public final UnifiedTelemetryLogger A05;
    public final LinkedHashSet A06;

    public final void A00() {
        String str;
        if (C0S9.A1O(C05420dw.A00.A00, "voice_sdk_should_log_anon_user_id")) {
            String str2 = this.A01;
            if (str2 != null && str2.length() != 0) {
                LinkedHashSet linkedHashSet = this.A06;
                if (!linkedHashSet.contains(this.A01)) {
                    String str3 = this.A00;
                    if (str3 != null && str3.length() != 0) {
                        SharedPreferences sharedPreferences = this.A04;
                        String string = sharedPreferences.getString(this.A00, OacrConstants.AUTO_SPEECH_DOMAIN);
                        if (string == null || string.length() == 0) {
                            string = C0JR.A00().toString();
                            C0S9.A0r(sharedPreferences.edit(), this.A00, string);
                        }
                        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_voicesdk_user_interaction_event");
                        analyticsEvent.setExtra("package_name", this.A00);
                        analyticsEvent.setExtra("anon_user_id", string);
                        analyticsEvent.setExtra("wit_app_id", this.A02);
                        analyticsEvent.setExtra(TraceFieldType.RequestID, this.A01);
                        C0LX.A08(this.A00, string, this.A02, this.A01, "UserInteractionLogger", "Reporting user interaction event:\nPackage: %s\nUserId: %s\nWitAppId:%s\nRequestId: %s");
                        this.A05.reportEvent(analyticsEvent, true);
                        if (linkedHashSet.size() == 5) {
                            linkedHashSet.remove(AnonymousClass003.A00(linkedHashSet));
                        }
                        linkedHashSet.add(this.A01);
                        return;
                    }
                    str = "Package name not provided. Nothing will be logged";
                }
            }
            C0LX.A0D(this.A01, "UserInteractionLogger", "Request ID is either null or already logged: %s");
            return;
        }
        str = "GK check failed. Will not report event.";
        C0LX.A0F("UserInteractionLogger", str);
    }

    public C05910fJ(Context context) {
        this.A03 = context;
        SharedPreferences sharedPreferences = C0Hx.A00().getSharedPreferences("voicesdk_userinteraction", 0);
        C02940Rv.A03(sharedPreferences);
        this.A04 = sharedPreferences;
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        C02940Rv.A03(unifiedTelemetryLogger);
        this.A05 = unifiedTelemetryLogger;
        this.A00 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A02 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A01 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A06 = new LinkedHashSet(5);
    }
}
