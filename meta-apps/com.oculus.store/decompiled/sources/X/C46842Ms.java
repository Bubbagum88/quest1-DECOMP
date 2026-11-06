package X;

/* renamed from: X.2Ms, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C46842Ms<T> implements C2NC<AbstractC46832Mr<T>> {
    public final C2ND A00;
    public final /* synthetic */ InterfaceC47742Qx<?> A01;

    /* JADX WARN: Multi-variable type inference failed */
    public C46842Ms(InterfaceC47742Qx<T> interfaceC47742Qx) {
        this();
        this.A01 = interfaceC47742Qx;
    }

    @Override // X.C2NC
    public final InterfaceC47742Qx<?>[] A2W() {
        return new InterfaceC47742Qx[]{AbstractC46832Mr.A00[0].getValue(), new C2Mz(this.A01)};
    }

    @Override // X.InterfaceC47742Qx
    public final C2ND A6g() {
        return this.A00;
    }

    @Override // X.C2NC
    public final InterfaceC47742Qx<?>[] ANc() {
        return new InterfaceC47742Qx[]{this.A01};
    }

    public C46842Ms() {
        C46812Mp c46812Mp = new C46812Mp("androidx.savedstate.serialization.serializers.SparseArraySerializer.SparseArraySurrogate", this, 2);
        c46812Mp.A00("keys", false);
        c46812Mp.A00("values", false);
        this.A00 = c46812Mp;
    }
}
