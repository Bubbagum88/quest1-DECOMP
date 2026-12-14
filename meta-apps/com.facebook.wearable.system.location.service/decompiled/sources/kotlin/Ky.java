package kotlin;

/* loaded from: classes.dex */
public final class Ky {
    public static final LX A02 = LX.A00();
    public volatile AbstractC0141Ll A00;
    public volatile C8I A01;

    public final int hashCode() {
        return 1;
    }

    private final AbstractC0141Ll A00() {
        if (this.A00 != null) {
            return this.A00;
        }
        synchronized (this) {
            if (this.A00 != null) {
                return this.A00;
            }
            this.A00 = this.A01 == null ? AbstractC0141Ll.A00 : this.A01.A1h();
            return this.A00;
        }
    }

    private final C8I A01(C8I c8i) {
        if (this.A01 == null) {
            synchronized (this) {
                if (this.A01 == null) {
                    try {
                        this.A01 = c8i;
                        this.A00 = AbstractC0141Ll.A00;
                    } catch (LB unused) {
                        this.A01 = c8i;
                        this.A00 = AbstractC0141Ll.A00;
                    }
                }
            }
        }
        return this.A01;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof Ky)) {
            return false;
        }
        Ky ky = (Ky) obj;
        C8I c8i = this.A01;
        C8I c8i2 = ky.A01;
        return c8i == null ? c8i2 == null ? A00().equals(ky.A00()) : A01(c8i2.A0x()).equals(c8i2) : c8i2 != null ? c8i.equals(c8i2) : c8i.equals(ky.A01(c8i.A0x()));
    }
}
