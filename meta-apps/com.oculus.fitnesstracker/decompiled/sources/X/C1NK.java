package X;

/* renamed from: X.1NK, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1NK extends C1N9 {
    public abstract void A03(C1NU statement, Object entity);

    public final void A04(Object entity) {
        C1NU A00 = A00();
        try {
            A03(A00, entity);
            ((C1MY) A00).A00.executeInsert();
        } finally {
            A02(A00);
        }
    }

    public C1NK(C1Me database) {
        super(database);
    }
}
