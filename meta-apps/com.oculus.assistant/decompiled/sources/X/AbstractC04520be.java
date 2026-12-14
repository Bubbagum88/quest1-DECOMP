package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import java.util.TimeZone;

/* renamed from: X.0be, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC04520be {
    public C0Iq A00;
    public String A01 = OacrConstants.AUTO_SPEECH_DOMAIN;

    public final synchronized C0Iq A02() {
        C0Iq A03;
        Tracer.A02("getDeviceContextBuilder");
        try {
            String str = C09740po.A00.mInteractionId;
            C0LX.A0F("OculusDeviceContextBuilderProvider", StringFormatUtil.formatStrLocaleSafe("Cached Interaction ID: %s, current Interaction ID: %s", this.A01, str));
            C02940Rv.A03(str);
            if (AnonymousClass000.A0h(str.length()) || !C02940Rv.A0D(this.A01, str)) {
                A03 = A03(str);
            } else {
                C0LX.A0F("OculusDeviceContextBuilderProvider", "Returning cached device context.");
                A03 = this.A00;
                if (A03 == null) {
                    C02940Rv.A0A("cachedDeviceContextBuilder");
                    throw null;
                }
            }
        } finally {
            Tracer.A00();
        }
        return A03;
    }

    public C0Iq A03(String str) {
        C02940Rv.A07(str, 0);
        C0LX.A0F("OculusSimpleDeviceContextBuilderProvider", "Building device context.");
        this.A01 = str;
        C0Iq c0Iq = new C0Iq();
        c0Iq.A02(21, TimeZone.getDefault().getID());
        c0Iq.A02(32, "en_US");
        this.A00 = c0Iq;
        return c0Iq;
    }

    public abstract String toString();
}
