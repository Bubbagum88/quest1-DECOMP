package X;

import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.13t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C133413t {
    public static final C133413t A03 = new C133413t() { // from class: X.148
    };
    public long A00;
    public long A01;
    public boolean A02;

    public final long A00() {
        if (this instanceof AnonymousClass140) {
            return ((AnonymousClass140) this).A00.A00();
        }
        if (this.A02) {
            return this.A00;
        }
        throw AnonymousClass000.A0A("No deadline");
    }

    public final long A01() {
        return this instanceof AnonymousClass140 ? ((AnonymousClass140) this).A00.A01() : this.A01;
    }

    public final C133413t A02() {
        if (this instanceof AnonymousClass140) {
            return ((AnonymousClass140) this).A00.A02();
        }
        this.A02 = false;
        return this;
    }

    public final C133413t A03() {
        if (this instanceof AnonymousClass140) {
            return ((AnonymousClass140) this).A00.A03();
        }
        this.A01 = 0L;
        return this;
    }

    public final C133413t A04(long j) {
        if (!(this instanceof AnonymousClass148)) {
            if (this instanceof AnonymousClass140) {
                return ((AnonymousClass140) this).A00.A04(j);
            }
            this.A02 = true;
            this.A00 = j;
        }
        return this;
    }

    public final C133413t A05(TimeUnit timeUnit, long j) {
        if (this instanceof AnonymousClass148) {
            return this;
        }
        if (this instanceof AnonymousClass140) {
            return ((AnonymousClass140) this).A00.A05(timeUnit, j);
        }
        if (j < 0) {
            throw AnonymousClass000.A09(AnonymousClass002.A00(j, "timeout < 0: "));
        }
        this.A01 = timeUnit.toNanos(j);
        return this;
    }

    public final void A06() {
        if (this instanceof AnonymousClass148) {
            return;
        }
        if (this instanceof AnonymousClass140) {
            ((AnonymousClass140) this).A00.A06();
        } else {
            if (Thread.interrupted()) {
                Thread.currentThread().interrupt();
                throw new InterruptedIOException("interrupted");
            }
            if (this.A02 && this.A00 - System.nanoTime() <= 0) {
                throw new InterruptedIOException("deadline reached");
            }
        }
    }

    public final boolean A07() {
        return this instanceof AnonymousClass140 ? ((AnonymousClass140) this).A00.A07() : this.A02;
    }
}
