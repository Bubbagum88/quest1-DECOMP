package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u00022\b\u0010\u0003\u001a\u0004\u0018\u00010\u0004H\n"}, d2 = {"<anonymous>", "", "R", "throwable", ""}, k = 3, mv = {1, 5, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C099526s extends AbstractC006006j implements C0C8<Throwable, C03120b7> {
    public final /* synthetic */ C26B<R> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C099526s(C26B<R> c26b) {
        super(1);
        this.this$0 = c26b;
    }

    @Override // kotlin.C0C8
    public final /* bridge */ /* synthetic */ C03120b7 invoke(Throwable th) {
        Throwable th2 = th;
        if (th2 != null) {
            boolean z = th2 instanceof CancellationException;
            C26B<R> c26b = this.this$0;
            if (z) {
                c26b.A00.cancel(true);
            } else {
                AbstractC099626t abstractC099626t = c26b.A00;
                Throwable cause = th2.getCause();
                if (cause != null) {
                    th2 = cause;
                }
                abstractC099626t.A07(th2);
            }
        } else if (!this.this$0.A00.isDone()) {
            throw AnonymousClass000.A0H("Failed requirement.".toString());
        }
        return C03120b7.A00;
    }
}
