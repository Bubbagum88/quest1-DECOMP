package X;

import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Eu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01970Eu {
    public C0MO A00;
    public long A01;
    public long A02 = 0;
    public C0ED A03;
    public EnumC02000Ex A04;
    public C0MO A05;
    public String A06;
    public String A07;
    public boolean A08;
    public volatile boolean A09;

    public boolean A09() {
        this.A08 = true;
        return true;
    }

    private final void A00() {
        String str;
        if (!this.A08) {
            String str2 = this.A06;
            if (str2 == null) {
                str2 = "null";
            }
            str = AnonymousClass002.A07("isSampled was not invoked for ", str2, "how can you have known?");
        } else if (this.A09) {
            return;
        } else {
            str = "Expected mutability";
        }
        throw AnonymousClass000.A0A(str);
    }

    public String A06() {
        if (this.A08) {
            return this.A06;
        }
        String str = this.A06;
        if (str == null) {
            str = "null";
        }
        throw AnonymousClass000.A0A(AnonymousClass002.A07("isSampled was not invoked for ", str, "how can you have known?"));
    }

    public void A08(Map map) {
        if (map != null) {
            Iterator A0V = AnonymousClass000.A0V(map);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                A04((String) A0W.getKey(), (String) A0W.getValue());
            }
        }
    }

    public C01970Eu A02(Boolean bool, String str) {
        A00();
        C0MO.A00(A05(), bool, str);
        synchronized (this) {
            if (bool != null) {
                this.A01 += 4;
            }
        }
        return this;
    }

    public C01970Eu A03(Number number, String str) {
        A00();
        C0MO.A00(A05(), number, str);
        synchronized (this) {
            if (number != null) {
                this.A01 += 4;
            }
        }
        return this;
    }

    public C01970Eu A04(String str, String str2) {
        A00();
        C0MO.A00(A05(), str2, str);
        synchronized (this) {
            if (str2 != null) {
                this.A01 += str2.length();
            }
        }
        return this;
    }

    public C0MO A05() {
        EnumC02000Ex enumC02000Ex;
        A00();
        if (this.A00 == null) {
            C0MO A01 = this.A03.A0C.A01();
            this.A00 = A01;
            C0MO c0mo = this.A05;
            if (c0mo != null && (enumC02000Ex = this.A04) != null) {
                c0mo.A0E(A01, enumC02000Ex.getExtraJsonKey());
            }
        }
        return this.A00;
    }

    public String A07() {
        return this.A07;
    }

    public C01970Eu A01(long j) {
        A00();
        return this;
    }
}
