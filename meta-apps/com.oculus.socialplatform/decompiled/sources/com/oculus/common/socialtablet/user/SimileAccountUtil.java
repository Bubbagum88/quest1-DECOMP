package com.oculus.common.socialtablet.user;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass001;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SimileAccountUtil {
    public static final String TAG = LoggingUtil.tag(SimileAccountUtil.class);

    @Nullable
    public static AbstractC04140jt<Boolean> simileEnabledQuery;

    @VisibleForTesting
    public static void reset() {
        simileEnabledQuery = null;
    }

    public static /* synthetic */ void lambda$queryIsSimileAccount$2(Boolean bool) throws Exception {
    }

    public static boolean isSimileAccount(Context context) {
        return AnonymousClass001.A1Y(queryIsSimileAccount(context).A0H());
    }

    public static AbstractC04140jt<Boolean> queryIsSimileAccount(Context context) {
        if (OverrideUtil.forceSimileAccountType()) {
            return AbstractC04140jt.A04(Boolean.TRUE);
        }
        AbstractC04140jt<Boolean> abstractC04140jt = simileEnabledQuery;
        if (abstractC04140jt != null) {
            return abstractC04140jt;
        }
        AbstractC04140jt<Boolean> A08 = AccountTokenProvider.getMetaAccessToken(context).queryToken().A0E(new C13M() { // from class: com.oculus.common.socialtablet.user.SimileAccountUtil$$ExternalSyntheticLambda1
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return Boolean.valueOf(C1Ge.A1Z((String) obj));
            }
        }).A0F(new C13M() { // from class: com.oculus.common.socialtablet.user.SimileAccountUtil$$ExternalSyntheticLambda2
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return C1Gc.A0h();
            }
        }).A0C(new C13Q() { // from class: com.oculus.common.socialtablet.user.SimileAccountUtil$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A08();
        simileEnabledQuery = A08;
        return A08;
    }
}
