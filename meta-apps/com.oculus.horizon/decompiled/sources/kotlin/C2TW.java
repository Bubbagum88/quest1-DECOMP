package kotlin;

/* renamed from: X.2TW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2TW extends C2TU {
    public final Object A00;

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this.A00.equals(((C2TW) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.C2TU, kotlin.C2TS
    public final String toString() {
        return String.valueOf(this.A00);
    }

    public C2TW(Object obj) {
        this.A00 = obj;
    }
}
