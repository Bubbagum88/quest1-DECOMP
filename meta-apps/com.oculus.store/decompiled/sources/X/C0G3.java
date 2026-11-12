package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.text.NumberFormat;
import java.util.List;
import java.util.Map;

/* renamed from: X.0G3, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0G3 {
    static void A00(C0G3 c0g3, C0GE c0ge, NumberFormat numberFormat, double d) {
        c0g3.A1V(c0ge, numberFormat.format(d));
    }

    void A1U(C0GG c0gg);

    void A1V(C0GE c0ge, String str);

    void A1W(C0GE c0ge, String str);

    void A1Y(String str);

    void A1a(String str);

    void A1f(String str, int i, long j, long j2, long j3, long j4);

    void A1g(String str, int i, long j, long j2, long j3, long j4);

    void A1u(String str);

    void A1v(String str);

    void A1w(long j, long j2, long j3);

    void A4R(C0SU c0su);

    C05150Lo A5H();

    C0HS A69();

    Map<String, String> A6A();

    void ALo(InbandTelemetryBweEstimate inbandTelemetryBweEstimate);

    /* JADX WARN: Incorrect types in method signature: (JJJJLX/0SU;[LX/0SU;LX/0SU;LX/0SU;ILjava/util/List<+LX/0GH;>;Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;F)V */
    void AMx(C0SU c0su, C0SU c0su2, C0SU c0su3, String str, String str2, String str3, String str4, String str5, List list, C0SU[] c0suArr, float f, int i, long j, long j2, long j3, long j4, boolean z);

    void ANo(C02680Bq c02680Bq);

    void ANp(C0SU[] c0suArr);

    void ANq(boolean z);

    void ANr(boolean z);

    void ANw(long j);

    void AO1(C0HA c0ha);

    void AO2(C0HA c0ha);
}
