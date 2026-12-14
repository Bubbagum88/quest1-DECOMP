package X;

import android.content.Context;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.common.util.TriState;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.inject.Provider;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1BM, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1BM {
    public final UnifiedTelemetryLogger A00;
    public final Provider A01;
    public final Provider A02;

    public void A01(JSONObject jSONObject) {
    }

    public final void A00(C0M8 c0m8) {
        List list;
        TriState triState;
        final C1BJ c1bj = new C1BJ();
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            C1BP c1bp = (C1BP) c0m8;
            try {
                A0T.put("perf_event_timestamp", c1bp.A0E);
            } catch (JSONException e) {
                C06910gm.A1M(e, "setTimestamp error:");
            }
            c1bj.A02(A0T, "marker_id", c0m8.getMarkerId());
            c1bj.A02(A0T, "instance_id", c1bp.A08);
            c1bj.A02(A0T, ErrorReportingConstants.SOFT_ERROR_OCCURRENCE_COUNT, (int) c1bp.A0D);
            c1bj.A02(A0T, "sample_source", (int) ((c1bp.A0D >> 48) & 255));
            c1bj.A03(A0T, "time_since_boot_ms", TimeUnit.NANOSECONDS.toMillis(c1bp.A0C));
            c1bj.A03(A0T, "duration_ns", c1bp.A09);
            c1bj.A02(A0T, "action_id", c1bp.A0K);
            c1bj.A02(A0T, "marker_type", (c1bp.A01 & 2) > 0 ? 2 : 1);
            if ((c1bp.A01 & 1) > 0 && (triState = c1bp.A0F) != null && triState.isSet()) {
                c1bj.A05(A0T, "app_started_in_bg", triState.asBoolean(false));
            }
            c1bj.A04(A0T, "method", C0XM.A00((int) ((c1bp.A0D >> 32) & 255), c1bp.A0O, c1bp.A0N));
            int i = c1bp.A00;
            if (i != 0) {
                c1bj.A02(A0T, "da_level", i);
            }
            String str = c1bp.A0J;
            if (str != null) {
                c1bj.A04(A0T, "da_type", str);
            }
            List A2v = c0m8.A2v();
            C0Lp c0Lp = c1bp.A0R;
            synchronized (c0Lp) {
                List list2 = c0Lp.A07;
                list = list2;
                if (list2 == null) {
                    int i2 = c0Lp.A03;
                    if (i2 == 0) {
                        list = Collections.emptyList();
                    } else {
                        ArrayList A0Q = AnonymousClass001.A0Q(i2);
                        for (int i3 = 0; i3 < i2; i3++) {
                            C06920gn.A0v(A0Q, c0Lp.A09[i3]);
                        }
                        c0Lp.A07 = A0Q;
                        list = A0Q;
                    }
                }
            }
            int size = A2v.size() - 1;
            Object obj = null;
            Object obj2 = null;
            Object obj3 = null;
            Object obj4 = null;
            Object obj5 = null;
            Object obj6 = null;
            Object obj7 = null;
            Object obj8 = null;
            for (int i4 = 0; i4 < size; i4 += 2) {
                String str2 = (String) A2v.get(i4);
                String A0q = C06910gm.A0q(A2v, i4 + 1);
                switch (((Integer) list.get(i4 >> 1)).intValue()) {
                    case 1:
                        if (obj == null) {
                            obj = c1bj.A00(A0T, "annotations");
                        }
                        c1bj.A04(obj, str2, A0q);
                        break;
                    case 2:
                    case 3:
                        if (obj2 == null) {
                            obj2 = c1bj.A00(A0T, "annotations_int");
                        }
                        c1bj.A03(obj2, str2, Long.parseLong(A0q));
                        break;
                    case 4:
                        if (obj3 == null) {
                            obj3 = c1bj.A00(A0T, "annotations_string_array");
                        }
                        c1bj.A09(obj3, str2, C1BG.A00(A0q));
                        break;
                    case 5:
                    case 10:
                        if (obj4 == null) {
                            obj4 = c1bj.A00(A0T, "annotations_int_array");
                        }
                        c1bj.A08(obj4, str2, C1BG.A00(A0q));
                        break;
                    case 6:
                        if (obj5 == null) {
                            obj5 = c1bj.A00(A0T, "annotations_double");
                        }
                        c1bj.A01(obj5, str2, Double.parseDouble(A0q));
                        break;
                    case 7:
                        if (obj6 == null) {
                            obj6 = c1bj.A00(A0T, "annotations_double_array");
                        }
                        c1bj.A07(obj6, str2, C1BG.A00(A0q));
                        break;
                    case 8:
                        if (obj7 == null) {
                            obj7 = c1bj.A00(A0T, "annotations_bool");
                        }
                        c1bj.A05(obj7, str2, Boolean.parseBoolean(A0q));
                        break;
                    case 9:
                        if (obj8 == null) {
                            obj8 = c1bj.A00(A0T, "annotations_bool_array");
                        }
                        c1bj.A06(obj8, str2, C1BG.A00(A0q));
                        break;
                }
            }
            String A3p = c0m8.A3p();
            if (!A3p.isEmpty()) {
                c1bj.A04(A0T, "trace_tags", A3p);
            }
            short s = c1bp.A0K;
            c1bj.A04(A0T, "marker", s == 3 ? "client_fail" : s == 4 ? "client_cancel" : "client_tti");
            String str3 = C1BG.A00;
            if (str3 != null) {
                c1bj.A04(A0T, "scenario", str3);
            }
            StringBuilder A0h = c1bp.A06 != 0 ? AnonymousClass000.A0h("markerStart called multiple times without end or cancel") : null;
            C0Lw c0Lw = c1bp.A0G;
            if (c0Lw != null) {
                final JSONArray jSONArray = new JSONArray();
                c0Lw.A00(new C0Lv() { // from class: X.1BK
                    public C1BI A00;
                    public final HashMap A01 = AnonymousClass000.A0j();

                    @Override // X.C0Lv
                    public final void A8L(C0M4 c0m4, InterfaceC05670da interfaceC05670da, String str4, int i5, long j, long j2) {
                        if (i5 <= 7) {
                            HashMap hashMap = this.A01;
                            Number number = (Number) hashMap.get(str4);
                            int intValue = number != null ? number.intValue() + 1 : 1;
                            hashMap.put(str4, Integer.valueOf(intValue));
                            if (intValue <= 1000) {
                                C1BJ c1bj2 = C1BJ.this;
                                JSONArray jSONArray2 = (JSONArray) jSONArray;
                                JSONObject A0T2 = AnonymousClass001.A0T();
                                jSONArray2.put(A0T2);
                                c1bj2.A03(A0T2, "timeSinceStart", j);
                                c1bj2.A04(A0T2, "name", str4);
                                if (c0m4 != null) {
                                    Object A00 = c1bj2.A00(A0T2, "data");
                                    C1BI c1bi = this.A00;
                                    if (c1bi == null) {
                                        c1bi = new C1BI(c1bj2);
                                        this.A00 = c1bi;
                                    }
                                    c1bi.A00 = A00;
                                    c0m4.A00(c1bi);
                                    C1BI c1bi2 = this.A00;
                                    c1bi2.A00 = null;
                                    c1bi2.A01.clear();
                                }
                            }
                        }
                    }
                });
                try {
                    A0T.put("points", jSONArray);
                } catch (JSONException e2) {
                    C06910gm.A1M(e2, "endArrayOfMaps error:");
                }
            }
            if (A0h != null) {
                c1bj.A04(A0T, "error", A0h.toString());
            }
            if (c1bp.A0A != 0) {
                C0M2 c0m2 = c1bp.A0H;
                if (c0m2 == null) {
                    c0m2 = new C0M2();
                    c1bp.A0H = c0m2;
                }
                if (!c0m2.A00.isEmpty()) {
                    final Object A00 = c1bj.A00(A0T, "metadata");
                    c0m2.A00(new C0M1() { // from class: X.1BL
                        public Object A00;

                        @Override // X.C0M1
                        public final void A8M(String str4, double d) {
                            C1BJ.this.A01(this.A00, str4, d);
                        }

                        @Override // X.C0M1
                        public final void A8N(String str4, int i5) {
                            C1BJ.this.A02(this.A00, str4, i5);
                        }

                        @Override // X.C0M1
                        public final void A8O(String str4, long j) {
                            C1BJ.this.A03(this.A00, str4, j);
                        }

                        @Override // X.C0M1
                        public final void A8P(String str4, String str5) {
                            C1BJ.this.A04(this.A00, str4, str5);
                        }

                        @Override // X.C0M1
                        public final void A8Q(String str4, boolean z) {
                            C1BJ.this.A05(this.A00, str4, z);
                        }

                        @Override // X.C0M1
                        public final void A8R(String str4, int[] iArr) {
                            JSONObject jSONObject = (JSONObject) this.A00;
                            try {
                                JSONArray jSONArray2 = new JSONArray();
                                for (int i5 : iArr) {
                                    jSONArray2.put(i5);
                                }
                                jSONObject.put(str4, jSONArray2);
                            } catch (JSONException e3) {
                                C06910gm.A1M(e3, "putIntArray error:");
                            }
                        }

                        @Override // X.C0M1
                        public final void A8S(String str4, long[] jArr) {
                            JSONObject jSONObject = (JSONObject) this.A00;
                            try {
                                JSONArray jSONArray2 = new JSONArray();
                                for (long j : jArr) {
                                    jSONArray2.put(j);
                                }
                                jSONObject.put(str4, jSONArray2);
                            } catch (JSONException e3) {
                                C06910gm.A1M(e3, "putLongArray error:");
                            }
                        }

                        @Override // X.C0M1
                        public final void A8T(String str4, String[] strArr) {
                            C1BJ.this.A09(this.A00, str4, strArr);
                        }

                        @Override // X.C0M1
                        public final void A8V(String str4) {
                            this.A00 = C1BJ.this.A00(A00, str4);
                        }
                    });
                }
            }
            if (c0m8.getMarkerId() != 196678) {
                A01(A0T);
                AnalyticsEvent analyticsEvent = new AnalyticsEvent("perf_utl");
                analyticsEvent.setExtra("perf_payload_json", A0T.toString());
                Provider provider = this.A01;
                if (provider != null && provider.get() != null) {
                    analyticsEvent.setExtra("utl_app_id", provider.get());
                }
                Provider provider2 = this.A02;
                if (provider2.get() != null) {
                    analyticsEvent.setExtra("id", provider2.get());
                }
                this.A00.reportEvent(analyticsEvent, true);
            }
        } catch (Exception e3) {
            throw e3;
        }
    }

    public C1BM(Context context, Provider provider, Provider provider2) {
        this.A00 = UnifiedTelemetryLogger.getInstance(context);
        this.A02 = provider;
        this.A01 = provider2;
    }
}
