package X;

/* renamed from: X.2A6, reason: invalid class name */
/* loaded from: classes.dex */
public class C2A6<T> implements C2NL<Object, T> {
    public T A00 = null;
    public final C2O1<T, C2RN> A01;

    public C2A6(C2O1 c2o1) {
        this.A01 = c2o1;
    }

    @Override // X.C2NL
    public final Object AAP() {
        return this.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C2NL
    public final void AMb(Object obj, C2CX c2cx) {
        T t = this.A00;
        if (t != null && t != obj) {
            this.A01.ABE(t);
        }
        this.A00 = obj;
    }
}
