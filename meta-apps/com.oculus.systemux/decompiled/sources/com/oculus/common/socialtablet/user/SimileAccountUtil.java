package com.oculus.common.socialtablet.user;

import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import io.reactivex.Single;
import io.reactivex.functions.Consumer;
import io.reactivex.functions.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SimileAccountUtil {
    private static final String TAG = LoggingUtil.tag(SimileAccountUtil.class);

    @Nullable
    private static Single<Boolean> simileEnabledQuery;

    public static boolean isSimileAccount(Context context) {
        return queryIsSimileAccount(context).blockingGet().booleanValue();
    }

    public static Single<Boolean> queryIsSimileAccount(Context context) {
        if (OverrideUtil.forceSimileAccountType()) {
            return Single.just(Boolean.TRUE);
        }
        if (simileEnabledQuery == null) {
            simileEnabledQuery = AccountTokenProvider.getMetaAccessToken(context).queryToken().map(new Function() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$SimileAccountUtil$EJAw3o-r83m2RCm_E139tB0HTC0
                @Override // io.reactivex.functions.Function
                public final Object apply(Object obj) {
                    String str = (String) obj;
                    return Boolean.valueOf(!TextUtils.isEmpty(str));
                }
            }).onErrorReturn(new Function() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$SimileAccountUtil$RcV_inVttY7cp-uOxMmrwO_r4ic
                @Override // io.reactivex.functions.Function
                public final Object apply(Object obj) {
                    return SimileAccountUtil.lambda$queryIsSimileAccount$1((Throwable) obj);
                }
            }).doOnSuccess(new Consumer() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$SimileAccountUtil$bAMBMR-p6bM-YbXpbYNLxy1znc8
                @Override // io.reactivex.functions.Consumer
                public final void accept(Object obj) {
                    Log.d(SimileAccountUtil.TAG, "Simile enabled: " + ((Boolean) obj));
                }
            }).cache();
        }
        return simileEnabledQuery;
    }

    static /* synthetic */ Boolean lambda$queryIsSimileAccount$1(Throwable th) throws Exception {
        return false;
    }

    @VisibleForTesting
    static void reset() {
        simileEnabledQuery = null;
    }
}
