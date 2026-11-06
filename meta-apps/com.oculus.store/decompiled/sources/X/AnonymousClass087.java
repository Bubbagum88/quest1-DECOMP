package X;

/* renamed from: X.087, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass087 {
    public final C010204r A00;
    public final AnonymousClass086 A01;

    public AnonymousClass087(C010204r c010204r, AnonymousClass086 anonymousClass086) {
        this.A00 = c010204r;
        this.A01 = anonymousClass086;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((AnonymousClass087) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
