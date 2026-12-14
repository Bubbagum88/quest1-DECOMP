package X;

import android.util.JsonReader;
import android.util.JsonToken;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.xanalytics.XAnalyticsAdapter;
import com.facebook.xanalytics.XAnalyticsAdapterHolder;
import com.facebook.xanalytics.XAnalyticsHolder;
import com.oculus.os.AnalyticsEvent;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.nio.charset.Charset;

/* renamed from: X.0t0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10690t0 implements InterfaceC08850nf {
    public static XAnalyticsAdapterHolder A01;
    public final C0LF A00 = C0LF.A00();

    public static /* synthetic */ void A00(C0MO c0mo, AnalyticsEvent analyticsEvent, String str, String str2) {
        try {
            ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(str2.getBytes(Charset.forName("UTF8")));
            try {
                JsonReader jsonReader = new JsonReader(new InputStreamReader(byteArrayInputStream));
                try {
                    JsonToken peek = jsonReader.peek();
                    if (peek != JsonToken.BEGIN_OBJECT) {
                        C0LX.A01(C10690t0.class, peek.name(), str2, "Invalid JSON token %s for event extra %s. Expecting BEGIN_OBJECT.");
                    } else {
                        jsonReader.beginObject();
                        while (jsonReader.hasNext()) {
                            String nextName = jsonReader.nextName();
                            JsonToken peek2 = jsonReader.peek();
                            if (peek2 == JsonToken.NUMBER) {
                                Double valueOf = Double.valueOf(jsonReader.nextDouble());
                                analyticsEvent.setExtra(nextName, valueOf);
                                C0MO.A00(c0mo, valueOf, nextName);
                            } else if (peek2 == JsonToken.STRING) {
                                String nextString = jsonReader.nextString();
                                analyticsEvent.setExtra(nextName, nextString);
                                C0MO.A00(c0mo, nextString, nextName);
                            } else if (peek2 == JsonToken.BOOLEAN) {
                                Boolean valueOf2 = Boolean.valueOf(jsonReader.nextBoolean());
                                analyticsEvent.setExtra(nextName, valueOf2);
                                C0MO.A00(c0mo, valueOf2, nextName);
                            } else {
                                jsonReader.skipValue();
                                String name = peek2.name();
                                if (C0LX.A01.A3m(3)) {
                                    C0LX.A04(C10690t0.class, StringFormatUtil.formatStrLocaleSafe("Ignoring extra field %s on %s, unsupported type %s", nextName, str, name));
                                }
                            }
                        }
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
            C0LX.A05(C10690t0.class, "AssertionError from JsonReader.peek() for : %s ", e, str2);
            throw e;
        }
    }

    public C10690t0() {
        if (A01 == null) {
            A01 = new XAnalyticsAdapterHolder(new XAnalyticsAdapter() { // from class: X.0oz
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

                @Override // com.facebook.xanalytics.XAnalyticsAdapter
                public final boolean shouldLog(String str) {
                    return true;
                }

                private void A00(String str, String str2) {
                    AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
                    analyticsEvent.setXplatTag();
                    C0MO A012 = C10690t0.this.A00.A01();
                    if (str2 != null) {
                        C10690t0.A00(A012, analyticsEvent, str, str2);
                    }
                    if (!C09190os.A00().A03.A02.A5r(A012, str).A00) {
                        C09300p4.A00().reportEvent(analyticsEvent, false);
                    }
                    A012.A02();
                }

                @Override // com.facebook.xanalytics.XAnalyticsAdapter
                public final void logEventBypassSampling(String str, String str2) {
                    A00(str, str2);
                }

                @Override // com.facebook.xanalytics.XAnalyticsAdapter
                public final void logEvent(String str, String str2, String str3, boolean z, double d) {
                    A00(str, str2);
                }
            });
        }
    }

    @Override // X.InterfaceC08850nf
    public final XAnalyticsHolder A3L() {
        return A01;
    }
}
