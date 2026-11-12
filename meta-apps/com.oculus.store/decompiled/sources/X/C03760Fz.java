package X;

import android.util.Pair;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Fz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03760Fz implements C0G3 {
    public String A00;
    public String A01;
    public String A02;
    public final /* synthetic */ C0G1 A07 = new C0G1();
    public List<C0GG> A04 = new CopyOnWriteArrayList();
    public List<Pair<C0GE, String>> A03 = new CopyOnWriteArrayList();
    public final AtomicReference<String> A06 = new AtomicReference<>();
    public final StringBuilder A05 = AnonymousClass000.A0l();

    @Override // X.C0G3
    public final void A1U(C0GG c0gg) {
        C12060fs.A0P(c0gg, 0);
        this.A04.add(c0gg);
    }

    @Override // X.C0G3
    public final void A1V(C0GE c0ge, String str) {
        C12060fs.A0T(c0ge, str);
        this.A03.add(new Pair<>(c0ge, str));
    }

    @Override // X.C0G3
    public final void A1W(C0GE c0ge, String str) {
        C12060fs.A0T(c0ge, str);
        StringBuilder sb = this.A05;
        AnonymousClass003.A13(sb);
        sb.append(c0ge.shortName);
        sb.append(" ");
        sb.append(str);
    }

    @Override // X.C0G3
    public final void A1Y(String str) {
        C12060fs.A0P(str, 0);
        this.A06.set(str);
    }

    @Override // X.C0G3
    public final void A1a(String str) {
        C12060fs.A0P(str, 0);
    }

    @Override // X.C0G3
    public final void A1f(String str, int i, long j, long j2, long j3, long j4) {
        C12060fs.A0P(str, 5);
    }

    @Override // X.C0G3
    public final void A1g(String str, int i, long j, long j2, long j3, long j4) {
        if (str == null) {
            str = "unknown";
        }
        StringBuilder sbA0u = AnonymousClass002.A0u(str);
        sbA0u.append(":[");
        sbA0u.append(j);
        AnonymousClass002.A1B("-", sbA0u, j2);
        sbA0u.append(j3);
        sbA0u.append("-");
        sbA0u.append(j4);
        this.A02 = AnonymousClass002.A0s(sbA0u);
    }

    @Override // X.C0G3
    public final void A1u(String str) {
        C12060fs.A0P(str, 0);
        this.A00 = str;
    }

    @Override // X.C0G3
    public final void A1v(String str) {
        C12060fs.A0P(str, 0);
        this.A01 = str;
    }

    @Override // X.C0G3
    public final void A1w(long j, long j2, long j3) {
    }

    @Override // X.C0G3
    public final void A4R(C0SU c0su) {
        C12060fs.A0P(c0su, 0);
    }

    @Override // X.C0G3
    public final C05150Lo A5H() {
        return null;
    }

    @Override // X.C0G3
    public final C0HS A69() {
        return AbstractC03780Gc.A00(this.A07);
    }

    @Override // X.C0G3
    public final Map<String, String> A6A() {
        return C13880jg.A00;
    }

    @Override // X.C0G3
    public final void ALo(InbandTelemetryBweEstimate inbandTelemetryBweEstimate) {
        C12060fs.A0P(inbandTelemetryBweEstimate, 0);
    }

    /* JADX WARN: Incorrect types in method signature: (JJJJLX/0SU;[LX/0SU;LX/0SU;LX/0SU;ILjava/util/List<+LX/0GH;>;Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;F)V */
    @Override // X.C0G3
    public final void AMx(C0SU c0su, C0SU c0su2, C0SU c0su3, String str, String str2, String str3, String str4, String str5, List list, C0SU[] c0suArr, float f, int i, long j, long j2, long j3, long j4, boolean z) {
        this.A04.clear();
        this.A03.clear();
        this.A02 = null;
        this.A00 = null;
        this.A01 = null;
        this.A06.set(null);
        this.A05.setLength(0);
    }

    @Override // X.C0G3
    public final void ANo(C02680Bq c02680Bq) {
    }

    @Override // X.C0G3
    public final void ANp(C0SU[] c0suArr) {
        C12060fs.A0P(c0suArr, 0);
    }

    @Override // X.C0G3
    public final void ANq(boolean z) {
    }

    @Override // X.C0G3
    public final void ANr(boolean z) {
    }

    @Override // X.C0G3
    public final void ANw(long j) {
    }

    @Override // X.C0G3
    public final void AO1(C0HA c0ha) {
    }

    @Override // X.C0G3
    public final void AO2(C0HA c0ha) {
    }
}
