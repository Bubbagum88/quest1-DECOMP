package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.3eC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3eC extends C2T7 implements C2Sy<C3eD> {
    public final /* synthetic */ int $eventId;
    public final /* synthetic */ C3eD $standbyQPL;
    public final /* synthetic */ C3e6 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C3eC(C3e6 c3e6, C3eD c3eD, int i) {
        super(0);
        this.$standbyQPL = c3eD;
        this.$eventId = i;
        this.this$0 = c3e6;
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ C3eD invoke() {
        this.$standbyQPL.markerStart(this.$eventId, this.this$0.A04);
        return this.$standbyQPL;
    }
}
