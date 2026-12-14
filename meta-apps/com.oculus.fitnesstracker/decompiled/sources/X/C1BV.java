package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.redex.IDxProviderShape8S0100000_1;
import java.util.Arrays;
import javax.inject.Provider;

/* renamed from: X.1BV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BV {
    public C15481Bk A00;
    public Provider A01;
    public C0MB[] A02;
    public InterfaceC17131fn[] A03;
    public final C0GX A04;
    public final C0GZ A05;
    public final C15531Bq A06;
    public final InterfaceC02370Lq A07;
    public final C15551Bt A08;
    public final C0MF A09;
    public final InterfaceC05710de A0A;

    public final QuickPerformanceLogger A00() {
        InterfaceC05710de interfaceC05710de;
        C15431Be c15431Be = new C15431Be();
        C0MB[] c0mbArr = this.A02;
        if (c0mbArr != null) {
            synchronized (c15431Be) {
                QuickPerformanceLogger quickPerformanceLogger = c15431Be.A00;
                if (quickPerformanceLogger == null) {
                    c15431Be.A01.addAll(Arrays.asList(c0mbArr));
                } else {
                    int length = c0mbArr.length;
                    for (C0MB c0mb : c0mbArr) {
                        ((C0RL) c0mb).A00 = quickPerformanceLogger;
                    }
                    C1BS c1bs = c15431Be.A02;
                    C0GZ c0gz = c1bs.A00;
                    if (c0gz != null && (interfaceC05710de = c1bs.A05) != null) {
                        C0MB[] c0mbArr2 = c1bs.A06;
                        if (c0mbArr2 != null) {
                            int length2 = c0mbArr2.length;
                            C0MB[] c0mbArr3 = (C0MB[]) Arrays.copyOf(c0mbArr2, length2 + length);
                            System.arraycopy(c0mbArr, 0, c0mbArr3, length2, length);
                            c0mbArr = c0mbArr3;
                        }
                        c1bs = new C1BS(c0gz, c1bs.A04, interfaceC05710de, c0mbArr);
                    }
                    c15431Be.A02 = c1bs;
                }
            }
        }
        Provider provider = this.A01;
        C15531Bq c15531Bq = this.A06;
        C0GZ c0gz2 = this.A05;
        C0GX c0gx = this.A04;
        C15481Bk c15481Bk = this.A00;
        C15551Bt c15551Bt = this.A08;
        InterfaceC02370Lq interfaceC02370Lq = this.A07;
        InterfaceC17131fn[] interfaceC17131fnArr = this.A03;
        IDxProviderShape8S0100000_1 iDxProviderShape8S0100000_1 = interfaceC17131fnArr == null ? null : new IDxProviderShape8S0100000_1(interfaceC17131fnArr, 2);
        IDxProviderShape8S0100000_1 iDxProviderShape8S0100000_12 = new IDxProviderShape8S0100000_1(this.A09, 2);
        C01860Id.A02(iDxProviderShape8S0100000_12);
        return new C1BQ(c0gx, c0gz2, c15531Bq, interfaceC02370Lq, c15481Bk, c15551Bt, c15431Be, this.A0A, provider, iDxProviderShape8S0100000_1, iDxProviderShape8S0100000_12);
    }

    public final void A01(C15481Bk c15481Bk) {
        this.A00 = c15481Bk;
    }

    public final void A02(Provider provider) {
        this.A01 = provider;
    }

    public final void A03(C0MB... c0mbArr) {
        this.A02 = c0mbArr;
    }

    public final void A04(InterfaceC17131fn... interfaceC17131fnArr) {
        this.A03 = interfaceC17131fnArr;
    }

    public C1BV(C0GX c0gx, C0GZ c0gz, C15531Bq c15531Bq, InterfaceC02370Lq interfaceC02370Lq, C15481Bk c15481Bk, C15551Bt c15551Bt, C0MF c0mf, InterfaceC05710de interfaceC05710de, Provider provider) {
        this.A01 = provider;
        this.A06 = c15531Bq;
        this.A05 = c0gz;
        this.A04 = c0gx;
        this.A00 = c15481Bk;
        this.A08 = c15551Bt;
        this.A07 = interfaceC02370Lq;
        this.A0A = interfaceC05710de;
        this.A09 = c0mf;
    }
}
