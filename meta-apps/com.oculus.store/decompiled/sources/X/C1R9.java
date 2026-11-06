package X;

import com.facebook.react.devsupport.inspector.FrameTimingsObserver;

/* renamed from: X.1R9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1R9 extends AbstractC29511bZ implements C2O1<C1RA, C2RN> {
    public final /* synthetic */ long $beginTimestamp;
    public final /* synthetic */ long $endTimestamp;
    public final /* synthetic */ int $frameId;
    public final /* synthetic */ int $threadId;
    public final /* synthetic */ long $vsyncIntervalNanos;
    public final /* synthetic */ FrameTimingsObserver this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1R9(FrameTimingsObserver frameTimingsObserver, int i, int i2, long j, long j2, long j3) {
        super(1);
        this.this$0 = frameTimingsObserver;
        this.$frameId = i;
        this.$threadId = i2;
        this.$beginTimestamp = j;
        this.$endTimestamp = j2;
        this.$vsyncIntervalNanos = j3;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ C2RN ABE(C1RA c1ra) {
        C1RA c1ra2 = c1ra;
        FrameTimingsObserver frameTimingsObserver = this.this$0;
        if (c1ra2 != null) {
            boolean zA1b = AnonymousClass002.A1b(frameTimingsObserver.encodingInProgress);
            FrameTimingsObserver frameTimingsObserver2 = this.this$0;
            if (zA1b) {
                frameTimingsObserver2.encodeFrame(c1ra2);
            } else {
                C1RA andSet = frameTimingsObserver2.lastFrameBuffer.getAndSet(c1ra2);
                if (andSet != null) {
                    this.this$0.emitFrameEvent(andSet.A00, andSet.A01, andSet.A02, andSet.A03, null, andSet.A04);
                    andSet.A05.recycle();
                }
            }
        } else {
            frameTimingsObserver.emitFrameEvent(this.$frameId, this.$threadId, this.$beginTimestamp, this.$endTimestamp, null, this.$vsyncIntervalNanos);
        }
        return C2RN.A00;
    }
}
