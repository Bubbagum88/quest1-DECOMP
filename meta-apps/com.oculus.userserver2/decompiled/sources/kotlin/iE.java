package kotlin;

/* loaded from: classes2.dex */
public class iE implements j7 {
    public final /* synthetic */ Class A00;
    public final /* synthetic */ iw A01;

    public iE(iw iwVar, Class cls) {
        this.A00 = cls;
        this.A01 = iwVar;
    }

    @Override // kotlin.j7
    public final <T2> iw<T2> A0r(hM hMVar, C0240hs<T2> c0240hs) {
        Class<? super T2> cls = c0240hs.rawType;
        if (this.A00.isAssignableFrom(cls)) {
            return new iD(this, cls);
        }
        return null;
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Factory[typeHierarchy=");
        A0N.append(this.A00.getName());
        A0N.append(",adapter=");
        A0N.append(this.A01);
        return AnonymousClass00.A0G("]", A0N);
    }
}
