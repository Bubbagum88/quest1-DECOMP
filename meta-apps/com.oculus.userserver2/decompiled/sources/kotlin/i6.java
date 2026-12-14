package kotlin;

/* loaded from: classes2.dex */
public class i6 implements j7 {
    public final /* synthetic */ iw A00;
    public final /* synthetic */ Class A01;

    public i6(iw iwVar, Class cls) {
        this.A01 = cls;
        this.A00 = iwVar;
    }

    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        if (c0240hs.rawType == this.A01) {
            return this.A00;
        }
        return null;
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Factory[type=");
        A0N.append(this.A01.getName());
        A0N.append(",adapter=");
        A0N.append(this.A00);
        return AnonymousClass00.A0G("]", A0N);
    }
}
