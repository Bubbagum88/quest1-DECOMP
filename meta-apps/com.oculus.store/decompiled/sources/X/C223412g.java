package X;

import androidx.room.coroutines.PassthroughConnection;

/* renamed from: X.12g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C223412g extends AbstractC29491bX implements C2O1 {
    public final int $t;
    public int A00;
    public final Object A01;
    public final Object A02;
    public final Object A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C223412g(Object obj, PassthroughConnection passthroughConnection, EnumC33981jl enumC33981jl, C2O2<? super InterfaceC34811lG<R>, ? super InterfaceC17170qF<? super R>, ? extends Object> c2o2, InterfaceC17170qF<? super C223412g> interfaceC17170qF) {
        super(c2o2, 1);
        this.$t = interfaceC17170qF;
        this.A03 = passthroughConnection;
        this.A02 = obj;
        this.A01 = enumC33981jl;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        int i = this.$t;
        InterfaceC17170qF interfaceC17170qF = (InterfaceC17170qF) obj;
        return new C223412g(this.A02, this.A03, this.A01, interfaceC17170qF, i != 0 ? 1 : 0).A02(C2RN.A00);
    }
}
