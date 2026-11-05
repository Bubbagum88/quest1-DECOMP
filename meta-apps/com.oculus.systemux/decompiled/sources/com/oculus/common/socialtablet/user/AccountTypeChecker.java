package com.oculus.common.socialtablet.user;

import android.content.Context;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import io.reactivex.Single;
import io.reactivex.SingleSource;
import io.reactivex.android.schedulers.AndroidSchedulers;
import io.reactivex.functions.Consumer;
import io.reactivex.functions.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AccountTypeChecker {
    private static final String TAG = LoggingUtil.tag(AccountTypeChecker.class);
    private final Context mContext;

    public AccountTypeChecker(Context context) {
        this.mContext = context;
    }

    public Single<AccountType> queryAccountType() {
        String strForceAccountType = OverrideUtil.forceAccountType();
        if (strForceAccountType != null) {
            return Single.just(AccountType.valueOf(strForceAccountType));
        }
        return SimileAccountUtil.queryIsSimileAccount(this.mContext).flatMap(new Function() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$AccountTypeChecker$rfHBpBftsxUYZ1vY2ko_ROhTdA4
            @Override // io.reactivex.functions.Function
            public final Object apply(Object obj) {
                return this.f$0.lambda$queryAccountType$1$AccountTypeChecker((Boolean) obj);
            }
        }).onErrorReturn(new Function() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$AccountTypeChecker$HMGhylDnSq9tsSxklXgAuCzVJuA
            @Override // io.reactivex.functions.Function
            public final Object apply(Object obj) {
                return AccountType.UNKNOWN;
            }
        }).doOnSuccess(new Consumer() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$AccountTypeChecker$KZ7eurfSr8QbbKhyGcuP9RRxNuM
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) {
                Log.d(AccountTypeChecker.TAG, "Account type: " + ((AccountType) obj));
            }
        });
    }

    public /* synthetic */ SingleSource lambda$queryAccountType$1$AccountTypeChecker(Boolean bool) throws Exception {
        if (bool.booleanValue()) {
            return Single.just(AccountType.SIMILE);
        }
        return isUnifiedAccount().map(new Function() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$AccountTypeChecker$9kVHBpBaJCpHPgTO2bMvqa4aM_A
            @Override // io.reactivex.functions.Function
            public final Object apply(Object obj) {
                return AccountTypeChecker.lambda$queryAccountType$0((Boolean) obj);
            }
        });
    }

    static /* synthetic */ AccountType lambda$queryAccountType$0(Boolean bool) throws Exception {
        return bool.booleanValue() ? AccountType.UNIFIED : AccountType.LEGACY;
    }

    private Single<Boolean> isUnifiedAccount() {
        Log.d(TAG, "Checking whether user is fb linked.");
        return queryFBLinkStatus().subscribeOn(AndroidSchedulers.mainThread()).doOnError(new Consumer() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$AccountTypeChecker$boDyAd1gXNr3Kz1Ex-nxN4dlXyY
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) {
                Log.e(AccountTypeChecker.TAG, "Failed to determine link status", (Throwable) obj);
            }
        }).doOnSuccess(new Consumer() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$AccountTypeChecker$ndoLTH959gb8ym0Ow3iw5ZkCfKY
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) {
                Log.i(AccountTypeChecker.TAG, "user FB linked: " + ((Boolean) obj));
            }
        });
    }

    @VisibleForTesting
    Single<Boolean> queryFBLinkStatus() {
        return new FBLinkingFetcher(this.mContext).query();
    }
}
