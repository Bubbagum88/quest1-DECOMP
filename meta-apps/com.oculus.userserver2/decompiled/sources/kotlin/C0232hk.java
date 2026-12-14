package kotlin;

/* renamed from: X.hk, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0232hk implements j7 {
    public final j6<?> A00;

    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        if (Object.class.isAssignableFrom(c0240hs.rawType)) {
            return new hV(hMVar, this.A00, this, c0240hs);
        }
        return null;
    }

    public C0232hk(Object obj) {
        j6<?> j6Var = obj instanceof j6 ? (j6) obj : null;
        this.A00 = j6Var;
        C0274kp.A00(AnonymousClass00.A0e(j6Var));
    }
}
