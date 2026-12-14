package X;

/* renamed from: X.0S6, reason: invalid class name */
/* loaded from: classes.dex */
public class C0S6 implements C0CO {
    public static C0S6 A00;

    @Override // X.C0CO
    public C0CN A1u(Class cls) {
        try {
            return (C0CN) cls.newInstance();
        } catch (IllegalAccessException | InstantiationException e) {
            throw AnonymousClass001.A0J(AnonymousClass000.A0M(cls, AnonymousClass000.A0g("Cannot create an instance of ")), e);
        }
    }
}
