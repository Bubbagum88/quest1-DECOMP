package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0G2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G2 implements C0G3 {
    public final C0G3 A00;
    public final List<C0G3> A01;

    public C0G2(C0G3 c0g3, List<? extends C0G3> list) {
        this.A00 = c0g3;
        this.A01 = AbstractC11420ej.A0F(list);
    }

    public static C0G3 A00(Iterator it) {
        return (C0G3) it.next();
    }

    public static Iterator A01(C0G2 c0g2) {
        return c0g2.A01.iterator();
    }

    @Override // X.C0G3
    public final void A1U(C0GG c0gg) {
        C12060fs.A0P(c0gg, 0);
        this.A00.A1U(c0gg);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1U(c0gg);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A1V(C0GE c0ge, String str) {
        C12060fs.A0T(c0ge, str);
        this.A00.A1V(c0ge, str);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1V(c0ge, str);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A1W(C0GE c0ge, String str) {
        C12060fs.A0T(c0ge, str);
        this.A00.A1W(c0ge, str);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1W(c0ge, str);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A1Y(String str) {
        C12060fs.A0P(str, 0);
        this.A00.A1Y(str);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1Y(str);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A1a(String str) {
        C12060fs.A0P(str, 0);
        this.A00.A1a(str);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1a(str);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A1f(String str, int i, long j, long j2, long j3, long j4) {
        C12060fs.A0P(str, 5);
        this.A00.A1f(str, i, j, j2, j3, j4);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1f(str, i, j, j2, j3, j4);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A1g(String str, int i, long j, long j2, long j3, long j4) {
        this.A00.A1g(str, i, j, j2, j3, j4);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1g(str, i, j, j2, j3, j4);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A1u(String str) {
        C12060fs.A0P(str, 0);
        this.A00.A1u(str);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1u(str);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A1v(String str) {
        C12060fs.A0P(str, 0);
        this.A00.A1v(str);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1v(str);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A1w(long j, long j2, long j3) {
        this.A00.A1w(j, j2, j3);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A1w(j, j2, j3);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void A4R(C0SU c0su) {
        C12060fs.A0P(c0su, 0);
        this.A00.A4R(c0su);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).A4R(c0su);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final C05150Lo A5H() {
        return this.A00.A5H();
    }

    @Override // X.C0G3
    public final /* synthetic */ C0HS A69() {
        return AbstractC03780Gc.A00(this);
    }

    @Override // X.C0G3
    public final Map<String, String> A6A() {
        LinkedHashMap linkedHashMap = new LinkedHashMap(this.A00.A6A());
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                Iterator itA10 = AnonymousClass002.A10(A00(itA01).A6A());
                while (itA10.hasNext()) {
                    Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                    String strA0m = AnonymousClass001.A0m(entryA0x);
                    String str = (String) entryA0x.getValue();
                    if (!linkedHashMap.containsKey(strA0m)) {
                        linkedHashMap.put(strA0m, str);
                    }
                }
            } catch (Exception unused) {
            }
        }
        return Collections.unmodifiableMap(linkedHashMap);
    }

    @Override // X.C0G3
    public final void ALo(InbandTelemetryBweEstimate inbandTelemetryBweEstimate) {
        C12060fs.A0P(inbandTelemetryBweEstimate, 0);
        this.A00.ALo(inbandTelemetryBweEstimate);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).ALo(inbandTelemetryBweEstimate);
            } catch (Exception unused) {
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (JJJJLX/0SU;[LX/0SU;LX/0SU;LX/0SU;ILjava/util/List<+LX/0GH;>;Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;F)V */
    @Override // X.C0G3
    public final void AMx(C0SU c0su, C0SU c0su2, C0SU c0su3, String str, String str2, String str3, String str4, String str5, List list, C0SU[] c0suArr, float f, int i, long j, long j2, long j3, long j4, boolean z) {
        C12060fs.A0P(c0suArr, 5);
        C12060fs.A0P(list, 9);
        this.A00.AMx(c0su, c0su2, c0su3, str, str2, str3, str4, str5, list, c0suArr, f, i, j, j2, j3, j4, z);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).AMx(c0su, c0su2, c0su3, str, str2, str3, str4, str5, list, c0suArr, f, i, j, j2, j3, j4, z);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void ANo(C02680Bq c02680Bq) {
        this.A00.ANo(c02680Bq);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).ANo(c02680Bq);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void ANp(C0SU[] c0suArr) {
        C12060fs.A0P(c0suArr, 0);
        this.A00.ANp(c0suArr);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).ANp(c0suArr);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void ANq(boolean z) {
        this.A00.ANq(z);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).ANq(z);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void ANr(boolean z) {
        this.A00.ANr(z);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).ANr(z);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void ANw(long j) {
        this.A00.ANw(j);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).ANw(j);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void AO1(C0HA c0ha) {
        this.A00.AO1(c0ha);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).AO1(c0ha);
            } catch (Exception unused) {
            }
        }
    }

    @Override // X.C0G3
    public final void AO2(C0HA c0ha) {
        this.A00.AO2(c0ha);
        Iterator itA01 = A01(this);
        while (itA01.hasNext()) {
            try {
                A00(itA01).AO2(c0ha);
            } catch (Exception unused) {
            }
        }
    }
}
