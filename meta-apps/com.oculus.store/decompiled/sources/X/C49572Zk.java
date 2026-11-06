package X;

/* renamed from: X.2Zk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49572Zk extends C2YF {
    public final C49632Zq A00;

    public C49572Zk(C49632Zq variant) {
        this.A00 = variant;
    }

    public final boolean equals(Object o) {
        return (o instanceof C49572Zk) && ((C49572Zk) o).A00 == this.A00;
    }

    public final int hashCode() {
        return AnonymousClass001.A0D(C49572Zk.class, this.A00);
    }

    public final String toString() {
        return AnonymousClass003.A0Y(this.A00, AnonymousClass000.A0o("ChaCha20Poly1305 Parameters (variant: "));
    }
}
