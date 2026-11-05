package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "", "invoke"}, k = 3, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.27R, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C27R extends AbstractC006006j implements C0C8<Throwable, C03120b7> {
    public final /* synthetic */ Runnable $block;
    public final /* synthetic */ C097926a this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C27R(Runnable runnable, C097926a c097926a) {
        super(1);
        this.this$0 = c097926a;
        this.$block = runnable;
    }

    @Override // kotlin.C0C8
    public final /* bridge */ /* synthetic */ C03120b7 invoke(Throwable th) {
        this.this$0.A00.removeCallbacks(this.$block);
        return C03120b7.A00;
    }
}
