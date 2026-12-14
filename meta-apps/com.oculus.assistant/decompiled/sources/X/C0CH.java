package X;

/* renamed from: X.0CH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CH extends C07p {
    public C0CH A00;
    public C0CH A01;
    public Object A02;
    public C0CH A03;
    public C0CH A04;
    public final Object A05;

    @Override // X.C07p, java.util.Map.Entry
    public final Object setValue(Object obj) {
        Object obj2 = this.A02;
        this.A02 = obj;
        return obj2;
    }

    public C0CH(Object obj, Object obj2) {
        this.A05 = obj;
        this.A02 = obj2;
    }

    @Override // X.C07p, java.util.Map.Entry
    public final Object getKey() {
        return this.A05;
    }

    @Override // X.C07p, java.util.Map.Entry
    public final Object getValue() {
        return this.A02;
    }
}
