package kotlin;

/* renamed from: X.0ts, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06110ts extends C0JL<C06120tt> {
    @Override // kotlin.C0JL
    public final /* bridge */ /* synthetic */ C06120tt A00() {
        return new C06120tt(this);
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/lang/Class<*>;)LX/0tt; */
    public final C06120tt A01(Class cls, int i) {
        Object obj = (C0JP) this.A00.poll();
        if (obj == null) {
            obj = A00();
        }
        C06120tt c06120tt = (C06120tt) obj;
        c06120tt.A00 = i;
        c06120tt.A01 = cls;
        return c06120tt;
    }
}
