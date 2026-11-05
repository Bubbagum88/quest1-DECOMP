package kotlin;

/* renamed from: X.0mM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06720mM {
    /* JADX WARN: Type inference failed for: r2v1, types: [X.05t] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.05n] */
    public static C05t A00() {
        C05t c05t;
        C06710mL c06710mLA00 = C06710mL.A00();
        synchronized (c06710mLA00) {
            C05t c05t2 = c06710mLA00.A01;
            c05t = c05t2;
            if (c05t2 == null) {
                C05n c05n = c06710mLA00.A05;
                C05n c05n2 = c05n;
                if (c05n == null) {
                    ?? r3 = new AnonymousClass089(C06710mL.A0H, C06710mL.A0I, C06710mL.A0G) { // from class: X.05n
                        {
                            C06290lW c06290lWA00 = C06280lV.A00();
                        }

                        @Override // kotlin.AnonymousClass089, kotlin.InterfaceC06630mA
                        public final Integer A3W() {
                            return AnonymousClass004.A07;
                        }
                    };
                    c06710mLA00.A05 = r3;
                    c05n2 = r3;
                }
                ?? r2 = new C08G(c05n2, c06710mLA00.A0C, c06710mLA00.A0B) { // from class: X.05t
                };
                c06710mLA00.A01 = r2;
                c05t = r2;
            }
        }
        return c05t;
    }
}
