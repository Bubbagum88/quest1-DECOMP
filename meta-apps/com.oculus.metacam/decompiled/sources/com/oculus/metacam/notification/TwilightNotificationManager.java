package com.oculus.metacam.notification;

import android.content.Context;
import androidx.annotation.RequiresApi;
import com.facebook.graphql.query.interfaces.IGraphQLQueryExecutor;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.oculus.metacam.CastNotificationSendMutation;
import com.oculus.graphql.oculus.metacam.CastNotificationSendMutationImpl;
import com.oculus.graphql.oculus.metacam.CastNotificationSendMutationResponse;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CompletableDeferred;
import kotlinx.coroutines.CompletableDeferredImpl;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class TwilightNotificationManager implements WithALog {

    @NotNull
    public final Context context;

    @NotNull
    public final IGraphQLQueryExecutor graphQLQueryExecutor;

    public TwilightNotificationManager(@NotNull Context context, @NotNull IGraphQLQueryExecutor iGraphQLQueryExecutor) {
        this.graphQLQueryExecutor = iGraphQLQueryExecutor;
        Context applicationContext = context.getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        this.context = applicationContext;
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, th, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Nullable
    public final Object sendStartCastingNotification(@NotNull String str, @NotNull final String str2, @NotNull String str3, boolean z, @NotNull Continuation<? super Unit> continuation) {
        CastNotificationSendMutation.Builder hmdSerialNumber = new CastNotificationSendMutationImpl.Builder().setClientMutationId(String.valueOf(System.currentTimeMillis())).setCastServerUrl(str).setSessionId(str2).setHmdSerialNumber(str3);
        hmdSerialNumber.setUseWwwSignaling(Boolean.valueOf(z));
        IMutationRequest<CastNotificationSendMutationResponse> build = hmdSerialNumber.build();
        final CompletableDeferredImpl completableDeferredImpl = new CompletableDeferredImpl(null);
        this.graphQLQueryExecutor.fetch(build, new FutureCallback<IGraphQLResult<CastNotificationSendMutationResponse>>() { // from class: com.oculus.metacam.notification.TwilightNotificationManager$sendStartCastingNotification$2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@NotNull Throwable th) {
                Intrinsics.$WrCheckParameter_V1_4(th, 0);
                CompletableDeferred<Unit> completableDeferred = completableDeferredImpl;
                if (completableDeferred.isCancelled()) {
                    return;
                }
                TwilightNotificationManager twilightNotificationManager = this;
                twilightNotificationManager.logE(th, "CastNotificationSendMutation failed.", new Object[0]);
                TelemetryLogger.Companion.getInstance(twilightNotificationManager.context).log(new VrCastHeadsetGenericEvent("cast_notification_send_mutation_failed", th.getMessage(), null, new String[]{"casting_service", "twilight_notification_manager"}, str2));
                completableDeferred.completeExceptionally(th);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public /* bridge */ /* synthetic */ void onSuccess(IGraphQLResult<CastNotificationSendMutationResponse> iGraphQLResult) {
                CompletableDeferred<Unit> completableDeferred = completableDeferredImpl;
                if (!completableDeferred.isCancelled()) {
                    this.logV("CastNotificationSendMutation succeeded.", new Object[0]);
                    completableDeferred.complete(Unit.INSTANCE);
                }
            }
        });
        Object await = completableDeferredImpl.await(continuation);
        return await == CoroutineSingletons.COROUTINE_SUSPENDED ? await : Unit.INSTANCE;
    }
}
