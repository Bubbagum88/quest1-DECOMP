package com.oculus.common.fbaccountsmanager;

import android.annotation.TargetApi;
import android.content.Context;
import io.reactivex.Single;
import io.reactivex.SingleEmitter;
import io.reactivex.SingleOnSubscribe;
import java.util.Optional;
import java.util.function.Function;

@TargetApi(25)
/* loaded from: classes.dex */
public class RxMessengerVrAccountsContentProviderClient {
    public static Single<Optional<String>> getUserId(final Context context) {
        return Single.create(new SingleOnSubscribe() { // from class: com.oculus.common.fbaccountsmanager.-$$Lambda$RxMessengerVrAccountsContentProviderClient$BHNSy99cRzT-3ykeFweB_VTJa9o
            @Override // io.reactivex.SingleOnSubscribe
            public final void subscribe(SingleEmitter singleEmitter) {
                singleEmitter.onSuccess(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"user_id"}).flatMap(new Function() { // from class: com.oculus.common.fbaccountsmanager.-$$Lambda$31ChSGHsypatjHzKux9psUxBd8s
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return ((MessengerVrAccountResult) obj).getUserId();
                    }
                }));
            }
        });
    }

    public static Single<Optional<Boolean>> getIsMessengerAuthenticated(final Context context) {
        return Single.create(new SingleOnSubscribe() { // from class: com.oculus.common.fbaccountsmanager.-$$Lambda$RxMessengerVrAccountsContentProviderClient$SVngfdrzYapJo1n4NUgzUf18d9w
            @Override // io.reactivex.SingleOnSubscribe
            public final void subscribe(SingleEmitter singleEmitter) {
                singleEmitter.onSuccess(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"messenger_is_authenticated"}).flatMap($$Lambda$DDuCzW9wSyB040FvvEOcpJysE.INSTANCE));
            }
        });
    }

    public static Single<Optional<MessengerVrAccountResult>> getAccountData(final Context context) {
        return Single.create(new SingleOnSubscribe() { // from class: com.oculus.common.fbaccountsmanager.-$$Lambda$RxMessengerVrAccountsContentProviderClient$kxm4USY4re3GhMfNLcnSkvgZJ0k
            @Override // io.reactivex.SingleOnSubscribe
            public final void subscribe(SingleEmitter singleEmitter) {
                singleEmitter.onSuccess(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"user_name", "user_profile_picture_url"}));
            }
        });
    }
}
