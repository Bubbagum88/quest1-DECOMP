package X;

import kotlin.jvm.internal.KtLambdaShape0S1000000;
import org.json.JSONObject;

/* renamed from: X.0a9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC03740a9 extends C0Zs {
    public final void A02(String str, JSONObject jSONObject) {
        C02940Rv.A07(str, 0);
        KtLambdaShape0S1000000 ktLambdaShape0S1000000 = new KtLambdaShape0S1000000(str, 0);
        if (jSONObject.has("isEpdRequest") && jSONObject.getBoolean("isEpdRequest")) {
            C0LX.A0H("CustomOutputCallbackWithSensitiveLogging", "skip the logging as `isEpdRequest` flag in customOutput is set to true");
        } else {
            ktLambdaShape0S1000000.invoke();
        }
        C0UL.A00().A07(str);
    }

    public final void A03(String str, JSONObject jSONObject) {
        KtLambdaShape0S1000000 ktLambdaShape0S1000000 = new KtLambdaShape0S1000000(str, 1);
        if (jSONObject.has("isEpdRequest") && jSONObject.getBoolean("isEpdRequest")) {
            C0LX.A0H("CustomOutputCallbackWithSensitiveLogging", "skip the logging as `isEpdRequest` flag in customOutput is set to true");
        } else {
            ktLambdaShape0S1000000.invoke();
        }
        C0UL.A00().A06();
    }
}
