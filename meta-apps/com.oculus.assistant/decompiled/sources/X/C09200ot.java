package X;

import com.facebook.flexiblesampling.SamplingResult;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.IOException;
import java.io.StringWriter;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0ot, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09200ot implements InterfaceC09900qA {
    public C0F2 A00;
    public UnifiedTelemetryLogger A01;
    public C09350pB A02 = new C09350pB();
    public final C09210ou A03;

    @Override // X.InterfaceC09900qA
    public final void A3u(C0Qy c0Qy) {
        JSONObject A0W;
        AnalyticsEvent A00;
        C01970Eu c01970Eu = (C01970Eu) C12590zJ.A00(this.A03, c0Qy);
        C09350pB c09350pB = this.A02;
        synchronized (c09350pB) {
            c09350pB.A00 = "perf_utl";
            C0MO A05 = c01970Eu.A05();
            StringWriter stringWriter = new StringWriter();
            C0MN A002 = C0MN.A00();
            A05.A02 = A002;
            try {
                A002.A03(A05, stringWriter);
                A0W = new JSONObject(stringWriter.toString());
            } catch (IOException | JSONException e) {
                C0LX.A0U("UTLHoneyClientLoggerImpl", "Unable to encode extras as JSON. Error:%s", e.getMessage(), e);
                A0W = C0SA.A0W();
            }
            c09350pB.A01.putString("perf_payload_json", A0W.toString());
            A00 = c09350pB.A00();
        }
        String name = A00.getName();
        C0MO A052 = c01970Eu.A05();
        C0F2 c0f2 = this.A00;
        if (c0f2 == null || !((C05030d8) c0f2).A02.A5r(A052, name).A00) {
            this.A01.reportEvent(A00, false);
        } else {
            C0LX.A0D(name, "UTLHoneyClientLoggerImpl", "Sanitize and abort event: %s");
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0ou] */
    public C09200ot(final C0ED c0ed, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.A01 = unifiedTelemetryLogger;
        this.A03 = new InterfaceC12620zO(c0ed) { // from class: X.0ou
            public final C0ED A00;

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ Object A1F(Object obj) {
                C0MP c0mp = (C0MP) obj;
                C0MO A01 = c0mp.A01.A01();
                C0MP.A00(A01, c0mp);
                return A01;
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ Object A2V(Object obj) {
                return ((C01970Eu) obj).A05();
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A59(Object obj, String str, boolean z) {
                C0MO.A00((C0MO) obj, Boolean.valueOf(z), str);
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5A(Object obj, String str, String[] strArr) {
                C0MP A0A = ((C0MO) obj).A0A(str);
                int length = strArr.length;
                boolean[] zArr = new boolean[length];
                for (int i = 0; i < length; i++) {
                    zArr[i] = Boolean.parseBoolean(strArr[i]);
                }
                for (int i2 = 0; i2 < length; i2++) {
                    C0MP.A01(A0A, Boolean.valueOf(zArr[i2]));
                }
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5B(Object obj, String str, double d) {
                C0MO.A00((C0MO) obj, Double.valueOf(d), str);
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5C(Object obj, String str, String[] strArr) {
                C0MP A0A = ((C0MO) obj).A0A(str);
                int length = strArr.length;
                double[] dArr = new double[length];
                for (int i = 0; i < length; i++) {
                    dArr[i] = Double.parseDouble(strArr[i]);
                }
                for (int i2 = 0; i2 < length; i2++) {
                    C0MP.A01(A0A, Double.valueOf(dArr[i2]));
                }
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5D(Object obj, String str, int i) {
                C0MO.A00((C0MO) obj, Integer.valueOf(i), str);
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5F(Object obj, String str, int[] iArr) {
                C0MP A0A = ((C0MO) obj).A0A(str);
                for (int i : iArr) {
                    C0MP.A01(A0A, Integer.valueOf(i));
                }
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5G(Object obj, String str, long j) {
                C0MO.A00((C0MO) obj, Long.valueOf(j), str);
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5H(Object obj, String str, long[] jArr) {
                C0MP A0A = ((C0MO) obj).A0A(str);
                for (long j : jArr) {
                    C0MP.A01(A0A, Long.valueOf(j));
                }
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5I(Object obj, String str, String[] strArr) {
                C0MP A0A = ((C0MO) obj).A0A(str);
                int length = strArr.length;
                long[] jArr = new long[length];
                for (int i = 0; i < length; i++) {
                    jArr[i] = Long.parseLong(strArr[i]);
                }
                for (int i2 = 0; i2 < length; i2++) {
                    C0MP.A01(A0A, Long.valueOf(jArr[i2]));
                }
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ Object A5J(Object obj, String str) {
                return ((C0MO) obj).A0B(str);
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5K(Object obj, String str, String str2) {
                C0MO.A00((C0MO) obj, str2, str);
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A5M(Object obj, String str, String[] strArr) {
                C0MP A0A = ((C0MO) obj).A0A(str);
                for (String str2 : strArr) {
                    C0MP.A01(A0A, str2);
                }
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A6C(Object obj, long j) {
                ((C01970Eu) obj).A01(j);
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ Object A6O() {
                C0ED c0ed2 = this.A00;
                EnumC02000Ex enumC02000Ex = EnumC02000Ex.CLIENT_EVENT;
                if (SamplingResult.A00 == null) {
                    SamplingResult.A00 = new SamplingResult();
                }
                C01970Eu A01 = C0ED.A01(c0ed2, enumC02000Ex, null, "perf");
                A01.A09();
                long tag = C0F3.HAS_DOWNLOADED_SAMPLING_POLICY.getTag() | A01.A02;
                A01.A02 = tag;
                A01.A02 = C0F3.IS_EVENT_LOGGED_UNSAMPLED.getTag() | tag;
                return A01;
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ Object A6P(Object obj, String str, int i) {
                return ((C0MO) obj).A0A(str);
            }

            {
                this.A00 = c0ed;
            }

            @Override // X.InterfaceC12620zO
            public final /* bridge */ /* synthetic */ void A1w(Object obj, Object obj2, String str) {
            }
        };
    }
}
