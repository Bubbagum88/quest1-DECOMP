package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executor;

/* renamed from: X.1HJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1HJ {
    public Exception A00;
    public boolean A01;
    public TResult A02;
    public boolean A03;
    public final Object A04 = new Object();
    public final List<InterfaceC25131Hb<TResult, C2RN>> A05 = new ArrayList();
    public static final Executor A0A = AnonymousClass078.A00;
    public static final Executor A0B = AnonymousClass078.A01;
    public static final C1HJ<Void> A08 = new C1HJ((Object) null);
    public static final C1HJ<Boolean> A09 = new C1HJ(true);
    public static final C1HJ<Boolean> A07 = new C1HJ(false);
    public static final C1HJ<Object> A06 = new C1HJ(true);

    public C1HJ(TResult tresult) {
        A08(tresult);
    }

    public static final void A00(C1HJ c1hj) {
        synchronized (c1hj.A04) {
            List<InterfaceC25131Hb<TResult, C2RN>> list = c1hj.A05;
            Iterator it = list.iterator();
            while (it.hasNext()) {
                try {
                    ((InterfaceC25131Hb) it.next()).ANP(c1hj);
                } catch (RuntimeException e) {
                    throw e;
                } catch (Exception e2) {
                    throw new RuntimeException(e2);
                }
            }
            list.clear();
        }
    }

    public final <TContinuationResult> C1HJ<TContinuationResult> A01(InterfaceC25131Hb<TResult, TContinuationResult> interfaceC25131Hb, Executor executor) {
        boolean z;
        C12060fs.A0P(executor, 1);
        C1HL c1hl = new C1HL();
        synchronized (this.A04) {
            z = this.A01;
            if (!z) {
                this.A05.add(new C2g2(interfaceC25131Hb, c1hl, executor, 0));
            }
        }
        if (z) {
            try {
                executor.execute(new C1HO(interfaceC25131Hb, this, c1hl));
            } catch (Exception e) {
                c1hl.A01(new C25251Hy("An exception was thrown by an Executor", e));
            }
        }
        return (C1HJ<TContinuationResult>) c1hl.A00;
    }

    public final <TContinuationResult> C1HJ<TContinuationResult> A02(InterfaceC25131Hb<TResult, C1HJ<TContinuationResult>> interfaceC25131Hb, Executor executor) {
        boolean z;
        C12060fs.A0P(executor, 1);
        C1HL c1hl = new C1HL();
        synchronized (this.A04) {
            z = this.A01;
            if (!z) {
                this.A05.add(new C2g2(interfaceC25131Hb, c1hl, executor, 1));
            }
        }
        if (z) {
            try {
                executor.execute(new C1HN(interfaceC25131Hb, this, c1hl));
            } catch (Exception e) {
                c1hl.A01(new C25251Hy("An exception was thrown by an Executor", e));
            }
        }
        return (C1HJ<TContinuationResult>) c1hl.A00;
    }

    public final Exception A03() {
        Exception exc;
        synchronized (this.A04) {
            exc = this.A00;
        }
        return exc;
    }

    public final TResult A04() {
        TResult tresult;
        synchronized (this.A04) {
            tresult = this.A02;
        }
        return tresult;
    }

    public final boolean A05() {
        boolean z;
        synchronized (this.A04) {
            z = this.A03;
        }
        return z;
    }

    public final boolean A06() {
        boolean z;
        synchronized (this.A04) {
            z = A03() != null;
        }
        return z;
    }

    public final boolean A07() {
        Object obj = this.A04;
        synchronized (obj) {
            if (this.A01) {
                return false;
            }
            this.A01 = true;
            this.A03 = true;
            obj.notifyAll();
            A00(this);
            return true;
        }
    }

    public final boolean A08(TResult tresult) {
        Object obj = this.A04;
        synchronized (obj) {
            if (this.A01) {
                return false;
            }
            this.A01 = true;
            this.A02 = tresult;
            obj.notifyAll();
            A00(this);
            return true;
        }
    }

    public C1HJ(boolean z) {
        A07();
    }

    public C1HJ() {
    }
}
