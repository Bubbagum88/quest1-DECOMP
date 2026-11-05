package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1h7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1h7 {
    public final Map<C1JP, C1hH> A00 = AnonymousClass000.A0l();
    public final C1JP A01;
    public final C1hH A02;

    public final C1h3 A00(C1JP c1jp) {
        C1hH c1hH;
        C1hH c1hH2;
        Map<C1JP, C1hH> map = this.A00;
        if (map.containsKey(c1jp)) {
            map.get(c1jp);
            c1hH2 = map.get(c1jp);
        } else {
            C1JP c1jp2 = this.A01;
            if (!map.containsKey(c1jp2)) {
                c1hH = this.A02;
                return c1hH.A00;
            }
            c1hH2 = map.get(c1jp2);
        }
        c1hH = c1hH2;
        return c1hH.A00;
    }

    public final C1h3 A01(C1JP c1jp) {
        C1hH c1hH;
        C1hH c1hH2;
        Map<C1JP, C1hH> map = this.A00;
        if (map.containsKey(c1jp)) {
            map.get(c1jp);
            c1hH2 = map.get(c1jp);
        } else {
            C1JP c1jp2 = this.A01;
            if (!map.containsKey(c1jp2)) {
                c1hH = this.A02;
                return c1hH.A01;
            }
            c1hH2 = map.get(c1jp2);
        }
        c1hH = c1hH2;
        return c1hH.A01;
    }

    public final Map<String, C1gC> A02(C1JP c1jp) {
        C1hH c1hH;
        C1hH c1hH2;
        Map<C1JP, C1hH> map = this.A00;
        if (!map.containsKey(c1jp) || map.get(c1jp).A02 == null) {
            C1JP c1jp2 = this.A01;
            if (!map.containsKey(c1jp2)) {
                c1hH = this.A02;
                return c1hH.A02;
            }
            c1hH2 = map.get(c1jp2);
        } else {
            c1hH2 = map.get(c1jp);
        }
        c1hH = c1hH2;
        return c1hH.A02;
    }

    public final void A03(C1JP c1jp, C1hH c1hH) {
        Map<C1JP, C1hH> map = this.A00;
        if (map.containsKey(c1jp)) {
            map.remove(c1jp);
        }
        map.put(c1jp, c1hH);
    }

    public C1h7(C1JP c1jp) {
        this.A01 = c1jp;
        C1hH c1hH = new C1hH(new C1hN(new C1hB(), 2).A00(), new C1hN(new C1hB(), 1).A00(), AnonymousClass000.A0l());
        this.A02 = c1hH;
        this.A00.put(c1jp, c1hH);
    }
}
