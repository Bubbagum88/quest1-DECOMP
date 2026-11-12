package X;

import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1N0, reason: invalid class name */
/* loaded from: classes.dex */
public class C1N0 {
    public static final C1N0 A03 = new C1N0() { // from class: X.1OM
        @Override // X.C1N0
        public final C1N0 A05(TimeUnit timeUnit, long j) {
            return this;
        }

        @Override // X.C1N0
        public final void A06() {
        }
    };
    public long A00;
    public long A01;
    public boolean A02;

    public final long A00() {
        if (this instanceof C26421Nn) {
            return ((C26421Nn) this).A00.A00();
        }
        if (this.A02) {
            return this.A00;
        }
        throw AnonymousClass000.A0Y("No deadline");
    }

    public long A01() {
        return this.A01;
    }

    public final C1N0 A02() {
        if (this instanceof C26421Nn) {
            return ((C26421Nn) this).A00.A02();
        }
        this.A02 = false;
        return this;
    }

    public final C1N0 A03() {
        if (this instanceof C26421Nn) {
            return ((C26421Nn) this).A00.A03();
        }
        this.A01 = 0L;
        return this;
    }

    public final C1N0 A04(long j) {
        if (!(this instanceof C1OM)) {
            if (this instanceof C26421Nn) {
                return ((C26421Nn) this).A00.A04(j);
            }
            this.A02 = true;
            this.A00 = j;
        }
        return this;
    }

    public C1N0 A05(TimeUnit timeUnit, long j) {
        C12060fs.A0P(timeUnit, 1);
        if (j < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0E("timeout < 0: ", j));
        }
        this.A01 = timeUnit.toNanos(j);
        return this;
    }

    public void A06() throws InterruptedIOException {
        if (Thread.currentThread().isInterrupted()) {
            throw new InterruptedIOException("interrupted");
        }
        if (this.A02 && this.A00 - System.nanoTime() <= 0) {
            throw new InterruptedIOException("deadline reached");
        }
    }

    public boolean A07() {
        return this.A02;
    }
}
