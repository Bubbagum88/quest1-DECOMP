package X;

import android.net.Uri;
import androidx.media3.common.StreamKey;
import java.util.Arrays;
import java.util.List;
import java.util.Map;
import java.util.UUID;

/* renamed from: X.0LC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LC implements C05C {
    public static final C05C A00 = new C0LC();

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v22, types: [X.0Pp] */
    /* JADX WARN: Type inference failed for: r9v4, types: [X.0QL] */
    @Override // X.C05C
    public final InterfaceC05550Ne A3C(C0LI c0li, C0D4 c0d4, int i) {
        C0RF c0rf;
        boolean zA0d = C12060fs.A0d(c0d4, c0li);
        C0LW c0lw = new C0LW(c0d4);
        C0RF c0rf2 = null;
        Object objA0b = AnonymousClass000.A0b();
        final C06180Pr c06180Pr = new C06180Pr();
        C0LN c0ln = new C0LN();
        C0JP c0jp = new C0JP(i);
        C0L3 c0l3 = c0li.A03;
        c0l3.getClass();
        C0QC c0qc = new C0QC();
        c0qc.A01 = zA0d;
        final List<StreamKey> list = c0l3.A07;
        if (!list.isEmpty()) {
            c06180Pr = new InterfaceC06170Pq(c06180Pr, list) { // from class: X.0Pp
                public final InterfaceC06170Pq A00;
                public final List<StreamKey> A01;

                {
                    this.A00 = c06180Pr;
                    this.A01 = list;
                }

                @Override // X.InterfaceC06170Pq
                public final InterfaceC05000Kz<C0QO> A3R() {
                    return new C04990Ky(this.A00.A3R(), this.A01);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/0Q2;LX/0Q3;)LX/0Kz<LX/0QO;>; */
                @Override // X.InterfaceC06170Pq
                public final InterfaceC05000Kz A3S(C0Q3 c0q3, C0Q2 c0q2) {
                    return new C04990Ky(this.A00.A3S(c0q3, c0q2), this.A01);
                }
            };
        }
        C06190Ps c06190Ps = C06190Ps.$redex_init_class;
        C0LG c0lg = c0l3.A02;
        if (c0lg == null) {
            c0rf = C0QL.A00;
        } else {
            synchronized (objA0b) {
                if (!AbstractC006402v.A00(c0lg, null)) {
                    C02720Bu c02720Bu = new C02720Bu();
                    c02720Bu.A02 = null;
                    Uri uri = c0lg.A00;
                    C0LB c0lb = new C0LB(c02720Bu, uri == null ? null : uri.toString(), c0lg.A07);
                    C0RV<Map.Entry<String, String>> c0rvA0K = c0lg.A03.entrySet().A0K();
                    while (c0rvA0K.hasNext()) {
                        Map.Entry entryA0x = AnonymousClass001.A0x(c0rvA0K);
                        String strA0m = AnonymousClass001.A0m(entryA0x);
                        String str = (String) entryA0x.getValue();
                        strA0m.getClass();
                        str.getClass();
                        Map<String, String> map = c0lb.A00;
                        synchronized (map) {
                            map.put(strA0m, str);
                        }
                    }
                    C0JS c0js = new C0JS();
                    UUID uuid = c0lg.A05;
                    InterfaceC05100Lj interfaceC05100Lj = C0RM.A03;
                    c0js.A02 = uuid;
                    c0js.A00 = interfaceC05100Lj;
                    c0js.A03 = c0lg.A08;
                    c0js.A04 = c0lg.A09;
                    c0js.A01(AbstractC09770bk.A03(c0lg.A01));
                    C0RF c0rfA00 = c0js.A00(c0lb);
                    byte[] bArr = c0lg.A0A;
                    byte[] bArrCopyOf = bArr != null ? Arrays.copyOf(bArr, bArr.length) : null;
                    C0PR.A04(c0rfA00.A0A.isEmpty());
                    c0rfA00.A06 = bArrCopyOf;
                    c0rf2 = c0rfA00;
                }
                c0rf2.getClass();
            }
            c0rf = c0rf2;
        }
        return new C06190Ps(c0li, c0rf, c0lw, c0qc, new C06250Py(c0lw, c06180Pr, c0jp), c0ln, c0jp);
    }
}
