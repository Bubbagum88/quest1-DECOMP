package X;

/* renamed from: X.106, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass106 extends AbstractC29491bX implements C2O2 {
    public final int $t = 1;
    public int A00;
    public long A01;
    public final long A02;
    public final Object A03;
    public final String A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/0O9;Ljava/lang/String;JJLX/0qF<-LX/106;>;)V */
    public AnonymousClass106(C0O9 c0o9, String str, InterfaceC17170qF interfaceC17170qF, long j, long j2) {
        super(interfaceC17170qF, 2);
        this.A03 = c0o9;
        this.A04 = str;
        this.A01 = j;
        this.A02 = j2;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        int i = this.$t;
        C0O9 c0o9 = (C0O9) this.A03;
        String str = this.A04;
        return i != 0 ? new AnonymousClass106(c0o9, str, interfaceC17170qF, this.A02) : new AnonymousClass106(c0o9, str, interfaceC17170qF, this.A01, this.A02);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return AbstractC31141eW.A01(obj2, obj, this);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/0O9;Ljava/lang/String;JLX/0qF<-LX/106;>;)V */
    public AnonymousClass106(C0O9 c0o9, String str, InterfaceC17170qF interfaceC17170qF, long j) {
        super(interfaceC17170qF, 2);
        this.A03 = c0o9;
        this.A04 = str;
        this.A02 = j;
    }
}
