package kotlin;

import android.os.Build;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\u00020\u0001H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2tp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12922tp extends C2T7 implements C2Sy<InterfaceC13192uW<C2h2<C2vF>>> {
    public final /* synthetic */ C12792tc this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12922tp(C12792tc c12792tc) {
        super(0);
        this.this$0 = c12792tc;
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ InterfaceC13192uW<C2h2<C2vF>> invoke() {
        if (Build.VERSION.SDK_INT < 29) {
            throw new Throwable("Unreachable exception. Just to make linter happy for the lazy block.");
        }
        C12792tc c12792tc = this.this$0;
        return C12792tc.A01(c12792tc, c12792tc.A03.A00());
    }
}
