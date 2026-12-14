package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b \u0018\u00002#\u0012\u0015\u0012\u0013\u0018\u00010\u0002¢\u0006\f\b\u0003\u0012\b\b\u0004\u0012\u0004\b\b(\u0005\u0012\u0004\u0012\u00020\u00060\u0001j\u0002`\u0007B\u0005¢\u0006\u0002\u0010\bJ\u0013\u0010\t\u001a\u00020\u00062\b\u0010\u0005\u001a\u0004\u0018\u00010\u0002H¦\u0002¨\u0006\n"}, d2 = {"Lkotlinx/coroutines/CancelHandlerBase;", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "", "Lkotlinx/coroutines/CompletionHandler;", "()V", "invoke", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15472zg implements C34h<Throwable, C2TX> {
    public final void A00(@Nullable Throwable th) {
        if (this instanceof C31I) {
            ((C31I) this).A00.A09();
            return;
        }
        if (this instanceof C31G) {
            ((C31G) this).A00.A09();
            return;
        }
        if (this instanceof C15462zf) {
            ((C15462zf) this).A00.invoke(th);
            return;
        }
        if (this instanceof C15632zw) {
            ((C15632zw) this).A00.dispose();
            return;
        }
        C15282zM c15282zM = (C15282zM) this;
        if (th != null) {
            c15282zM.A00.cancel(false);
        }
    }
}
