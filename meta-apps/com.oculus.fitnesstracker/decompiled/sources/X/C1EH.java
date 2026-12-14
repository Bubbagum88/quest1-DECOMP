package X;

/* renamed from: X.1EH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EH {
    public static final C1HE A02 = C1HE.A00();
    public volatile AbstractC15371Au A00;
    public volatile C1EM A01;

    private final C1EM A01(C1EM c1em) {
        if (this.A01 == null) {
            synchronized (this) {
                if (this.A01 == null) {
                    try {
                        this.A01 = c1em;
                        this.A00 = AbstractC15371Au.A00;
                    } catch (C1E0 unused) {
                        this.A01 = c1em;
                        this.A00 = AbstractC15371Au.A00;
                    }
                }
            }
        }
        return this.A01;
    }

    public final int hashCode() {
        return 1;
    }

    private final AbstractC15371Au A00() {
        if (this.A00 != null) {
            return this.A00;
        }
        synchronized (this) {
            if (this.A00 != null) {
                return this.A00;
            }
            this.A00 = this.A01 == null ? AbstractC15371Au.A00 : this.A01.A88();
            return this.A00;
        }
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C1EH)) {
            return false;
        }
        C1EH c1eh = (C1EH) obj;
        C1EM c1em = this.A01;
        C1EM c1em2 = c1eh.A01;
        return c1em == null ? c1em2 == null ? A00().equals(c1eh.A00()) : A01(c1em2.A2o()).equals(c1em2) : c1em2 != null ? c1em.equals(c1em2) : c1em.equals(c1eh.A01(c1em.A2o()));
    }
}
