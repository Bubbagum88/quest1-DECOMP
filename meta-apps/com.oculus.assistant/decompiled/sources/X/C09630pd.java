package X;

import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.util.Log;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.redex.IDxProviderShape5S0000000_1;
import com.facebook.redex.IDxProviderShape8S0100000_1;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0pd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09630pd {
    public Handler A00;
    public Runnable A01;
    public String A02;
    public String A03 = OacrConstants.AUTO_SPEECH_DOMAIN;
    public final Context A04;
    public final QuickPerformanceLogger A05;

    public final void A00(Bundle bundle) {
        String string;
        if (!bundle.containsKey("log_annotation") || (string = bundle.getString("log_annotation")) == null) {
            return;
        }
        List A04 = AnonymousClass004.A04(string, new String[]{"::"});
        if (A04.size() == 2) {
            C0LX.A0B(A04.get(0), A04.get(1), "VoiceSDKQPL", "Annotation key: %s, Annotation value: %s");
            AbstractC02710Qr withMarker = this.A05.withMarker(671418441);
            withMarker.A03(C0S9.A0j(A04, 0), C0S9.A0j(A04, 1));
            withMarker.markerEditingCompleted();
        }
    }

    public final void A01(Bundle bundle) {
        Handler handler;
        C0LX.A0F("VoiceSDKQPL", "Logging interaction end failure");
        Runnable runnable = this.A01;
        if (runnable != null && (handler = this.A00) != null) {
            handler.removeCallbacks(runnable);
        }
        this.A01 = null;
        this.A00 = null;
        this.A02 = null;
        C0LX.A0F("VoiceSDKQPL", "Timer cancelled");
        QuickPerformanceLogger quickPerformanceLogger = this.A05;
        AbstractC02710Qr withMarker = quickPerformanceLogger.withMarker(671418441);
        if (bundle.containsKey("error_message")) {
            String string = bundle.getString("error_message");
            if (string != null) {
                withMarker.A03("error_message", string);
            }
            C0LX.A0D(string, "VoiceSDKQPL", "Error message: %s");
        }
        if (bundle.containsKey("request_end_time")) {
            String string2 = bundle.getString("request_end_time");
            if (string2 != null) {
                withMarker.A03("request_end_time", string2);
            }
            C0LX.A0D(string2, "VoiceSDKQPL", "Request End time: %s");
        }
        withMarker.markerEditingCompleted();
        quickPerformanceLogger.markerEnd(671418441, (short) 3);
    }

    public C09630pd(final Context context) {
        this.A04 = context;
        final IDxProviderShape5S0000000_1 iDxProviderShape5S0000000_1 = new IDxProviderShape5S0000000_1(1);
        final IDxProviderShape5S0000000_1 iDxProviderShape5S0000000_12 = new IDxProviderShape5S0000000_1(2);
        C08J c08j = new C08J() { // from class: X.0pc
            @Override // X.C08J
            public final Object get() {
                return new InterfaceC09900qA(context, iDxProviderShape5S0000000_1, iDxProviderShape5S0000000_12) { // from class: X.0oy
                    public final UnifiedTelemetryLogger A00;
                    public final C08J A01;
                    public final C08J A02;

                    @Override // X.InterfaceC09900qA
                    public final void A3u(C0Qy c0Qy) {
                        JSONObject jSONObject = (JSONObject) C12590zJ.A00(new InterfaceC12620zO() { // from class: X.0a3
                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ Object A1F(Object obj) {
                                JSONObject A0W = C0SA.A0W();
                                ((JSONArray) obj).put(A0W);
                                return A0W;
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A1w(Object obj, Object obj2, String str) {
                                try {
                                    ((JSONObject) obj).put(str, obj2);
                                } catch (JSONException e) {
                                    A00("endArrayOfMaps error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ Object A2V(Object obj) {
                                return obj;
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A59(Object obj, String str, boolean z) {
                                try {
                                    ((JSONObject) obj).put(str, z);
                                } catch (JSONException e) {
                                    A00("putBool error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5A(Object obj, String str, String[] strArr) {
                                JSONObject jSONObject2 = (JSONObject) obj;
                                try {
                                    JSONArray jSONArray = new JSONArray();
                                    for (String str2 : strArr) {
                                        jSONArray.put(str2);
                                    }
                                    jSONObject2.put(str, jSONArray);
                                } catch (JSONException e) {
                                    A00("putBoolArray error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5B(Object obj, String str, double d) {
                                try {
                                    ((JSONObject) obj).put(str, d);
                                } catch (JSONException e) {
                                    A00("putDouble error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5C(Object obj, String str, String[] strArr) {
                                JSONObject jSONObject2 = (JSONObject) obj;
                                try {
                                    JSONArray jSONArray = new JSONArray();
                                    for (String str2 : strArr) {
                                        jSONArray.put(str2);
                                    }
                                    jSONObject2.put(str, jSONArray);
                                } catch (JSONException e) {
                                    A00("putDoubleArray error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5D(Object obj, String str, int i) {
                                try {
                                    ((JSONObject) obj).put(str, i);
                                } catch (JSONException e) {
                                    A00("putInt error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5F(Object obj, String str, int[] iArr) {
                                JSONObject jSONObject2 = (JSONObject) obj;
                                try {
                                    JSONArray jSONArray = new JSONArray();
                                    for (int i : iArr) {
                                        jSONArray.put(i);
                                    }
                                    jSONObject2.put(str, jSONArray);
                                } catch (JSONException e) {
                                    A00("putIntArray error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5G(Object obj, String str, long j) {
                                try {
                                    ((JSONObject) obj).put(str, j);
                                } catch (JSONException e) {
                                    A00("putLong error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5H(Object obj, String str, long[] jArr) {
                                JSONObject jSONObject2 = (JSONObject) obj;
                                try {
                                    JSONArray jSONArray = new JSONArray();
                                    for (long j : jArr) {
                                        jSONArray.put(j);
                                    }
                                    jSONObject2.put(str, jSONArray);
                                } catch (JSONException e) {
                                    A00("putLongArray error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5I(Object obj, String str, String[] strArr) {
                                JSONObject jSONObject2 = (JSONObject) obj;
                                try {
                                    JSONArray jSONArray = new JSONArray();
                                    for (String str2 : strArr) {
                                        jSONArray.put(str2);
                                    }
                                    jSONObject2.put(str, jSONArray);
                                } catch (JSONException e) {
                                    A00("putLongArray error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ Object A5J(Object obj, String str) {
                                JSONObject jSONObject2 = (JSONObject) obj;
                                JSONObject A0W = C0SA.A0W();
                                try {
                                    jSONObject2.put(str, A0W);
                                    return A0W;
                                } catch (JSONException e) {
                                    A00("putMap error:", e.getMessage(), e);
                                    return A0W;
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5K(Object obj, String str, String str2) {
                                try {
                                    ((JSONObject) obj).put(str, str2);
                                } catch (JSONException e) {
                                    A00("putString error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A5M(Object obj, String str, String[] strArr) {
                                JSONObject jSONObject2 = (JSONObject) obj;
                                try {
                                    JSONArray jSONArray = new JSONArray();
                                    for (String str2 : strArr) {
                                        jSONArray.put(str2);
                                    }
                                    jSONObject2.put(str, jSONArray);
                                } catch (JSONException e) {
                                    A00("putStringArray error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ void A6C(Object obj, long j) {
                                try {
                                    ((JSONObject) obj).put("perf_event_timestamp", j);
                                } catch (JSONException e) {
                                    A00("setTimestamp error:", e.getMessage(), e);
                                }
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ Object A6P(Object obj, String str, int i) {
                                return new JSONArray();
                            }

                            public static void A00(String str, String str2, Throwable th) {
                                Log.e("QplPayloadAdapter", AnonymousClass002.A02(str, str2), th);
                            }

                            @Override // X.InterfaceC12620zO
                            public final /* bridge */ /* synthetic */ Object A6O() {
                                return C0SA.A0W();
                            }
                        }, c0Qy);
                        if (jSONObject != null) {
                            AnalyticsEvent analyticsEvent = new AnalyticsEvent("perf_utl");
                            analyticsEvent.setExtra("perf_payload_json", jSONObject.toString());
                            C08J c08j2 = this.A01;
                            if (c08j2.get() != null) {
                                analyticsEvent.setExtra("utl_app_id", c08j2.get());
                            }
                            C08J c08j3 = this.A02;
                            if (c08j3.get() != null) {
                                analyticsEvent.setExtra("id", c08j3.get());
                            }
                            this.A00.reportEvent(analyticsEvent, true);
                        }
                    }

                    {
                        this.A00 = UnifiedTelemetryLogger.getInstance(r2);
                        this.A02 = r3;
                        this.A01 = r4;
                    }
                };
            }
        };
        C0q7 c0q7 = new C0q7();
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        C0MQ c0mq = new C0MQ();
        InterfaceC12700zY interfaceC12700zY = new InterfaceC12700zY() { // from class: X.0pl
            @Override // X.InterfaceC12700zY
            public final boolean A3i() {
                return false;
            }

            @Override // X.InterfaceC12700zY
            public final boolean A3o() {
                return false;
            }
        };
        C09890q9 c09890q9 = new C09890q9();
        C09750pp c09750pp = C09750pp.A00;
        if (c09750pp == null) {
            c09750pp = new C09750pp();
            C09750pp.A00 = c09750pp;
        }
        C09880q8 c09880q8 = new C09880q8();
        C0R2 c0r2 = new C0R2() { // from class: X.0pn
            @Override // X.C0R2
            public final String A2D(int i) {
                return String.valueOf(i);
            }

            @Override // X.C0R2
            public final String A2n(int i) {
                return String.valueOf(i);
            }
        };
        C09660pg c09660pg = new C09660pg();
        IDxProviderShape8S0100000_1 iDxProviderShape8S0100000_1 = new IDxProviderShape8S0100000_1(c0r2, 1);
        C0NN.A00(iDxProviderShape8S0100000_1);
        this.A05 = new C12560zG(awakeTimeSinceBootClock, c0mq, c0q7, c09750pp, null, interfaceC12700zY, c09890q9, c09660pg, c09880q8, c08j, null, iDxProviderShape8S0100000_1);
    }
}
