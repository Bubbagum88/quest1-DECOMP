package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b \u0018\u00002#\u0012\u0015\u0012\u0013\u0018\u00010\u0002¢\u0006\f\b\u0003\u0012\b\b\u0004\u0012\u0004\b\b(\u0005\u0012\u0004\u0012\u00020\u00060\u0001j\u0002`\u0007B\u0005¢\u0006\u0002\u0010\bJ\u0013\u0010\t\u001a\u00020\u00062\b\u0010\u0005\u001a\u0004\u0018\u00010\u0002H¦\u0002¨\u0006\n"}, d2 = {"Lkotlinx/coroutines/CancelHandlerBase;", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "", "Lkotlinx/coroutines/CompletionHandler;", "()V", "invoke", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.28I, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C28I implements C0C8<Throwable, C03120b7> {
    public final void A00(@Nullable Throwable th) {
        Object obj;
        if (this instanceof C23V) {
            C23V c23v = (C23V) this;
            C24C c24c = c23v.A01;
            c24c.A00.set(c23v.A00, C24L.A03);
            if (C24D.A01.incrementAndGet(c24c) != C24L.A01 || (obj = c24c._next) == C097724b.A00 || obj == null) {
                return;
            }
            c24c.A00();
            return;
        }
        if (this instanceof C26V) {
            ((C26V) this).A00.invoke(th);
            return;
        }
        if (this instanceof C27F) {
            ((C27F) this).A00.dispose();
            return;
        }
        AnonymousClass276 anonymousClass276 = (AnonymousClass276) this;
        if (th != null) {
            anonymousClass276.A00.cancel(false);
        }
    }
}
