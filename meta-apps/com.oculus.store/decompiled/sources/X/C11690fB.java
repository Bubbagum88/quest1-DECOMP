package X;

/* renamed from: X.0fB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11690fB {
    public Integer A00;
    public final C11590f0 A01;

    public C11690fB(C11590f0 c11590f0, Integer num) {
        this.A01 = c11590f0;
        this.A00 = num;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof C11690fB)) {
            return false;
        }
        return this.A01.equals(((C11690fB) obj).A01);
    }

    public final int hashCode() {
        return this.A01.hashCode();
    }
}
