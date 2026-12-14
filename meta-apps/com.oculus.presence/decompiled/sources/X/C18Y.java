package X;

import java.util.concurrent.CancellationException;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18Y, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18Y extends CancellationException {
    public final C17C job;

    @Override // java.lang.Throwable
    public final Throwable fillInStackTrace() {
        setStackTrace(new StackTraceElement[0]);
        return this;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C18Y)) {
            return false;
        }
        C18Y c18y = (C18Y) obj;
        return Intrinsics.areEqual(c18y.getMessage(), getMessage()) && Intrinsics.areEqual(c18y.job, this.job) && Intrinsics.areEqual(c18y.getCause(), getCause());
    }

    public C18Y(String str, Throwable th, C17C c17c) {
        super(str);
        this.job = c17c;
        if (th != null) {
            initCause(th);
        }
    }

    public final int hashCode() {
        String message = getMessage();
        Intrinsics.checkNotNull(message);
        return (((message.hashCode() * 31) + this.job.hashCode()) * 31) + AnonymousClass001.A06(getCause());
    }

    @Override // java.lang.Throwable
    public final String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(super.toString());
        A0z.append("; job=");
        return AnonymousClass000.A0j(this.job, A0z);
    }
}
