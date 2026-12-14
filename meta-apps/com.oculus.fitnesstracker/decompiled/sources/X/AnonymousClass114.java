package X;

/* renamed from: X.114, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass114 implements C14O {
    public static AnonymousClass114 A00;

    public static synchronized AnonymousClass114 A00() {
        AnonymousClass114 anonymousClass114;
        synchronized (AnonymousClass114.class) {
            anonymousClass114 = A00;
            if (anonymousClass114 == null) {
                anonymousClass114 = new AnonymousClass114();
                A00 = anonymousClass114;
            }
        }
        return anonymousClass114;
    }
}
