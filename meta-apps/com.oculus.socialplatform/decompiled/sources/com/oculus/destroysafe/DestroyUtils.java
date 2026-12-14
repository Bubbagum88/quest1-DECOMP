package com.oculus.destroysafe;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.destroysafe.DestroyUtils;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vC;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DestroyUtils {

    @FunctionalInterface
    public interface Destructible {
        void destroy();
    }

    public static /* synthetic */ void lambda$register$0(Destructible destructible, C0EY c0ey, C0EU c0eu) {
        if (c0eu.equals(C0EU.ON_DESTROY)) {
            destructible.destroy();
        }
    }

    public static void register(C0EY c0ey, final Destructible destructible) {
        c0ey.getLifecycle().A04(new C0vC() { // from class: com.oculus.destroysafe.DestroyUtils$$ExternalSyntheticLambda0
            @Override // kotlin.C0vC
            public final void onStateChanged(C0EY c0ey2, C0EU c0eu) {
                DestroyUtils.lambda$register$0(DestroyUtils.Destructible.this, c0ey2, c0eu);
            }
        });
    }
}
