package kotlin;

import java.util.concurrent.Executor;

/* renamed from: X.0J9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J9 {
    public final C05500rb A00;
    public final Executor A01;

    public final boolean equals(Object obj) {
        if (obj instanceof C0J9) {
            return this.A00.equals(((C0J9) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C0J9(C05500rb c05500rb, Executor executor) {
        this.A00 = c05500rb;
        this.A01 = executor;
    }
}
