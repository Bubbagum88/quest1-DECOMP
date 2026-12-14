package X;

/* renamed from: X.01N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01N extends AbstractC003302f {
    public static final C01N A01 = new C01N(null);
    public final Object A00;

    public C01N(Object obj) {
        this.A00 = obj;
    }

    @Override // X.AbstractC003302f, java.util.concurrent.Future
    public final Object get() {
        return this.A00;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(super.toString());
        A0L.append("[status=SUCCESS, result=[");
        A0L.append(this.A00);
        return AnonymousClass000.A0G("]]", A0L);
    }
}
