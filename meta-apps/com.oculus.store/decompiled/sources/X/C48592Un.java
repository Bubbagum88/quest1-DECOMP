package X;

import java.nio.charset.Charset;
import java.util.List;

/* renamed from: X.2Un, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48592Un {
    public int A00;
    public int A01 = 0;
    public int A02;
    public final AbstractC48662Uu A03;

    public C48592Un(AbstractC48662Uu input) {
        Charset charset = AbstractC41661zF.A04;
        this.A03 = input;
        input.A01 = this;
    }

    public static int A00(AbstractC48662Uu abstractC48662Uu) {
        return abstractC48662Uu.A0F() + abstractC48662Uu.A0L();
    }

    public static int A01(AbstractC48662Uu abstractC48662Uu) throws C2UU {
        int iA0L = abstractC48662Uu.A0L();
        A04(iA0L);
        return abstractC48662Uu.A0F() + iA0L;
    }

    public static int A02(AbstractC48662Uu abstractC48662Uu) throws C2UU {
        int iA0L = abstractC48662Uu.A0L();
        A05(iA0L);
        return abstractC48662Uu.A0F() + iA0L;
    }

    private void A03(int expectedPosition) throws C2UU {
        if (this.A03.A0F() != expectedPosition) {
            throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
        }
    }

    public static void A04(int bytes) throws C2UU {
        if ((bytes & 3) != 0) {
            throw C2UU.A01("Failed to parse the message.");
        }
    }

    public static void A05(int bytes) throws C2UU {
        if ((bytes & 7) != 0) {
            throw C2UU.A01("Failed to parse the message.");
        }
    }

    public static void A06(C48592Un c48592Un, int i) {
        if ((c48592Un.A02 & 7) != i) {
            throw C2UU.A00();
        }
    }

    public static void A07(C48592Un c48592Un, C2VI c2vi, InterfaceC48682Uw interfaceC48682Uw, Object obj) {
        int i = c48592Un.A00;
        c48592Un.A00 = ((c48592Un.A02 >>> 3) << 3) | 4;
        try {
            interfaceC48682Uw.ACh(c48592Un, c2vi, obj);
            if (c48592Un.A02 == c48592Un.A00) {
            } else {
                throw C2UU.A01("Failed to parse the message.");
            }
        } finally {
            c48592Un.A00 = i;
        }
    }

    public static void A08(C48592Un c48592Un, C2VI c2vi, InterfaceC48682Uw interfaceC48682Uw, Object obj) throws C2UU {
        AbstractC48662Uu abstractC48662Uu = c48592Un.A03;
        int iA0L = abstractC48662Uu.A0L();
        int i = abstractC48662Uu.A00;
        if (i >= 100) {
            C2UU c2uu = new C2UU("Protocol message had too many levels of nesting.  May be malicious.  Use setRecursionLimit() to increase the recursion depth limit.");
            c2uu.unfinishedMessage = null;
            throw c2uu;
        }
        int iA0N = abstractC48662Uu.A0N(iA0L);
        abstractC48662Uu.A00 = i + 1;
        interfaceC48682Uw.ACh(c48592Un, c2vi, obj);
        abstractC48662Uu.A0X(0);
        abstractC48662Uu.A00--;
        abstractC48662Uu.A0W(iA0N);
    }

    public final void A09(List<Boolean> target) throws C2UU {
        int iA0M;
        int i = this.A02 & 7;
        if (i != 0) {
            if (i != 2) {
                throw C2UU.A00();
            }
            AbstractC48662Uu abstractC48662Uu = this.A03;
            int iA00 = A00(abstractC48662Uu);
            do {
                target.add(Boolean.valueOf(abstractC48662Uu.A0Y()));
            } while (abstractC48662Uu.A0F() < iA00);
            A03(iA00);
            return;
        }
        do {
            AbstractC48662Uu abstractC48662Uu2 = this.A03;
            target.add(Boolean.valueOf(abstractC48662Uu2.A0Y()));
            if (abstractC48662Uu2.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu2.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0A(List<Double> target) throws C2UU {
        int iA0M;
        int i = this.A02 & 7;
        if (i != 1) {
            if (i != 2) {
                throw C2UU.A00();
            }
            AbstractC48662Uu abstractC48662Uu = this.A03;
            int iA02 = A02(abstractC48662Uu);
            do {
                target.add(Double.valueOf(abstractC48662Uu.A0D()));
            } while (abstractC48662Uu.A0F() < iA02);
            return;
        }
        do {
            AbstractC48662Uu abstractC48662Uu2 = this.A03;
            target.add(Double.valueOf(abstractC48662Uu2.A0D()));
            if (abstractC48662Uu2.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu2.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0B(List<Integer> target) throws C2UU {
        int iA0M;
        int iA00;
        if (!(target instanceof C14020jv)) {
            int i = this.A02 & 7;
            if (i != 0) {
                if (i == 2) {
                    AbstractC48662Uu abstractC48662Uu = this.A03;
                    iA00 = A00(abstractC48662Uu);
                    do {
                        AnonymousClass001.A1P(target, abstractC48662Uu.A0G());
                    } while (abstractC48662Uu.A0F() < iA00);
                    A03(iA00);
                    return;
                }
                throw C2UU.A00();
            }
            do {
                AbstractC48662Uu abstractC48662Uu2 = this.A03;
                AnonymousClass001.A1P(target, abstractC48662Uu2.A0G());
                if (abstractC48662Uu2.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu2.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
        }
        C14020jv c14020jv = (C14020jv) target;
        int i2 = this.A02 & 7;
        if (i2 != 0) {
            if (i2 == 2) {
                AbstractC48662Uu abstractC48662Uu3 = this.A03;
                iA00 = A00(abstractC48662Uu3);
                do {
                    c14020jv.A03(abstractC48662Uu3.A0G());
                } while (abstractC48662Uu3.A0F() < iA00);
                A03(iA00);
                return;
            }
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu4 = this.A03;
            c14020jv.A03(abstractC48662Uu4.A0G());
            if (abstractC48662Uu4.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu4.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0C(List<Integer> target) throws C2UU {
        int iA0M;
        if (!(target instanceof C14020jv)) {
            int i = this.A02 & 7;
            if (i == 2) {
                AbstractC48662Uu abstractC48662Uu = this.A03;
                int iA01 = A01(abstractC48662Uu);
                do {
                    AnonymousClass001.A1P(target, abstractC48662Uu.A0H());
                } while (abstractC48662Uu.A0F() < iA01);
                return;
            }
            if (i == 5) {
                do {
                    AbstractC48662Uu abstractC48662Uu2 = this.A03;
                    AnonymousClass001.A1P(target, abstractC48662Uu2.A0H());
                    if (abstractC48662Uu2.A0Z()) {
                        return;
                    } else {
                        iA0M = abstractC48662Uu2.A0M();
                    }
                } while (iA0M == this.A02);
                this.A01 = iA0M;
                return;
            }
            throw C2UU.A00();
        }
        C14020jv c14020jv = (C14020jv) target;
        int i2 = this.A02 & 7;
        if (i2 == 2) {
            AbstractC48662Uu abstractC48662Uu3 = this.A03;
            int iA012 = A01(abstractC48662Uu3);
            do {
                c14020jv.A03(abstractC48662Uu3.A0H());
            } while (abstractC48662Uu3.A0F() < iA012);
            return;
        }
        if (i2 == 5) {
            do {
                AbstractC48662Uu abstractC48662Uu4 = this.A03;
                c14020jv.A03(abstractC48662Uu4.A0H());
                if (abstractC48662Uu4.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu4.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
            return;
        }
        throw C2UU.A00();
    }

    public final void A0D(List<Long> target) throws C2UU {
        int iA0M;
        if (!(target instanceof C14010ju)) {
            int i = this.A02 & 7;
            if (i != 1) {
                if (i == 2) {
                    AbstractC48662Uu abstractC48662Uu = this.A03;
                    int iA02 = A02(abstractC48662Uu);
                    do {
                        AnonymousClass001.A1Q(target, abstractC48662Uu.A0O());
                    } while (abstractC48662Uu.A0F() < iA02);
                    return;
                }
                throw C2UU.A00();
            }
            do {
                AbstractC48662Uu abstractC48662Uu2 = this.A03;
                AnonymousClass001.A1Q(target, abstractC48662Uu2.A0O());
                if (abstractC48662Uu2.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu2.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
        }
        C14010ju c14010ju = (C14010ju) target;
        int i2 = this.A02 & 7;
        if (i2 != 1) {
            if (i2 == 2) {
                AbstractC48662Uu abstractC48662Uu3 = this.A03;
                int iA022 = A02(abstractC48662Uu3);
                do {
                    c14010ju.A03(abstractC48662Uu3.A0O());
                } while (abstractC48662Uu3.A0F() < iA022);
                return;
            }
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu4 = this.A03;
            c14010ju.A03(abstractC48662Uu4.A0O());
            if (abstractC48662Uu4.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu4.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0E(List<Float> target) throws C2UU {
        int iA0M;
        int i = this.A02 & 7;
        if (i == 2) {
            AbstractC48662Uu abstractC48662Uu = this.A03;
            int iA01 = A01(abstractC48662Uu);
            do {
                target.add(Float.valueOf(abstractC48662Uu.A0E()));
            } while (abstractC48662Uu.A0F() < iA01);
            return;
        }
        if (i != 5) {
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu2 = this.A03;
            target.add(Float.valueOf(abstractC48662Uu2.A0E()));
            if (abstractC48662Uu2.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu2.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0F(List<Integer> target) throws C2UU {
        int iA0M;
        int iA00;
        if (!(target instanceof C14020jv)) {
            int i = this.A02 & 7;
            if (i != 0) {
                if (i == 2) {
                    AbstractC48662Uu abstractC48662Uu = this.A03;
                    iA00 = A00(abstractC48662Uu);
                    do {
                        AnonymousClass001.A1P(target, abstractC48662Uu.A0I());
                    } while (abstractC48662Uu.A0F() < iA00);
                    A03(iA00);
                    return;
                }
                throw C2UU.A00();
            }
            do {
                AbstractC48662Uu abstractC48662Uu2 = this.A03;
                AnonymousClass001.A1P(target, abstractC48662Uu2.A0I());
                if (abstractC48662Uu2.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu2.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
        }
        C14020jv c14020jv = (C14020jv) target;
        int i2 = this.A02 & 7;
        if (i2 != 0) {
            if (i2 == 2) {
                AbstractC48662Uu abstractC48662Uu3 = this.A03;
                iA00 = A00(abstractC48662Uu3);
                do {
                    c14020jv.A03(abstractC48662Uu3.A0I());
                } while (abstractC48662Uu3.A0F() < iA00);
                A03(iA00);
                return;
            }
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu4 = this.A03;
            c14020jv.A03(abstractC48662Uu4.A0I());
            if (abstractC48662Uu4.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu4.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0G(List<Long> target) throws C2UU {
        int iA0M;
        int iA00;
        if (!(target instanceof C14010ju)) {
            int i = this.A02 & 7;
            if (i != 0) {
                if (i == 2) {
                    AbstractC48662Uu abstractC48662Uu = this.A03;
                    iA00 = A00(abstractC48662Uu);
                    do {
                        AnonymousClass001.A1Q(target, abstractC48662Uu.A0P());
                    } while (abstractC48662Uu.A0F() < iA00);
                    A03(iA00);
                    return;
                }
                throw C2UU.A00();
            }
            do {
                AbstractC48662Uu abstractC48662Uu2 = this.A03;
                AnonymousClass001.A1Q(target, abstractC48662Uu2.A0P());
                if (abstractC48662Uu2.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu2.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
        }
        C14010ju c14010ju = (C14010ju) target;
        int i2 = this.A02 & 7;
        if (i2 != 0) {
            if (i2 == 2) {
                AbstractC48662Uu abstractC48662Uu3 = this.A03;
                iA00 = A00(abstractC48662Uu3);
                do {
                    c14010ju.A03(abstractC48662Uu3.A0P());
                } while (abstractC48662Uu3.A0F() < iA00);
                A03(iA00);
                return;
            }
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu4 = this.A03;
            c14010ju.A03(abstractC48662Uu4.A0P());
            if (abstractC48662Uu4.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu4.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0H(List<Integer> target) throws C2UU {
        int iA0M;
        if (!(target instanceof C14020jv)) {
            int i = this.A02 & 7;
            if (i == 2) {
                AbstractC48662Uu abstractC48662Uu = this.A03;
                int iA01 = A01(abstractC48662Uu);
                do {
                    AnonymousClass001.A1P(target, abstractC48662Uu.A0J());
                } while (abstractC48662Uu.A0F() < iA01);
                return;
            }
            if (i == 5) {
                do {
                    AbstractC48662Uu abstractC48662Uu2 = this.A03;
                    AnonymousClass001.A1P(target, abstractC48662Uu2.A0J());
                    if (abstractC48662Uu2.A0Z()) {
                        return;
                    } else {
                        iA0M = abstractC48662Uu2.A0M();
                    }
                } while (iA0M == this.A02);
                this.A01 = iA0M;
                return;
            }
            throw C2UU.A00();
        }
        C14020jv c14020jv = (C14020jv) target;
        int i2 = this.A02 & 7;
        if (i2 == 2) {
            AbstractC48662Uu abstractC48662Uu3 = this.A03;
            int iA012 = A01(abstractC48662Uu3);
            do {
                c14020jv.A03(abstractC48662Uu3.A0J());
            } while (abstractC48662Uu3.A0F() < iA012);
            return;
        }
        if (i2 == 5) {
            do {
                AbstractC48662Uu abstractC48662Uu4 = this.A03;
                c14020jv.A03(abstractC48662Uu4.A0J());
                if (abstractC48662Uu4.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu4.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
            return;
        }
        throw C2UU.A00();
    }

    public final void A0I(List<Long> target) throws C2UU {
        int iA0M;
        if (!(target instanceof C14010ju)) {
            int i = this.A02 & 7;
            if (i != 1) {
                if (i == 2) {
                    AbstractC48662Uu abstractC48662Uu = this.A03;
                    int iA02 = A02(abstractC48662Uu);
                    do {
                        AnonymousClass001.A1Q(target, abstractC48662Uu.A0Q());
                    } while (abstractC48662Uu.A0F() < iA02);
                    return;
                }
                throw C2UU.A00();
            }
            do {
                AbstractC48662Uu abstractC48662Uu2 = this.A03;
                AnonymousClass001.A1Q(target, abstractC48662Uu2.A0Q());
                if (abstractC48662Uu2.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu2.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
        }
        C14010ju c14010ju = (C14010ju) target;
        int i2 = this.A02 & 7;
        if (i2 != 1) {
            if (i2 == 2) {
                AbstractC48662Uu abstractC48662Uu3 = this.A03;
                int iA022 = A02(abstractC48662Uu3);
                do {
                    c14010ju.A03(abstractC48662Uu3.A0Q());
                } while (abstractC48662Uu3.A0F() < iA022);
                return;
            }
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu4 = this.A03;
            c14010ju.A03(abstractC48662Uu4.A0Q());
            if (abstractC48662Uu4.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu4.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0J(List<Integer> target) throws C2UU {
        int iA0M;
        int iA00;
        if (!(target instanceof C14020jv)) {
            int i = this.A02 & 7;
            if (i != 0) {
                if (i == 2) {
                    AbstractC48662Uu abstractC48662Uu = this.A03;
                    iA00 = A00(abstractC48662Uu);
                    do {
                        AnonymousClass001.A1P(target, abstractC48662Uu.A0K());
                    } while (abstractC48662Uu.A0F() < iA00);
                    A03(iA00);
                    return;
                }
                throw C2UU.A00();
            }
            do {
                AbstractC48662Uu abstractC48662Uu2 = this.A03;
                AnonymousClass001.A1P(target, abstractC48662Uu2.A0K());
                if (abstractC48662Uu2.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu2.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
        }
        C14020jv c14020jv = (C14020jv) target;
        int i2 = this.A02 & 7;
        if (i2 != 0) {
            if (i2 == 2) {
                AbstractC48662Uu abstractC48662Uu3 = this.A03;
                iA00 = A00(abstractC48662Uu3);
                do {
                    c14020jv.A03(abstractC48662Uu3.A0K());
                } while (abstractC48662Uu3.A0F() < iA00);
                A03(iA00);
                return;
            }
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu4 = this.A03;
            c14020jv.A03(abstractC48662Uu4.A0K());
            if (abstractC48662Uu4.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu4.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0K(List<Long> target) throws C2UU {
        int iA0M;
        int iA00;
        if (!(target instanceof C14010ju)) {
            int i = this.A02 & 7;
            if (i != 0) {
                if (i == 2) {
                    AbstractC48662Uu abstractC48662Uu = this.A03;
                    iA00 = A00(abstractC48662Uu);
                    do {
                        AnonymousClass001.A1Q(target, abstractC48662Uu.A0R());
                    } while (abstractC48662Uu.A0F() < iA00);
                    A03(iA00);
                    return;
                }
                throw C2UU.A00();
            }
            do {
                AbstractC48662Uu abstractC48662Uu2 = this.A03;
                AnonymousClass001.A1Q(target, abstractC48662Uu2.A0R());
                if (abstractC48662Uu2.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu2.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
        }
        C14010ju c14010ju = (C14010ju) target;
        int i2 = this.A02 & 7;
        if (i2 != 0) {
            if (i2 == 2) {
                AbstractC48662Uu abstractC48662Uu3 = this.A03;
                iA00 = A00(abstractC48662Uu3);
                do {
                    c14010ju.A03(abstractC48662Uu3.A0R());
                } while (abstractC48662Uu3.A0F() < iA00);
                A03(iA00);
                return;
            }
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu4 = this.A03;
            c14010ju.A03(abstractC48662Uu4.A0R());
            if (abstractC48662Uu4.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu4.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0L(List<Integer> target) throws C2UU {
        int iA0M;
        int iA00;
        if (!(target instanceof C14020jv)) {
            int i = this.A02 & 7;
            if (i != 0) {
                if (i == 2) {
                    AbstractC48662Uu abstractC48662Uu = this.A03;
                    iA00 = A00(abstractC48662Uu);
                    do {
                        AnonymousClass001.A1P(target, abstractC48662Uu.A0L());
                    } while (abstractC48662Uu.A0F() < iA00);
                    A03(iA00);
                    return;
                }
                throw C2UU.A00();
            }
            do {
                AbstractC48662Uu abstractC48662Uu2 = this.A03;
                AnonymousClass001.A1P(target, abstractC48662Uu2.A0L());
                if (abstractC48662Uu2.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu2.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
        }
        C14020jv c14020jv = (C14020jv) target;
        int i2 = this.A02 & 7;
        if (i2 != 0) {
            if (i2 == 2) {
                AbstractC48662Uu abstractC48662Uu3 = this.A03;
                iA00 = A00(abstractC48662Uu3);
                do {
                    c14020jv.A03(abstractC48662Uu3.A0L());
                } while (abstractC48662Uu3.A0F() < iA00);
                A03(iA00);
                return;
            }
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu4 = this.A03;
            c14020jv.A03(abstractC48662Uu4.A0L());
            if (abstractC48662Uu4.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu4.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }

    public final void A0M(List<Long> target) throws C2UU {
        int iA0M;
        int iA00;
        if (!(target instanceof C14010ju)) {
            int i = this.A02 & 7;
            if (i != 0) {
                if (i == 2) {
                    AbstractC48662Uu abstractC48662Uu = this.A03;
                    iA00 = A00(abstractC48662Uu);
                    do {
                        AnonymousClass001.A1Q(target, abstractC48662Uu.A0S());
                    } while (abstractC48662Uu.A0F() < iA00);
                    A03(iA00);
                    return;
                }
                throw C2UU.A00();
            }
            do {
                AbstractC48662Uu abstractC48662Uu2 = this.A03;
                AnonymousClass001.A1Q(target, abstractC48662Uu2.A0S());
                if (abstractC48662Uu2.A0Z()) {
                    return;
                } else {
                    iA0M = abstractC48662Uu2.A0M();
                }
            } while (iA0M == this.A02);
            this.A01 = iA0M;
        }
        C14010ju c14010ju = (C14010ju) target;
        int i2 = this.A02 & 7;
        if (i2 != 0) {
            if (i2 == 2) {
                AbstractC48662Uu abstractC48662Uu3 = this.A03;
                iA00 = A00(abstractC48662Uu3);
                do {
                    c14010ju.A03(abstractC48662Uu3.A0S());
                } while (abstractC48662Uu3.A0F() < iA00);
                A03(iA00);
                return;
            }
            throw C2UU.A00();
        }
        do {
            AbstractC48662Uu abstractC48662Uu4 = this.A03;
            c14010ju.A03(abstractC48662Uu4.A0S());
            if (abstractC48662Uu4.A0Z()) {
                return;
            } else {
                iA0M = abstractC48662Uu4.A0M();
            }
        } while (iA0M == this.A02);
        this.A01 = iA0M;
    }
}
