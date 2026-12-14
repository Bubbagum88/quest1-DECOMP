package X;

/* renamed from: X.0m0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0m0 extends C04G implements AnonymousClass097 {
    public final /* synthetic */ int $eventId;
    public final /* synthetic */ InterfaceC08320m2 $standbyQPL;
    public final /* synthetic */ C0m1 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0m0(C0m1 c0m1, InterfaceC08320m2 interfaceC08320m2, int i) {
        super(0);
        this.$standbyQPL = interfaceC08320m2;
        this.$eventId = i;
        this.this$0 = c0m1;
    }

    @Override // X.AnonymousClass097
    public final /* bridge */ /* synthetic */ Object invoke() {
        this.$standbyQPL.markerStart(this.$eventId, this.this$0.A04);
        return this.$standbyQPL;
    }
}
