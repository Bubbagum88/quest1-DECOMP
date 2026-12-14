package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0000\b\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\b\u001a\u00020\tH\u0016R\u0014\u0010\u0005\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\n"}, d2 = {"Lkotlinx/coroutines/internal/ContextScope;", "Lkotlinx/coroutines/CoroutineScope;", "context", "Lkotlin/coroutines/CoroutineContext;", "(Lkotlin/coroutines/CoroutineContext;)V", "coroutineContext", "getCoroutineContext", "()Lkotlin/coroutines/CoroutineContext;", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public final class PA implements PB {

    @NotNull
    public final EN A00;

    @NotNull
    public final String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("CoroutineScope(coroutineContext=");
        A0C.append(this.A00);
        A0C.append(')');
        return A0C.toString();
    }

    public PA(@NotNull EN en) {
        this.A00 = en;
    }

    @Override // kotlin.PB
    @NotNull
    /* renamed from: A0v, reason: from getter */
    public final EN getA00() {
        return this.A00;
    }
}
