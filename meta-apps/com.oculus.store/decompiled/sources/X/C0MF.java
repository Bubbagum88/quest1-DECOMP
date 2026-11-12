package X;

import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.IdentityHashMap;

/* renamed from: X.0MF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MF implements C0MI, C0K9 {
    public C0K9 A00;
    public InterfaceC04560Jh A01;
    public C05030Lc A02;
    public C0MI[] A03;
    public final C0MI[] A04;
    public final C0KF A05;
    public final ArrayList<C0MI> A06 = AnonymousClass000.A0t();
    public final HashMap<C0MG, C0MG> A07 = AnonymousClass000.A0w();
    public final IdentityHashMap<C05K, Integer> A08;

    public C0MF(C0KF c0kf, long[] jArr, C0MI... c0miArr) {
        this.A05 = c0kf;
        this.A04 = c0miArr;
        this.A01 = C07Q.A03(C07O.A0i) ? new C06140Pm(ImmutableList.of(), ImmutableList.of()) : c0kf.A3F(new InterfaceC04560Jh[0]);
        this.A08 = new IdentityHashMap<>();
        this.A03 = new C0MI[0];
        for (int i = 0; i < c0miArr.length; i++) {
            if (jArr[i] != 0) {
                this.A04[i] = new C0MH(c0miArr[i], jArr[i]);
            }
        }
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean A2z(C0MJ c0mj) {
        ArrayList<C0MI> arrayList = this.A06;
        if (arrayList.isEmpty()) {
            return this.A01.A2z(c0mj);
        }
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            arrayList.get(i).A2z(c0mj);
        }
        return false;
    }

    @Override // X.C0MI
    public final void A40(long j, boolean z) {
        for (C0MI c0mi : this.A03) {
            c0mi.A40(j, z);
        }
    }

    @Override // X.C0MI
    public final long A5P(C04V c04v, long j) {
        C0MI[] c0miArr = this.A03;
        if (c0miArr.length <= 0) {
            c0miArr = this.A04;
        }
        return c0miArr[0].A5P(c04v, j);
    }

    @Override // X.InterfaceC04560Jh
    public final long A5s(long j) {
        return this.A01.A5s(j);
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A5u() {
        return this.A01.A5u();
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A8T() {
        return this.A01.A8T();
    }

    @Override // X.C0MI
    public final C05030Lc AAC() {
        C05030Lc c05030Lc = this.A02;
        c05030Lc.getClass();
        return c05030Lc;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean ABg() {
        return this.A01.ABg();
    }

    @Override // X.C0MI
    public final void ACc() {
        for (C0MI c0mi : this.A04) {
            c0mi.ACc();
        }
    }

    @Override // X.InterfaceC04620Jn
    public final /* bridge */ /* synthetic */ void ADo(InterfaceC04560Jh interfaceC04560Jh) {
        C0K9 c0k9 = this.A00;
        c0k9.getClass();
        c0k9.ADo(this);
    }

    @Override // X.C0K9
    public final void AGA(C0MI c0mi) {
        ArrayList<C0MI> arrayList = this.A06;
        arrayList.remove(c0mi);
        if (arrayList.isEmpty()) {
            C0MI[] c0miArr = this.A04;
            int length = c0miArr.length;
            int i = 0;
            for (C0MI c0mi2 : c0miArr) {
                i += c0mi2.AAC().A01;
            }
            C0MG[] c0mgArr = new C0MG[i];
            int i2 = 0;
            for (int i3 = 0; i3 < length; i3++) {
                C05030Lc c05030LcAAC = c0miArr[i3].AAC();
                int i4 = c05030LcAAC.A01;
                int i5 = 0;
                while (i5 < i4) {
                    C0MG c0mg = c05030LcAAC.A02.get(i5);
                    StringBuilder sbA0l = AnonymousClass000.A0l();
                    sbA0l.append(i3);
                    sbA0l.append(":");
                    C0MG c0mg2 = new C0MG(AnonymousClass000.A0i(c0mg.A03, sbA0l), c0mg.A04);
                    this.A07.put(c0mg2, c0mg);
                    c0mgArr[i2] = c0mg2;
                    i5++;
                    i2++;
                }
            }
            this.A02 = new C05030Lc(c0mgArr);
            C0K9 c0k9 = this.A00;
            c0k9.getClass();
            c0k9.AGA(this);
        }
    }

    @Override // X.C0MI
    public final void AIo(C0K9 c0k9, long j) {
        this.A00 = c0k9;
        ArrayList<C0MI> arrayList = this.A06;
        C0MI[] c0miArr = this.A04;
        Collections.addAll(arrayList, c0miArr);
        for (C0MI c0mi : c0miArr) {
            c0mi.AIo(this, j);
        }
    }

    @Override // X.C0MI
    public final long AJd() {
        long j = -9223372036854775807L;
        for (C0MI c0mi : this.A03) {
            long jAJd = c0mi.AJd();
            if (jAJd == -9223372036854775807L) {
                if (j != -9223372036854775807L && c0mi.ALK(j) != j) {
                    throw AnonymousClass000.A0Y("Unexpected child seekToUs result.");
                }
            } else if (j == -9223372036854775807L) {
                for (C0MI c0mi2 : this.A03) {
                    if (c0mi2 == c0mi) {
                        break;
                    }
                    if (c0mi2.ALK(jAJd) != jAJd) {
                        throw AnonymousClass000.A0Y("Unexpected child seekToUs result.");
                    }
                }
                j = jAJd;
            } else if (jAJd != j) {
                throw AnonymousClass000.A0Y("Conflicting discontinuities.");
            }
        }
        return j;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final void AJq(long j) {
        this.A01.AJq(j);
    }

    @Override // X.C0MI
    public final long ALK(long j) {
        long jALK = this.A03[0].ALK(j);
        int i = 1;
        while (true) {
            C0MI[] c0miArr = this.A03;
            if (i >= c0miArr.length) {
                return jALK;
            }
            if (c0miArr[i].ALK(jALK) != jALK) {
                throw AnonymousClass000.A0Y("Unexpected child seekToUs result.");
            }
            i++;
        }
    }

    @Override // X.C0MI
    public final long ALM(C05K[] c05kArr, C0JN[] c0jnArr, boolean[] zArr, boolean[] zArr2, long j) {
        C0JL c0jl;
        long j2 = j;
        int length = c0jnArr.length;
        int[] iArr = new int[length];
        int[] iArr2 = new int[length];
        for (int i = 0; i < length; i++) {
            C05K c05k = c05kArr[i];
            Integer num = c05k == null ? null : this.A08.get(c05k);
            int iA0G = -1;
            iArr[i] = num == null ? -1 : num.intValue();
            C0JN c0jn = c0jnArr[i];
            if (c0jn != null) {
                String str = c0jn.AAB().A03;
                iA0G = AnonymousClass001.A0G(str, 0, str.indexOf(":"));
            }
            iArr2[i] = iA0G;
        }
        IdentityHashMap<C05K, Integer> identityHashMap = this.A08;
        identityHashMap.clear();
        C05K[] c05kArr2 = new C05K[length];
        C05K[] c05kArr3 = new C05K[length];
        C0JN[] c0jnArr2 = new C0JN[length];
        C0MI[] c0miArr = this.A04;
        int length2 = c0miArr.length;
        ArrayList arrayListA0u = AnonymousClass000.A0u(length2);
        int i2 = 0;
        while (i2 < length2) {
            for (int i3 = 0; i3 < length; i3++) {
                c05kArr3[i3] = iArr[i3] == i2 ? c05kArr[i3] : null;
                if (iArr2[i3] == i2) {
                    final C0JN c0jn2 = c0jnArr[i3];
                    c0jn2.getClass();
                    C0MG c0mg = this.A07.get(c0jn2.AAB());
                    c0mg.getClass();
                    final C0MG c0mg2 = c0mg;
                    c0jl = new C0JL(c0mg2, c0jn2) { // from class: X.0K3
                        public final C0MG A00;

                        {
                            super(c0jn2);
                            this.A00 = c0mg2;
                        }

                        @Override // X.C0Hf
                        public final C0MG AAB() {
                            return this.A00;
                        }

                        public final boolean equals(Object obj) {
                            if (this == obj) {
                                return true;
                            }
                            if (obj instanceof C0K3) {
                                return this.A00.equals(((C0K3) obj).A00);
                            }
                            return false;
                        }

                        public final int hashCode() {
                            return 527 + this.A00.hashCode();
                        }
                    };
                } else {
                    c0jl = null;
                }
                c0jnArr2[i3] = c0jl;
            }
            long jALM = c0miArr[i2].ALM(c05kArr3, c0jnArr2, zArr, zArr2, j2);
            if (i2 == 0) {
                j2 = jALM;
            } else if (jALM != j2) {
                throw AnonymousClass000.A0Y("Children enabled at different positions.");
            }
            boolean z = false;
            for (int i4 = 0; i4 < length; i4++) {
                if (iArr2[i4] == i2) {
                    C05K c05k2 = c05kArr3[i4];
                    c05k2.getClass();
                    c05kArr2[i4] = c05kArr3[i4];
                    AnonymousClass001.A1D(c05k2, identityHashMap, i2);
                    z = true;
                } else if (iArr[i4] == i2) {
                    C0PR.A04(AnonymousClass002.A1U(c05kArr3[i4]));
                }
            }
            if (z) {
                arrayListA0u.add(c0miArr[i2]);
            }
            i2++;
        }
        System.arraycopy(c05kArr2, 0, c05kArr, 0, length);
        this.A03 = (C0MI[]) arrayListA0u.toArray(new C0MI[0]);
        this.A01 = C07Q.A03(C07O.A0i) ? new C06140Pm(arrayListA0u, AbstractC13150i4.A01(new C2SG(4), arrayListA0u)) : this.A05.A3F(this.A03);
        return j2;
    }
}
