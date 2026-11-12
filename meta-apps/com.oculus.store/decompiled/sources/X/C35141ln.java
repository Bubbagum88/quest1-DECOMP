package X;

import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1ln, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35141ln extends AbstractC35291m2 {
    public C35171lq<C1J6, C35231lw> A00 = new C35171lq<>();
    public EnumC35191ls A01;
    public ArrayList<EnumC35191ls> A02;
    public boolean A03;
    public int A04;
    public boolean A05;
    public final WeakReference<C1JD> A06;
    public final C34021js A07;

    public C35141ln(C1JD c1jd) {
        EnumC35191ls enumC35191ls = EnumC35191ls.A04;
        this.A01 = enumC35191ls;
        this.A02 = new ArrayList<>();
        this.A06 = new WeakReference<>(c1jd);
        C34021js c34021js = new C34021js();
        c34021js._state$volatile = enumC35191ls;
        this.A07 = c34021js;
    }

    private final EnumC35191ls A00(C1J6 c1j6) {
        C35231lw value;
        HashMap<C1J6, C35181lr<C1J6, C35231lw>> map = this.A00.A00;
        C35181lr<C1J6, C35231lw> c35181lr = map.containsKey(c1j6) ? map.get(c1j6).A01 : null;
        EnumC35191ls enumC35191ls = (c35181lr == null || (value = c35181lr.getValue()) == null) ? null : value.A00;
        ArrayList<EnumC35191ls> arrayList = this.A02;
        EnumC35191ls enumC35191ls2 = arrayList.isEmpty() ? null : arrayList.get(arrayList.size() - 1);
        EnumC35191ls enumC35191ls3 = this.A01;
        if (enumC35191ls != null && enumC35191ls.compareTo(enumC35191ls3) < 0) {
            enumC35191ls3 = enumC35191ls;
        }
        return (enumC35191ls2 == null || enumC35191ls2.compareTo(enumC35191ls3) >= 0) ? enumC35191ls3 : enumC35191ls2;
    }

    private final void A01() {
        EnumC35161lp enumC35161lp;
        EnumC35161lp enumC35161lp2;
        C1JD c1jd = this.A06.get();
        if (c1jd == null) {
            throw new IllegalStateException("LifecycleOwner of this LifecycleRegistry is already garbage collected. It is too late to change lifecycle state.");
        }
        while (true) {
            C35171lq<C1J6, C35231lw> c35171lq = this.A00;
            boolean z = true;
            if (((C35151lo) c35171lq).A00 != 0) {
                C35181lr<C1J6, C35231lw> c35181lr = c35171lq.A02;
                C12060fs.A0O(c35181lr);
                EnumC35191ls enumC35191ls = c35181lr.getValue().A00;
                C35181lr<C1J6, C35231lw> c35181lr2 = this.A00.A01;
                C12060fs.A0O(c35181lr2);
                EnumC35191ls enumC35191ls2 = c35181lr2.getValue().A00;
                if (enumC35191ls != enumC35191ls2 || this.A01 != enumC35191ls2) {
                    z = false;
                }
            }
            this.A03 = false;
            if (z) {
                C34021js.A00(null, this.A01, this.A07);
                return;
            }
            EnumC35191ls enumC35191ls3 = this.A01;
            C35181lr<C1J6, C35231lw> c35181lr3 = this.A00.A02;
            C12060fs.A0O(c35181lr3);
            if (enumC35191ls3.compareTo(c35181lr3.getValue().A00) < 0) {
                C35171lq<C1J6, C35231lw> c35171lq2 = this.A00;
                C35181lr c35181lr4 = c35171lq2.A01;
                C35181lr c35181lr5 = c35171lq2.A02;
                C35251ly c35251ly = new C35251ly();
                c35251ly.A00 = c35181lr5;
                c35251ly.A01 = c35181lr4;
                c35171lq2.A03.put(c35251ly, false);
                while (c35251ly.hasNext() && !this.A03) {
                    Map.Entry entry = (Map.Entry) c35251ly.next();
                    C12060fs.A0O(entry);
                    Object key = entry.getKey();
                    C35231lw c35231lw = (C35231lw) entry.getValue();
                    while (c35231lw.A00.compareTo(this.A01) > 0 && !this.A03 && this.A00.A00.containsKey(key)) {
                        EnumC35191ls enumC35191ls4 = c35231lw.A00;
                        C12060fs.A0P(enumC35191ls4, 0);
                        int iOrdinal = enumC35191ls4.ordinal();
                        if (iOrdinal == 2) {
                            enumC35161lp2 = EnumC35161lp.ON_DESTROY;
                        } else if (iOrdinal == 3) {
                            enumC35161lp2 = EnumC35161lp.ON_STOP;
                        } else {
                            if (iOrdinal != 4) {
                                StringBuilder sb = new StringBuilder("no event down from ");
                                sb.append(c35231lw.A00);
                                throw new IllegalStateException(sb.toString());
                            }
                            enumC35161lp2 = EnumC35161lp.ON_PAUSE;
                        }
                        EnumC35191ls enumC35191lsA00 = enumC35161lp2.A00();
                        ArrayList<EnumC35191ls> arrayList = this.A02;
                        arrayList.add(enumC35191lsA00);
                        c35231lw.A00(enumC35161lp2, c1jd);
                        arrayList.remove(arrayList.size() - 1);
                    }
                }
            }
            C35181lr<C1J6, C35231lw> c35181lr6 = this.A00.A01;
            if (!this.A03 && c35181lr6 != null && this.A01.compareTo(c35181lr6.getValue().A00) > 0) {
                C35171lq<C1J6, C35231lw> c35171lq3 = this.A00;
                C35201lt c35201lt = new C35201lt(c35171lq3);
                c35171lq3.A03.put(c35201lt, false);
                while (c35201lt.hasNext() && !this.A03) {
                    Map.Entry entry2 = (Map.Entry) c35201lt.next();
                    Object key2 = entry2.getKey();
                    C35231lw c35231lw2 = (C35231lw) entry2.getValue();
                    while (c35231lw2.A00.compareTo(this.A01) < 0 && !this.A03 && this.A00.A00.containsKey(key2)) {
                        EnumC35191ls enumC35191ls5 = c35231lw2.A00;
                        ArrayList<EnumC35191ls> arrayList2 = this.A02;
                        arrayList2.add(enumC35191ls5);
                        C12060fs.A0P(enumC35191ls5, 0);
                        int iOrdinal2 = enumC35191ls5.ordinal();
                        if (iOrdinal2 == 2) {
                            enumC35161lp = EnumC35161lp.ON_START;
                        } else if (iOrdinal2 == 3) {
                            enumC35161lp = EnumC35161lp.ON_RESUME;
                        } else {
                            if (iOrdinal2 != 1) {
                                StringBuilder sb2 = new StringBuilder("no event up from ");
                                sb2.append(c35231lw2.A00);
                                throw new IllegalStateException(sb2.toString());
                            }
                            enumC35161lp = EnumC35161lp.ON_CREATE;
                        }
                        c35231lw2.A00(enumC35161lp, c1jd);
                        arrayList2.remove(arrayList2.size() - 1);
                    }
                }
            }
        }
    }

    public static final void A02(EnumC35191ls enumC35191ls, C35141ln c35141ln) {
        EnumC35191ls enumC35191ls2 = c35141ln.A01;
        if (enumC35191ls2 != enumC35191ls) {
            C1JD c1jd = c35141ln.A06.get();
            if (enumC35191ls2 == EnumC35191ls.A04 && enumC35191ls == EnumC35191ls.A03) {
                StringBuilder sb = new StringBuilder("State must be at least '");
                sb.append(EnumC35191ls.A02);
                sb.append("' to be moved to '");
                sb.append(enumC35191ls);
                sb.append("' in component ");
                sb.append(c1jd);
                throw new IllegalStateException(sb.toString());
            }
            EnumC35191ls enumC35191ls3 = EnumC35191ls.A03;
            if (enumC35191ls2 == enumC35191ls3) {
                StringBuilder sb2 = new StringBuilder("State is '");
                sb2.append(enumC35191ls3);
                sb2.append("' and cannot be moved to `");
                sb2.append(enumC35191ls);
                sb2.append("` in component ");
                sb2.append(c1jd);
                throw new IllegalStateException(sb2.toString());
            }
            c35141ln.A01 = enumC35191ls;
            if (c35141ln.A05 || c35141ln.A04 != 0) {
                c35141ln.A03 = true;
                return;
            }
            c35141ln.A05 = true;
            c35141ln.A01();
            c35141ln.A05 = false;
            if (c35141ln.A01 == enumC35191ls3) {
                c35141ln.A00 = new C35171lq<>();
            }
        }
    }

    public static final void A03(String str) {
        if (!C33781jI.A00().A03()) {
            throw new IllegalStateException(AbstractC10410d4.A0O("Method ", str, " must be called on the main thread"));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0047  */
    @Override // X.AbstractC35291m2
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(final X.C1J6 r9) {
        /*
            Method dump skipped, instructions count: 280
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35141ln.A04(X.1J6):void");
    }

    @Override // X.AbstractC35291m2
    public final void A05(C1J6 c1j6) {
        A03("removeObserver");
        this.A00.A01(c1j6);
    }

    public final void A06(EnumC35161lp enumC35161lp) {
        A03("handleLifecycleEvent");
        A02(enumC35161lp.A00(), this);
    }
}
