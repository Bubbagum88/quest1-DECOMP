package X;

/* renamed from: X.0Jl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04600Jl implements C0KF {
    @Override // X.C0KF
    @Deprecated
    public final InterfaceC04560Jh A3F(final InterfaceC04560Jh... interfaceC04560JhArr) {
        return new InterfaceC04560Jh(interfaceC04560JhArr) { // from class: X.0JO
            public final boolean A00 = C07Q.A03(C07O.A1E);
            public final InterfaceC04560Jh[] A01;

            {
                this.A01 = interfaceC04560JhArr;
            }

            private boolean A00(InterfaceC04560Jh interfaceC04560Jh) {
                int i;
                if (!(interfaceC04560Jh instanceof C0JD)) {
                    if (this.A00 && (interfaceC04560Jh instanceof C04910Kq)) {
                        C05030Lc c05030Lc = ((C04910Kq) interfaceC04560Jh).A06;
                        if (c05030Lc.A01 == 1) {
                            C0MG c0mg = c05030Lc.A02.get(0);
                            if (c0mg.A01 == 1) {
                                i = c0mg.A02;
                            }
                        }
                    }
                }
                i = ((C0JD) interfaceC04560Jh).A0H;
                return i == 3;
            }

            /* JADX WARN: Removed duplicated region for block: B:11:0x0027  */
            @Override // X.InterfaceC04560Jh
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final boolean A2z(X.C0MJ r17) {
                /*
                    r16 = this;
                    r15 = 0
                L1:
                    r1 = r16
                    long r13 = r1.A8T()
                    r10 = -9223372036854775808
                    int r0 = (r13 > r10 ? 1 : (r13 == r10 ? 0 : -1))
                    if (r0 == 0) goto L39
                    X.0Jh[] r9 = r1.A01
                    int r8 = r9.length
                    r7 = 0
                    r6 = 0
                L12:
                    if (r7 >= r8) goto L36
                    r5 = r9[r7]
                    long r3 = r5.A8T()
                    int r0 = (r3 > r10 ? 1 : (r3 == r10 ? 0 : -1))
                    r12 = r17
                    if (r0 == 0) goto L27
                    long r1 = r12.A02
                    int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                    r1 = 1
                    if (r0 <= 0) goto L28
                L27:
                    r1 = 0
                L28:
                    int r0 = (r3 > r13 ? 1 : (r3 == r13 ? 0 : -1))
                    if (r0 == 0) goto L2e
                    if (r1 == 0) goto L33
                L2e:
                    boolean r0 = r5.A2z(r12)
                    r6 = r6 | r0
                L33:
                    int r7 = r7 + 1
                    goto L12
                L36:
                    r15 = r15 | r6
                    if (r6 != 0) goto L1
                L39:
                    return r15
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0JO.A2z(X.0MJ):boolean");
            }

            @Override // X.InterfaceC04560Jh
            public final long A5s(long j) {
                long jMin = Long.MAX_VALUE;
                for (InterfaceC04560Jh interfaceC04560Jh : this.A01) {
                    if (!A00(interfaceC04560Jh)) {
                        long jA5s = interfaceC04560Jh.A5s(j);
                        if (jA5s == Long.MIN_VALUE) {
                            continue;
                        } else {
                            if (jA5s <= 0) {
                                return 0L;
                            }
                            jMin = Math.min(jMin, jA5s);
                        }
                    }
                }
                if (jMin == Long.MAX_VALUE) {
                    return 0L;
                }
                return jMin;
            }

            @Override // X.InterfaceC04560Jh
            public final long A5u() {
                long jMin = Long.MAX_VALUE;
                for (InterfaceC04560Jh interfaceC04560Jh : this.A01) {
                    if (!A00(interfaceC04560Jh)) {
                        long jA5u = interfaceC04560Jh.A5u();
                        if (jA5u != Long.MIN_VALUE) {
                            jMin = Math.min(jMin, jA5u);
                        }
                    }
                }
                if (jMin == Long.MAX_VALUE) {
                    return Long.MIN_VALUE;
                }
                return jMin;
            }

            @Override // X.InterfaceC04560Jh
            public final long A8T() {
                long jMin = Long.MAX_VALUE;
                for (InterfaceC04560Jh interfaceC04560Jh : this.A01) {
                    if (!A00(interfaceC04560Jh)) {
                        long jA8T = interfaceC04560Jh.A8T();
                        if (jA8T != Long.MIN_VALUE) {
                            jMin = Math.min(jMin, jA8T);
                        }
                    }
                }
                if (jMin == Long.MAX_VALUE) {
                    return Long.MIN_VALUE;
                }
                return jMin;
            }

            @Override // X.InterfaceC04560Jh
            public final boolean ABg() {
                for (InterfaceC04560Jh interfaceC04560Jh : this.A01) {
                    if (interfaceC04560Jh.ABg()) {
                        return true;
                    }
                }
                return false;
            }

            @Override // X.InterfaceC04560Jh
            public final void AJq(long j) {
                for (InterfaceC04560Jh interfaceC04560Jh : this.A01) {
                    interfaceC04560Jh.AJq(j);
                }
            }
        };
    }
}
