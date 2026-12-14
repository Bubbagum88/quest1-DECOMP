package X;

import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1N9, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1N9 {
    public final C1Me A00;
    public final AtomicBoolean A01 = C06920gn.A0Z();
    public volatile C1NU A02;

    public abstract String A01();

    public final C1NU A00() {
        C1Me c1Me = this.A00;
        c1Me.A00();
        if (!this.A01.compareAndSet(false, true)) {
            String A01 = A01();
            c1Me.A00();
            c1Me.A01();
            return new C1MY(C1MZ.A00(c1Me).compileStatement(A01));
        }
        if (this.A02 == null) {
            String A012 = A01();
            c1Me.A00();
            c1Me.A01();
            this.A02 = new C1MY(C1MZ.A00(c1Me).compileStatement(A012));
        }
        return this.A02;
    }

    public final void A02(C1NU statement) {
        if (statement == this.A02) {
            this.A01.set(false);
        }
    }

    public C1N9(C1Me database) {
        this.A00 = database;
    }
}
