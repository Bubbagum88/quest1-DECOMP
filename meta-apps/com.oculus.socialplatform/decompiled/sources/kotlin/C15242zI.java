package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "", "invoke"}, k = 3, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15242zI extends C2T7 implements C34h<Throwable, C2TX> {
    public final /* synthetic */ Runnable $block;
    public final /* synthetic */ C15212zF this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C15242zI(Runnable runnable, C15212zF c15212zF) {
        super(1);
        this.this$0 = c15212zF;
        this.$block = runnable;
    }

    @Override // kotlin.C34h
    public final /* bridge */ /* synthetic */ C2TX invoke(Throwable th) {
        this.this$0.A00.removeCallbacks(this.$block);
        return C2TX.A00;
    }
}
