package X;

/* renamed from: X.13A, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C13A {
    LOW,
    MEDIUM,
    HIGH;

    public static final AnonymousClass146 Companion = new Object() { // from class: X.146
    };

    public static final C13A getHigherPriority(C13A c13a, C13A c13a2) {
        C06910gm.A1D(c13a, c13a2);
        return c13a.ordinal() <= c13a2.ordinal() ? c13a2 : c13a;
    }
}
