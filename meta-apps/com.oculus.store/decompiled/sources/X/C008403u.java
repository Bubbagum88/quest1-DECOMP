package X;

/* renamed from: X.03u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C008403u extends RuntimeException {
    public C008403u() {
        super("Redex: Unreachable code. This should never get triggered.");
    }

    public static C008403u createAndThrow() {
        throw new C008403u();
    }
}
