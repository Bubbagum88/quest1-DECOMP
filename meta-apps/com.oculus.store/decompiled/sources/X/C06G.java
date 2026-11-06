package X;

import java.util.List;

/* renamed from: X.06G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06G extends AbstractC29511bZ implements C2O1<List<? extends C0J5>, C0J5> {
    public final /* synthetic */ long $bandwidth;
    public final /* synthetic */ InterfaceC16980pn<C06E> $conditions$delegate;
    public final /* synthetic */ boolean $forceStereo;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (JZLX/0pn<LX/06E;>;)V */
    public C06G(InterfaceC16980pn interfaceC16980pn, long j, boolean z) {
        super(1);
        this.$bandwidth = j;
        this.$forceStereo = z;
        this.$conditions$delegate = interfaceC16980pn;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ C0J5 ABE(List<? extends C0J5> list) {
        List<? extends C0J5> list2 = list;
        C12060fs.A0P(list2, 0);
        return C06B.A01(this.$conditions$delegate.getValue(), list2, this.$bandwidth, this.$forceStereo);
    }
}
