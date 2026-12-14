package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.ThreadFactory;

/* renamed from: X.12O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12O {
    public static final C13s A00 = new C13s() { // from class: X.0hs
        public static final ThreadFactoryC066612t A01 = new ThreadFactoryC066612t("RxNewThreadScheduler", Math.max(1, C13s.A00("rx2.newthread-priority")), false);
        public final ThreadFactory A00 = A01;

        @Override // kotlin.C13s
        @NonNull
        public final AbstractC04150ju A01() {
            return new C007409o(this.A00);
        }
    };
}
