package X;

/* renamed from: X.12I, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12I extends AnonymousClass130 {
    public static final String __redex_internal_original_name = "LocalVideoThumbnailProducer$1";
    public final /* synthetic */ C13L A00;
    public final /* synthetic */ C12W A01;
    public final /* synthetic */ C13J A02;
    public final /* synthetic */ C143512l A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12I(AnonymousClass124 anonymousClass124, C13L c13l, C13L c13l2, C12W c12w, C13J c13j, C13J c13j2, C143512l c143512l) {
        super(anonymousClass124, c13l, c13j, "VideoThumbnailProducer");
        this.A01 = c12w;
        this.A02 = c13j2;
        this.A00 = c13l2;
        this.A03 = c143512l;
    }

    @Override // X.AnonymousClass130, X.AbstractRunnableC145113c
    public final void A03(Exception exc) {
        super.A03(exc);
        C13J c13j = this.A02;
        C13L c13l = this.A00;
        c13j.A6Z(c13l, "VideoThumbnailProducer", false);
        c13l.A07("local", "default");
    }

    @Override // X.AnonymousClass130, X.AbstractRunnableC145113c
    public final /* bridge */ /* synthetic */ void A05(Object obj) {
        super.A05(obj);
        C13J c13j = this.A02;
        C13L c13l = this.A00;
        c13j.A6Z(c13l, "VideoThumbnailProducer", AnonymousClass000.A1T(obj));
        c13l.A07("local", "default");
    }
}
