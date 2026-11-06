package X;

import java.util.concurrent.CancellationException;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.165, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass165<TResult> {
    public Exception A00;
    public boolean A01;
    public Object A02;
    public final AnonymousClass169 A03;
    public final Object A04;
    public volatile boolean A05;

    public AnonymousClass165(int i) {
    }

    private final void A00() {
        boolean z;
        Exception exc;
        if (this.A01) {
            Object obj = this.A04;
            synchronized (obj) {
                z = this.A01;
            }
            if (!z) {
                throw AnonymousClass000.A0Y("DuplicateTaskCompletionException can only be created from completed Task.");
            }
            synchronized (obj) {
                exc = this.A00;
            }
            throw new C16X("Complete with: ".concat(exc != null ? "failure" : A05() ? "result ".concat(String.valueOf(String.valueOf(A02()))) : this.A05 ? "cancellation" : "unknown issue"), exc);
        }
    }

    public static final void A01(AnonymousClass165 anonymousClass165) {
        synchronized (anonymousClass165.A04) {
            if (anonymousClass165.A01) {
                anonymousClass165.A03.A01(anonymousClass165);
            }
        }
    }

    public final TResult A02() {
        TResult tresult;
        synchronized (this.A04) {
            if (!this.A01) {
                throw AnonymousClass000.A0Y(String.valueOf("Task is not yet complete"));
            }
            if (this.A05) {
                throw new CancellationException("Task is already canceled.");
            }
            Exception exc = this.A00;
            if (exc != null) {
                throw new C16W(exc);
            }
            tresult = (TResult) this.A02;
        }
        return tresult;
    }

    public final void A03(Exception exc) {
        if (exc == null) {
            throw AnonymousClass000.A0a(String.valueOf("Exception must not be null"));
        }
        synchronized (this.A04) {
            A00();
            this.A01 = true;
            this.A00 = exc;
        }
        this.A03.A01(this);
    }

    public final void A04(Object obj) {
        synchronized (this.A04) {
            A00();
            this.A01 = true;
            this.A02 = obj;
        }
        this.A03.A01(this);
    }

    public final boolean A05() {
        boolean z;
        synchronized (this.A04) {
            z = false;
            if (this.A01 && !this.A05 && this.A00 == null) {
                z = true;
            }
        }
        return z;
    }

    public AnonymousClass165() {
        this.A04 = AnonymousClass000.A0b();
        this.A03 = new AnonymousClass169();
    }
}
