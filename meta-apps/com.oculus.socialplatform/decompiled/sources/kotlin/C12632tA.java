package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.2tA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C12632tA extends AbstractC12622t9<C2h2<C2vF>> {
    public static final String __redex_internal_original_name = "LocalVideoThumbnailProducer$1";
    public final /* synthetic */ C13092uL A00;
    public final /* synthetic */ C12672tE A01;
    public final /* synthetic */ InterfaceC12282sQ A02;
    public final /* synthetic */ C12842th A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12632tA(AbstractC12272sP abstractC12272sP, C13092uL c13092uL, C13092uL c13092uL2, C12672tE c12672tE, InterfaceC12282sQ interfaceC12282sQ, InterfaceC12282sQ interfaceC12282sQ2, C12842th c12842th) {
        super(abstractC12272sP, c13092uL, interfaceC12282sQ, "VideoThumbnailProducer");
        this.A01 = c12672tE;
        this.A02 = interfaceC12282sQ2;
        this.A00 = c13092uL2;
        this.A03 = c12842th;
    }

    @Override // kotlin.AbstractC12622t9, kotlin.C1RR
    public final void A04(Exception exc) {
        super.A04(exc);
        InterfaceC12282sQ interfaceC12282sQ = this.A02;
        C13092uL c13092uL = this.A00;
        interfaceC12282sQ.A7C(c13092uL, "VideoThumbnailProducer", false);
        c13092uL.A06("local", "default");
    }

    @Override // kotlin.AbstractC12622t9, kotlin.C1RR
    public final /* bridge */ /* synthetic */ void A06(@Nullable Object obj) {
        super.A06(obj);
        InterfaceC12282sQ interfaceC12282sQ = this.A02;
        C13092uL c13092uL = this.A00;
        interfaceC12282sQ.A7C(c13092uL, "VideoThumbnailProducer", AnonymousClass001.A1W(obj));
        c13092uL.A06("local", "default");
    }
}
