package X;

/* renamed from: X.0VM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VM {
    public final int A00;
    public final C0L4 A01;
    public final Object A02;
    public final C0PY[] A03;
    public final C0JN[] A04;

    public C0VM(C0L4 c0l4, Object obj, C0PY[] c0pyArr, C0JN[] c0jnArr) {
        this.A03 = c0pyArr;
        this.A04 = (C0JN[]) c0jnArr.clone();
        this.A01 = c0l4;
        this.A02 = obj;
        this.A00 = c0pyArr.length;
    }

    public final boolean A00(C0VM c0vm, int i) {
        return c0vm != null && AbstractC006402v.A00(this.A03[i], c0vm.A03[i]) && AbstractC006402v.A00(this.A04[i], c0vm.A04[i]);
    }
}
