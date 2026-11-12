package X;

import android.util.Log;
import com.oculus.store.StoreAccessTokenState;
import kotlinx.coroutines.CoroutineExceptionHandler;

/* renamed from: X.1KU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1KU extends AbstractC31751fg implements CoroutineExceptionHandler {
    public final int $t;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1KU(C17030pw c17030pw, int i) {
        super(c17030pw);
        this.$t = i;
    }

    @Override // kotlinx.coroutines.CoroutineExceptionHandler
    public final void AAg(Throwable th) {
        if (this.$t == 0) {
            Log.e("GraphQLPrefetch", "Failed to fetch user ID for prefetching. Will NOT prefetch queries.", th);
            return;
        }
        Log.e("StoreAccessTokenState", "Initialization failed", th);
        ((AbstractC31711fc) StoreAccessTokenState.A02).A0J(C2RN.A00);
    }
}
