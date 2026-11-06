package X;

/* renamed from: X.1jy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34061jy implements InterfaceC17360qe {
    public long A00;
    public final Object A01;
    public final InterfaceC17170qF<C2RN> A02;
    public final C34031jt<?> A03;

    /* JADX WARN: Incorrect types in method signature: (LX/1jt<*>;JLjava/lang/Object;LX/0qF<-LX/2RN;>;)V */
    public C34061jy(Object obj, InterfaceC17170qF interfaceC17170qF, C34031jt c34031jt, long j) {
        this.A03 = c34031jt;
        this.A00 = j;
        this.A01 = obj;
        this.A02 = interfaceC17170qF;
    }

    @Override // X.InterfaceC17360qe
    public final void dispose() {
        C34031jt<?> c34031jt = this.A03;
        synchronized (c34031jt) {
            long j = this.A00;
            if (j >= Math.min(c34031jt.A02, c34031jt.A03)) {
                Object[] objArr = c34031jt.A04;
                C12060fs.A0O(objArr);
                int length = (objArr.length - 1) & ((int) j);
                if (objArr[length] == this) {
                    objArr[length] = AbstractC34891lO.A00;
                    C34031jt.A05(c34031jt);
                }
            }
        }
    }
}
