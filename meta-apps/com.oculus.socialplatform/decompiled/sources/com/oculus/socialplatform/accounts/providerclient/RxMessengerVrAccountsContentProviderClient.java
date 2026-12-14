package com.oculus.socialplatform.accounts.providerclient;

import android.annotation.TargetApi;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AbstractC04140jt;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RxMessengerVrAccountsContentProviderClient {
    public static AbstractC04140jt<Optional<MessengerVrAccountResult>> getAccountData(final Context context) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.socialplatform.accounts.providerclient.RxMessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"user_name", "user_profile_picture_url"}));
            }
        });
    }

    public static AbstractC04140jt<Optional<Boolean>> getIsMessengerAuthenticated(final Context context) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.socialplatform.accounts.providerclient.RxMessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"messenger_is_authenticated"}).flatMap(MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda2.INSTANCE));
            }
        });
    }

    public static AbstractC04140jt<Optional<String>> getUserId(final Context context) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.socialplatform.accounts.providerclient.RxMessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda2
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(MessengerVrAccountsContentProviderUtil.queryContentProvider(context, new String[]{"user_id"}).flatMap(new Function() { // from class: com.oculus.socialplatform.accounts.providerclient.RxMessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda3
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return Optional.ofNullable(((MessengerVrAccountResult) obj).mUserId);
                    }
                }));
            }
        });
    }
}
