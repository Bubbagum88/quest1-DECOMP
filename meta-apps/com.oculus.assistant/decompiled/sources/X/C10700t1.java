package X;

import android.util.JsonReader;
import android.util.JsonToken;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.flexiblesampling.SamplingResult;
import com.facebook.xanalytics.XAnalyticsAdapter;
import com.facebook.xanalytics.XAnalyticsAdapterHolder;
import com.facebook.xanalytics.XAnalyticsHolder;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.nio.charset.Charset;

/* renamed from: X.0t1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10700t1 implements InterfaceC08850nf {
    public C09190os A00;
    public final XAnalyticsAdapterHolder A01 = new XAnalyticsAdapterHolder(new XAnalyticsAdapter() { // from class: X.0p2
        @Override // com.facebook.xanalytics.XAnalyticsAdapter
        public final void cleanup() {
        }

        @Override // com.facebook.xanalytics.XAnalyticsAdapter
        public final void flush() {
        }

        @Override // com.facebook.xanalytics.XAnalyticsAdapter
        public final String getStructureSamplingConfig(String str) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }

        @Override // com.facebook.xanalytics.XAnalyticsAdapter
        public final void logCounter(String str, double d) {
        }

        @Override // com.facebook.xanalytics.XAnalyticsAdapter
        public final void logCounter(String str, double d, String str2) {
        }

        public static void A00(C09280p2 c09280p2, String str, String str2) {
            C10700t1 c10700t1 = C10700t1.this;
            C09190os c09190os = c10700t1.A00;
            if (c09190os != null) {
                C01970Eu A02 = c09190os.A01.A02(str);
                if (A02.A09()) {
                    A02.A02 = C0F3.LOGGED_THROUGH_XPLAT.getTag() | A02.A02;
                    if (str2 != null) {
                        try {
                            ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(str2.getBytes(Charset.forName("UTF8")));
                            try {
                                JsonReader jsonReader = new JsonReader(new InputStreamReader(byteArrayInputStream));
                                try {
                                    C0MO A05 = A02.A05();
                                    JsonToken peek = jsonReader.peek();
                                    if (peek != JsonToken.BEGIN_OBJECT) {
                                        C0LX.A01(C10680sz.class, peek.name(), str2, "Invalid JSON token %s for event extra %s. Expecting BEGIN_OBJECT.");
                                    } else {
                                        jsonReader.beginObject();
                                        C10680sz.A01(jsonReader, A05, str);
                                    }
                                    jsonReader.close();
                                    byteArrayInputStream.close();
                                } catch (Throwable th) {
                                    try {
                                        jsonReader.close();
                                    } catch (Throwable unused) {
                                    }
                                    throw th;
                                }
                            } catch (Throwable th2) {
                                try {
                                    byteArrayInputStream.close();
                                } catch (Throwable unused2) {
                                }
                                throw th2;
                            }
                        } catch (IOException unused3) {
                        } catch (AssertionError e) {
                            C0LX.A0S("AssistantXAnalyticsProvider", "AssertionError from JsonReader.peek() for : %s ", e, str2);
                            throw e;
                        }
                        c10700t1.A00.A04(A02);
                    }
                }
            }
        }

        @Override // com.facebook.xanalytics.XAnalyticsAdapter
        public final boolean shouldLog(String str) {
            if (C10700t1.this.A00 == null) {
                return false;
            }
            SamplingResult samplingResult = SamplingResult.A00;
            if (samplingResult == null) {
                samplingResult = new SamplingResult();
                SamplingResult.A00 = samplingResult;
            }
            return samplingResult.A00();
        }

        @Override // com.facebook.xanalytics.XAnalyticsAdapter
        public final void logEventBypassSampling(String str, String str2) {
            A00(this, str, str2);
        }

        @Override // com.facebook.xanalytics.XAnalyticsAdapter
        public final void logEvent(String str, String str2, String str3, boolean z, double d) {
            A00(this, str, str2);
        }
    });

    @Override // X.InterfaceC08850nf
    public final XAnalyticsHolder A3L() {
        return this.A01;
    }
}
