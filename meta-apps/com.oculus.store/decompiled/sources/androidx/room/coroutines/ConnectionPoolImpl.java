package androidx.room.coroutines;

import X.AbstractC17410qj;
import X.C1X5;
import X.C35001lZ;
import X.EnumC17420qm;
import X.InterfaceC33301iS;
import X.InterfaceC34821lH;

/* loaded from: classes.dex */
public final class ConnectionPoolImpl implements InterfaceC33301iS {
    public final Pool A03;
    public final Pool A04;
    public final InterfaceC34821lH A06;
    public volatile boolean A07;
    public final C35001lZ A02 = new C35001lZ();
    public final ThreadLocal<PooledConnectionImpl> A05 = new ThreadLocal<>();
    public long A01 = AbstractC17410qj.A01(EnumC17420qm.A08, 30);
    public int A00 = 2;

    public ConnectionPoolImpl(InterfaceC34821lH interfaceC34821lH, int i, int i2) {
        this.A06 = interfaceC34821lH;
        this.A03 = new Pool(new C1X5(interfaceC34821lH, 9), i, i2);
        this.A04 = new Pool(new C1X5(interfaceC34821lH, 10), 1, i2);
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(ZLX/2O2<-LX/1jk;-LX/0qF<-TR;>;+Ljava/lang/Object;>;LX/0qF<-TR;>;)Ljava/lang/Object; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00f7  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00fa  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0013  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0176  */
    /* JADX WARN: Type inference failed for: r0v20, types: [T, androidx.room.coroutines.PooledConnectionImpl] */
    @Override // X.InterfaceC33301iS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AO5(X.InterfaceC17170qF r20, X.C2O2 r21, boolean r22) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 462
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.ConnectionPoolImpl.AO5(X.0qF, X.2O2, boolean):java.lang.Object");
    }

    @Override // X.InterfaceC33301iS, java.lang.AutoCloseable
    public final void close() {
        if (this.A07) {
            return;
        }
        this.A07 = true;
        this.A03.A02();
        this.A04.A02();
    }
}
