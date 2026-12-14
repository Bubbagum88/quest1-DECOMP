package X;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0LE, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0LE {
    public C0LE A00;
    public C0LF A01;
    public C0MN A02;
    public boolean A03;
    public AtomicInteger A04 = new AtomicInteger(0);
    public boolean A05 = false;

    public abstract void A06();

    public abstract void A07();

    public abstract void A08();

    public abstract void A09(int i);

    private final void A00() {
        if (this.A04.get() != 0) {
            throw AnonymousClass000.A0A("Releasing object with non-zero refCount.");
        }
        A08();
        if (this.A01 != null) {
            A09(32);
        }
        A06();
        this.A03 = false;
        this.A05 = false;
        this.A02 = null;
        this.A00 = null;
        if (this.A01 != null) {
            A07();
        }
    }

    public final void A02() {
        String str;
        int decrementAndGet = this.A04.decrementAndGet();
        if (decrementAndGet != 1) {
            if (decrementAndGet >= 0) {
                C0LE c0le = this.A00;
                if (c0le == null) {
                    A00();
                    return;
                }
                str = AnonymousClass000.A0F("Trying to release, when added to ", c0le);
            } else {
                str = "release() has been called with refCount == 0";
            }
            throw AnonymousClass000.A0A(str);
        }
    }

    public final void A03() {
        String str;
        if (this.A05) {
            str = "Attempting to re-attach a detached ParamsCollection";
        } else {
            C0LE c0le = this.A00;
            if (c0le == null) {
                return;
            } else {
                str = AnonymousClass000.A0F("Already added to ", c0le);
            }
        }
        throw AnonymousClass000.A0A(str);
    }

    public final void A04() {
        int decrementAndGet = this.A04.decrementAndGet();
        if (decrementAndGet == 1) {
            this.A05 = true;
            this.A00 = null;
        } else {
            if (decrementAndGet < 0) {
                throw AnonymousClass000.A0A("releaseFromParent() has been called with refCount == 0");
            }
            A00();
        }
    }

    public final void A05(C0LF c0lf) {
        String A01;
        int incrementAndGet = this.A04.incrementAndGet();
        if (incrementAndGet == 1) {
            this.A01 = c0lf;
            if (!this.A03) {
                this.A03 = true;
                return;
            }
            A01 = "Internal bug, expected object to be immutable";
        } else {
            A01 = AnonymousClass002.A01("Acquired object with non-zero initial refCount current = ", incrementAndGet);
        }
        throw AnonymousClass000.A0A(A01);
    }
}
