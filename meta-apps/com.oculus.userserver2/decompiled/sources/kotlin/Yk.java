package kotlin;

import java.io.IOException;
import java.util.List;

/* loaded from: classes2.dex */
public interface Yk {
    public int A00;
    public final C0131Yy A01;
    public final Yb A02;
    public final Yf A03;
    public final Z7 A04;
    public final int A05;
    public final List<ZU> A06;

    final default Yo A00(C0131Yy c0131Yy) throws IOException {
        return A01(c0131Yy, this.A02, this.A03, this.A04);
    }

    final default Yo A01(C0131Yy c0131Yy, Yb yb, Yf yf, Z7 z7) throws IOException {
        String A0G;
        int i = this.A05;
        List<ZU> list = this.A06;
        if (i >= list.size()) {
            throw C0122Wf.A06();
        }
        int i2 = this.A00 + 1;
        this.A00 = i2;
        Z7 z72 = this.A04;
        if (z72 != null) {
            aO aOVar = c0131Yy.A03;
            String str = aOVar.A02;
            aO aOVar2 = this.A02.A0D.A02.A0A;
            if (!str.equals(aOVar2.A02) || aOVar.A00 != aOVar2.A00) {
                StringBuilder A0M = AnonymousClass00.A0M("network interceptor ");
                A0M.append(list.get(i - 1));
                A0G = AnonymousClass00.A0G(" must retain the same host and port", A0M);
                throw AnonymousClass00.A0A(A0G);
            }
        }
        if (z72 == null || i2 <= 1) {
            int i3 = i + 1;
            Yk yk = new Yk(list, c0131Yy, yb, yf, z7, i3);
            ZU zu = list.get(i);
            Yo A1X = zu.A1X(yk);
            if (z7 == null || i3 >= list.size() || yk.A00 == 1) {
                if (A1X != null) {
                    return A1X;
                }
                StringBuilder A0N = AnonymousClass00.A0N("interceptor ");
                A0N.append(zu);
                throw AnonymousClass00.A0B(AnonymousClass00.A0G(" returned null", A0N));
            }
            StringBuilder A0M2 = AnonymousClass00.A0M("network interceptor ");
            A0M2.append(zu);
            A0G = AnonymousClass00.A0G(" must call proceed() exactly once", A0M2);
        } else {
            StringBuilder A0M3 = AnonymousClass00.A0M("network interceptor ");
            A0M3.append(list.get(i - 1));
            A0G = AnonymousClass00.A0G(" must call proceed() exactly once", A0M3);
        }
        throw AnonymousClass00.A0A(A0G);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/ZU;>;LX/Yf;LX/Z7;Lokhttp3/Connection;ILX/Yy;)V */
    default Yk(List list, C0131Yy c0131Yy, Yb yb, Yf yf, Z7 z7, int i) {
        this.A06 = list;
        this.A02 = yb;
        this.A03 = yf;
        this.A04 = z7;
        this.A05 = i;
        this.A01 = c0131Yy;
    }
}
