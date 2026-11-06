package X;

import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import com.google.common.collect.ByFunctionOrdering;
import com.google.common.collect.CompoundOrdering;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.ReverseNaturalOrdering;
import java.io.IOException;
import java.util.AbstractList;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0dH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10540dH extends C0S9 implements Handler.Callback {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public C0SU A04;
    public InterfaceC10630dQ A05;
    public InterfaceC10920dt A06;
    public C10950dw A07;
    public AbstractC10590dM A08;
    public AbstractC10590dM A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public final C06600Rj A0E;
    public final C06430Qq A0F;
    public final InterfaceC10040cK A0G;
    public final AnonymousClass068 A0H;
    public final Handler A0I;

    public C10540dH(Looper looper, InterfaceC10040cK interfaceC10040cK, AnonymousClass068 anonymousClass068) {
        super(3);
        this.A0H = anonymousClass068;
        this.A0I = looper == null ? null : new Handler(looper, this);
        this.A0G = interfaceC10040cK;
        this.A0E = new C06600Rj(1);
        this.A0F = new C06430Qq();
        this.A02 = -9223372036854775807L;
        this.A03 = -9223372036854775807L;
        this.A0B = false;
    }

    private long A00() {
        if (this.A01 == -1) {
            return Long.MAX_VALUE;
        }
        this.A09.getClass();
        if (this.A01 < this.A09.A75()) {
            return this.A09.A74(this.A01);
        }
        return Long.MAX_VALUE;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A01() {
        /*
            r4 = this;
            boolean r0 = r4.A0B
            if (r0 != 0) goto L29
            X.0SU r0 = r4.A04
            java.lang.String r1 = r0.A0b
            java.lang.String r0 = "application/cea-608"
            boolean r0 = X.AbstractC006402v.A00(r1, r0)
            if (r0 != 0) goto L29
            X.0SU r0 = r4.A04
            java.lang.String r1 = r0.A0b
            java.lang.String r0 = "application/x-mp4-cea-608"
            boolean r0 = X.AbstractC006402v.A00(r1, r0)
            if (r0 != 0) goto L29
            X.0SU r0 = r4.A04
            java.lang.String r1 = r0.A0b
            java.lang.String r0 = "application/cea-708"
            boolean r0 = X.AbstractC006402v.A00(r1, r0)
            r3 = 0
            if (r0 == 0) goto L2a
        L29:
            r3 = 1
        L2a:
            java.lang.String r2 = "Legacy decoding is disabled, can't handle "
            X.0SU r0 = r4.A04
            java.lang.String r1 = r0.A0b
            java.lang.String r0 = " samples (expected application/x-media3-cues)."
            java.lang.String r0 = X.AbstractC10410d4.A0O(r2, r1, r0)
            X.C0PR.A06(r3, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10540dH.A01():void");
    }

    private void A02() {
        AbstractC09850by<C10560dJ> abstractC09850by = C0VF.A02;
        ImmutableList immutableListOf = ImmutableList.of();
        C0PR.A04(AnonymousClass002.A1I((this.A03 > (-9223372036854775807L) ? 1 : (this.A03 == (-9223372036854775807L) ? 0 : -1))));
        A05(new C0VF(immutableListOf));
    }

    private void A03() {
        this.A07 = null;
        this.A01 = -1;
        AbstractC10590dM abstractC10590dM = this.A09;
        if (abstractC10590dM != null) {
            abstractC10590dM.A03();
            this.A09 = null;
        }
        AbstractC10590dM abstractC10590dM2 = this.A08;
        if (abstractC10590dM2 != null) {
            abstractC10590dM2.A03();
            this.A08 = null;
        }
    }

    private void A04() {
        A03();
        InterfaceC10920dt interfaceC10920dt = this.A06;
        interfaceC10920dt.getClass();
        interfaceC10920dt.AJx();
        this.A06 = null;
        this.A00 = 0;
        this.A0D = true;
        InterfaceC10040cK interfaceC10040cK = this.A0G;
        C0SU c0su = this.A04;
        c0su.getClass();
        InterfaceC10920dt interfaceC10920dtA3J = interfaceC10040cK.A3J(c0su);
        this.A06 = interfaceC10920dtA3J;
        interfaceC10920dtA3J.AM1(super.A02);
    }

    private void A05(C0VF c0vf) {
        Handler handler = this.A0I;
        if (handler != null) {
            AnonymousClass001.A11(handler, c0vf, 1);
            return;
        }
        AnonymousClass068 anonymousClass068 = this.A0H;
        anonymousClass068.ADr(c0vf.A00);
        anonymousClass068.ADq(c0vf);
    }

    @Override // X.C0S9
    public final void A0S() {
        this.A04 = null;
        this.A02 = -9223372036854775807L;
        A02();
        this.A03 = -9223372036854775807L;
        if (this.A06 != null) {
            A03();
            InterfaceC10920dt interfaceC10920dt = this.A06;
            interfaceC10920dt.getClass();
            interfaceC10920dt.AJx();
            this.A06 = null;
            this.A00 = 0;
        }
    }

    @Override // X.C0S9
    public final void A0T(long j, boolean z) {
        this.A03 = j;
        InterfaceC10630dQ interfaceC10630dQ = this.A05;
        if (interfaceC10630dQ != null) {
            interfaceC10630dQ.clear();
        }
        A02();
        this.A0A = false;
        this.A0C = false;
        this.A02 = -9223372036854775807L;
        C0SU c0su = this.A04;
        if (c0su == null || AbstractC006402v.A00(c0su.A0b, "application/x-media3-cues")) {
            return;
        }
        if (this.A00 != 0) {
            A04();
            return;
        }
        A03();
        InterfaceC10920dt interfaceC10920dt = this.A06;
        interfaceC10920dt.getClass();
        interfaceC10920dt.flush();
        interfaceC10920dt.AM1(super.A02);
    }

    @Override // X.C0S9
    public final void A0U(C0PM c0pm, C0SU[] c0suArr, long j, long j2) {
        C0SU c0su = c0suArr[0];
        this.A04 = c0su;
        if (AbstractC006402v.A00(c0su.A0b, "application/x-media3-cues")) {
            this.A05 = this.A04.A08 == 1 ? new InterfaceC10630dQ() { // from class: X.0c2
                public static final AbstractC09850by<C09900c6> A01 = new CompoundOrdering(new ByFunctionOrdering(new C2SG(6), NaturalOrdering.A00), new ByFunctionOrdering(new C2SG(7), ReverseNaturalOrdering.A00));
                public final List<C09900c6> A00 = AnonymousClass000.A0t();

                /* JADX WARN: Removed duplicated region for block: B:6:0x0028  */
                @Override // X.InterfaceC10630dQ
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final boolean A1c(X.C09900c6 r11, long r12) {
                    /*
                        r10 = this;
                        long r3 = r11.A02
                        r8 = 0
                        r9 = 1
                        r5 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
                        int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
                        boolean r0 = X.AnonymousClass002.A1I(r0)
                        X.C0PR.A03(r0)
                        long r0 = r11.A00
                        int r2 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
                        boolean r0 = X.AnonymousClass002.A1I(r2)
                        X.C0PR.A03(r0)
                        int r0 = (r3 > r12 ? 1 : (r3 == r12 ? 0 : -1))
                        if (r0 > 0) goto L28
                        long r0 = r11.A01
                        int r2 = (r12 > r0 ? 1 : (r12 == r0 ? 0 : -1))
                        r7 = 1
                        if (r2 < 0) goto L29
                    L28:
                        r7 = 0
                    L29:
                        java.util.List<X.0c6> r6 = r10.A00
                        int r5 = r6.size()
                        int r5 = r5 - r9
                    L30:
                        if (r5 < 0) goto L47
                        java.lang.Object r0 = r6.get(r5)
                        X.0c6 r0 = (X.C09900c6) r0
                        long r1 = r0.A02
                        int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                        if (r0 < 0) goto L44
                        int r0 = r5 + 1
                        r6.add(r0, r11)
                        return r7
                    L44:
                        int r5 = r5 + (-1)
                        goto L30
                    L47:
                        r6.add(r8, r11)
                        return r7
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C09860c2.A1c(X.0c6, long):boolean");
                }

                @Override // X.InterfaceC10630dQ
                public final void A41(long j3) {
                    int i = 0;
                    while (true) {
                        List<C09900c6> list = this.A00;
                        if (i >= list.size()) {
                            return;
                        }
                        long j4 = list.get(i).A02;
                        if (j3 > j4 && j3 > list.get(i).A01) {
                            list.remove(i);
                            i--;
                        } else if (j3 < j4) {
                            return;
                        }
                        i++;
                    }
                }

                /* JADX WARN: Multi-variable type inference failed */
                @Override // X.InterfaceC10630dQ
                public final ImmutableList<C10560dJ> A6P(long j3) {
                    List<C09900c6> list = this.A00;
                    if (!list.isEmpty()) {
                        if (j3 >= list.get(0).A02) {
                            ArrayList arrayListA0t = AnonymousClass000.A0t();
                            for (int i = 0; i < list.size(); i++) {
                                C09900c6 c09900c6 = list.get(i);
                                if (j3 >= c09900c6.A02 && j3 < c09900c6.A01) {
                                    arrayListA0t.add(c09900c6);
                                }
                                if (j3 < c09900c6.A02) {
                                    break;
                                }
                            }
                            ImmutableList immutableListA03 = ImmutableList.A03(arrayListA0t, A01);
                            ImmutableList.Builder builderA00 = ImmutableList.A00();
                            for (int i2 = 0; i2 < immutableListA03.size(); i2++) {
                                builderA00.A00(((C09900c6) immutableListA03.get(i2)).A03);
                            }
                            return builderA00.build();
                        }
                    }
                    return ImmutableList.of();
                }

                @Override // X.InterfaceC10630dQ
                public final long A8R(long j3) {
                    int i = 0;
                    long jMin = -9223372036854775807L;
                    while (true) {
                        List<C09900c6> list = this.A00;
                        if (i >= list.size()) {
                            break;
                        }
                        long j4 = list.get(i).A02;
                        long j5 = list.get(i).A01;
                        if (j3 < j4) {
                            jMin = jMin == -9223372036854775807L ? j4 : Math.min(jMin, j4);
                        } else {
                            if (j3 < j5) {
                                jMin = jMin == -9223372036854775807L ? j5 : Math.min(jMin, j5);
                            }
                            i++;
                        }
                    }
                    if (jMin == -9223372036854775807L) {
                        return Long.MIN_VALUE;
                    }
                    return jMin;
                }

                @Override // X.InterfaceC10630dQ
                public final long A8w(long j3) {
                    List<C09900c6> list = this.A00;
                    if (!list.isEmpty()) {
                        if (j3 >= list.get(0).A02) {
                            long jMax = list.get(0).A02;
                            for (int i = 0; i < list.size(); i++) {
                                long j4 = list.get(i).A02;
                                long j5 = list.get(i).A01;
                                if (j5 <= j3) {
                                    jMax = Math.max(jMax, j5);
                                } else {
                                    if (j4 > j3) {
                                        return jMax;
                                    }
                                    jMax = Math.max(jMax, j4);
                                }
                            }
                            return jMax;
                        }
                    }
                    return -9223372036854775807L;
                }

                @Override // X.InterfaceC10630dQ
                public final void clear() {
                    this.A00.clear();
                }
            } : new InterfaceC10630dQ() { // from class: X.0c4
                public final ArrayList<C09900c6> A00 = AnonymousClass000.A0t();

                public static long A00(AbstractList abstractList, int i) {
                    return ((C09900c6) abstractList.get(i)).A02;
                }

                /* JADX WARN: Removed duplicated region for block: B:19:0x0043  */
                @Override // X.InterfaceC10630dQ
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final boolean A1c(X.C09900c6 r10, long r11) {
                    /*
                        r9 = this;
                        long r3 = r10.A02
                        r5 = 1
                        r8 = 0
                        r6 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
                        int r0 = (r3 > r6 ? 1 : (r3 == r6 ? 0 : -1))
                        boolean r0 = X.AnonymousClass002.A1I(r0)
                        X.C0PR.A03(r0)
                        int r0 = (r3 > r11 ? 1 : (r3 == r11 ? 0 : -1))
                        if (r0 > 0) goto L43
                        long r0 = r10.A01
                        int r2 = (r0 > r6 ? 1 : (r0 == r6 ? 0 : -1))
                        if (r2 == 0) goto L20
                        int r2 = (r11 > r0 ? 1 : (r11 == r0 ? 0 : -1))
                        if (r2 >= 0) goto L43
                    L20:
                        r7 = 1
                    L21:
                        java.util.ArrayList<X.0c6> r6 = r9.A00
                        int r5 = X.AnonymousClass000.A09(r6, r5)
                    L27:
                        if (r5 < 0) goto L45
                        long r1 = A00(r6, r5)
                        int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                        if (r0 < 0) goto L37
                        int r0 = r5 + 1
                        r6.add(r0, r10)
                        return r7
                    L37:
                        long r1 = A00(r6, r5)
                        int r0 = (r1 > r11 ? 1 : (r1 == r11 ? 0 : -1))
                        if (r0 > 0) goto L40
                        r7 = 0
                    L40:
                        int r5 = r5 + (-1)
                        goto L27
                    L43:
                        r7 = 0
                        goto L21
                    L45:
                        r6.add(r8, r10)
                        return r7
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C09880c4.A1c(X.0c6, long):boolean");
                }

                @Override // X.InterfaceC10630dQ
                public final void A41(long j3) {
                    ArrayList<C09900c6> arrayList;
                    int size = 0;
                    while (true) {
                        arrayList = this.A00;
                        if (size >= arrayList.size()) {
                            size = arrayList.size();
                            break;
                        } else if (j3 < A00(arrayList, size)) {
                            break;
                        } else {
                            size++;
                        }
                    }
                    if (size != 0) {
                        int i = size - 1;
                        long j4 = arrayList.get(i).A01;
                        if (j4 == -9223372036854775807L || j4 >= j3) {
                            size = i;
                        }
                        arrayList.subList(0, size).clear();
                    }
                }

                @Override // X.InterfaceC10630dQ
                public final ImmutableList<C10560dJ> A6P(long j3) {
                    ArrayList<C09900c6> arrayList;
                    int size = 0;
                    while (true) {
                        arrayList = this.A00;
                        if (size >= arrayList.size()) {
                            size = arrayList.size();
                            break;
                        }
                        if (j3 < A00(arrayList, size)) {
                            break;
                        }
                        size++;
                    }
                    if (size != 0) {
                        C09900c6 c09900c6 = arrayList.get(size - 1);
                        long j4 = c09900c6.A01;
                        if (j4 == -9223372036854775807L || j3 < j4) {
                            return c09900c6.A03;
                        }
                    }
                    return ImmutableList.of();
                }

                @Override // X.InterfaceC10630dQ
                public final long A8R(long j3) {
                    long jA00;
                    ArrayList<C09900c6> arrayList = this.A00;
                    if (arrayList.isEmpty()) {
                        return Long.MIN_VALUE;
                    }
                    if (j3 < A00(arrayList, 0)) {
                        return A00(arrayList, 0);
                    }
                    int i = 1;
                    while (true) {
                        if (i < arrayList.size()) {
                            jA00 = A00(arrayList, i);
                            if (j3 < jA00) {
                                long j4 = arrayList.get(i - 1).A01;
                                if (j4 != -9223372036854775807L && j4 > j3 && j4 < jA00) {
                                    return j4;
                                }
                            } else {
                                i++;
                            }
                        } else {
                            jA00 = ((C09900c6) AbstractC05420Mr.A00(arrayList)).A01;
                            if (jA00 == -9223372036854775807L || j3 >= jA00) {
                                return Long.MIN_VALUE;
                            }
                        }
                    }
                    return jA00;
                }

                /* JADX WARN: Code restructure failed: missing block: B:16:0x0039, code lost:
                
                    if (r1 <= r9) goto L17;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:17:0x003b, code lost:
                
                    return r1;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:22:0x004d, code lost:
                
                    if (r9 >= r1) goto L17;
                 */
                @Override // X.InterfaceC10630dQ
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final long A8w(long r9) {
                    /*
                        r8 = this;
                        java.util.ArrayList<X.0c6> r5 = r8.A00
                        boolean r0 = r5.isEmpty()
                        r6 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
                        if (r0 != 0) goto L52
                        r0 = 0
                        long r1 = A00(r5, r0)
                        int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
                        if (r0 < 0) goto L52
                        r4 = 1
                        r3 = 1
                    L18:
                        int r0 = r5.size()
                        if (r3 >= r0) goto L3f
                        long r1 = A00(r5, r3)
                        int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
                        if (r0 == 0) goto L3b
                        int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
                        if (r0 >= 0) goto L3c
                        int r3 = r3 - r4
                        java.lang.Object r3 = r5.get(r3)
                        X.0c6 r3 = (X.C09900c6) r3
                        long r1 = r3.A01
                        int r0 = (r1 > r6 ? 1 : (r1 == r6 ? 0 : -1))
                        if (r0 == 0) goto L4f
                        int r0 = (r1 > r9 ? 1 : (r1 == r9 ? 0 : -1))
                        if (r0 > 0) goto L4f
                    L3b:
                        return r1
                    L3c:
                        int r3 = r3 + 1
                        goto L18
                    L3f:
                        java.lang.Object r3 = X.AbstractC05420Mr.A00(r5)
                        X.0c6 r3 = (X.C09900c6) r3
                        long r1 = r3.A01
                        int r0 = (r1 > r6 ? 1 : (r1 == r6 ? 0 : -1))
                        if (r0 == 0) goto L4f
                        int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
                        if (r0 >= 0) goto L3b
                    L4f:
                        long r1 = r3.A02
                        return r1
                    L52:
                        return r6
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C09880c4.A8w(long):long");
                }

                @Override // X.InterfaceC10630dQ
                public final void clear() {
                    this.A00.clear();
                }
            };
            return;
        }
        A01();
        if (this.A06 != null) {
            this.A00 = 1;
            return;
        }
        this.A0D = true;
        InterfaceC10040cK interfaceC10040cK = this.A0G;
        C0SU c0su2 = this.A04;
        c0su2.getClass();
        InterfaceC10920dt interfaceC10920dtA3J = interfaceC10040cK.A3J(c0su2);
        this.A06 = interfaceC10920dtA3J;
        interfaceC10920dtA3J.AM1(super.A02);
    }

    @Override // X.C05P
    public final boolean ABY() {
        return this.A0C;
    }

    @Override // X.C05P
    public final boolean ABt() {
        C0SU c0su = this.A04;
        if (c0su != null) {
            if (!AbstractC006402v.A00(c0su.A0b, "application/x-media3-cues")) {
                if (!this.A0C) {
                    if (this.A0A) {
                        AbstractC10590dM abstractC10590dM = this.A09;
                        long j = this.A03;
                        if (abstractC10590dM != null && abstractC10590dM.A75() > 0 && abstractC10590dM.A74(abstractC10590dM.A75() - 1) > j) {
                            return true;
                        }
                        AbstractC10590dM abstractC10590dM2 = this.A08;
                        long j2 = this.A03;
                        if ((abstractC10590dM2 != null && abstractC10590dM2.A75() > 0 && abstractC10590dM2.A74(abstractC10590dM2.A75() - 1) > j2) || this.A07 == null) {
                            return true;
                        }
                    }
                }
                return false;
            }
            InterfaceC10630dQ interfaceC10630dQ = this.A05;
            interfaceC10630dQ.getClass();
            if (interfaceC10630dQ.A8R(this.A03) == Long.MIN_VALUE) {
                try {
                    ACe();
                    return true;
                } catch (IOException unused) {
                    return false;
                }
            }
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:145:0x0344  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x038c  */
    @Override // X.C05P
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AKX(long r25, long r27) {
        /*
            Method dump skipped, instructions count: 1045
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10540dH.AKX(long, long):void");
    }

    @Override // X.C0L6
    public final int ANF(C0SU c0su) {
        int i;
        String str = c0su.A0b;
        if (AbstractC006402v.A00(str, "application/x-media3-cues") || this.A0G.ANG(c0su)) {
            i = 2;
            if (c0su.A07 == 0) {
                i = 4;
            }
        } else {
            i = 0;
            if (C0S4.A0A(str)) {
                i = 1;
            }
        }
        return i | 0 | 128;
    }

    @Override // X.C05P
    public final String getName() {
        return "TextRenderer";
    }

    @Override // android.os.Handler.Callback
    public final boolean handleMessage(Message message) {
        if (message.what != 1) {
            throw AnonymousClass000.A0X();
        }
        C0VF c0vf = (C0VF) message.obj;
        AnonymousClass068 anonymousClass068 = this.A0H;
        anonymousClass068.ADr(c0vf.A00);
        anonymousClass068.ADq(c0vf);
        return true;
    }
}
