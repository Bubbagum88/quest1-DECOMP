package X;

/* renamed from: X.1SB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1SB extends C1YS {
    public final Throwable A00;

    public final String toString() {
        return String.format("FAILURE (%s)", this.A00.getMessage());
    }

    public C1SB(Throwable exception) {
        this.A00 = exception;
    }
}
