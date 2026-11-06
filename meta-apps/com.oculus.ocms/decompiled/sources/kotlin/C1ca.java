package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "", "invoke"}, k = 3, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1ca, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ca extends C0A5 implements C0IF<Throwable, C03310ae> {
    public final /* synthetic */ Runnable $block;
    public final /* synthetic */ C1aY this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1ca(Runnable runnable, C1aY c1aY) {
        super(1);
        this.this$0 = c1aY;
        this.$block = runnable;
    }

    @Override // kotlin.C0IF
    public final /* bridge */ /* synthetic */ C03310ae invoke(Throwable th) {
        this.this$0.A00.removeCallbacks(this.$block);
        return C03310ae.A00;
    }
}
