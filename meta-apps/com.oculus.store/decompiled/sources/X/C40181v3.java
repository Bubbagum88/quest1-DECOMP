package X;

/* renamed from: X.1v3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40181v3 extends AbstractC40221v7<AbstractC40081ut<InterfaceC40611vl>> {
    public static final String __redex_internal_original_name = "LocalVideoThumbnailProducer$1";
    public final /* synthetic */ C40211v6 A00;
    public final /* synthetic */ InterfaceC40391vP A01;
    public final /* synthetic */ C1vE A02;
    public final /* synthetic */ C437627t A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C40181v3(InterfaceC40921wI interfaceC40921wI, C40211v6 c40211v6, InterfaceC40391vP interfaceC40391vP, InterfaceC40391vP interfaceC40391vP2, C1vE c1vE, C1vE c1vE2, C437627t c437627t) {
        super(interfaceC40921wI, interfaceC40391vP, c1vE, "VideoThumbnailProducer");
        this.A02 = c1vE2;
        this.A01 = interfaceC40391vP2;
        this.A03 = c437627t;
        this.A00 = c40211v6;
    }

    @Override // X.AbstractC40221v7, X.AbstractRunnableC39721uC
    public final void A03(Exception exc) {
        super.A03(exc);
        C1vE c1vE = this.A02;
        InterfaceC40391vP interfaceC40391vP = this.A01;
        c1vE.AHq(interfaceC40391vP, "VideoThumbnailProducer", false);
        interfaceC40391vP.AJI("local", "video");
    }

    @Override // X.AbstractC40221v7, X.AbstractRunnableC39721uC
    public final /* bridge */ /* synthetic */ void A05(Object obj) {
        super.A05(obj);
        C1vE c1vE = this.A02;
        InterfaceC40391vP interfaceC40391vP = this.A01;
        c1vE.AHq(interfaceC40391vP, "VideoThumbnailProducer", AnonymousClass000.A1V(obj));
        interfaceC40391vP.AJI("local", "video");
    }
}
