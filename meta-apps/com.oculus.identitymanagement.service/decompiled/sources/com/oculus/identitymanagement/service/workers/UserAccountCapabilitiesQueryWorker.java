package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import android.util.Log;
import androidx.concurrent.futures.CallbackToFutureAdapter;
import androidx.work.Data;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.base.Function;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.Iterables;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryImpl;
import com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQueryResponse;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.identitymanagement.capabilities.database.AccountCapability;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase;
import com.oculus.identitymanagement.common.graphqlclient.ImsGraphQLClient;
import java.util.concurrent.Executors;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class UserAccountCapabilitiesQueryWorker extends ListenableWorkerWithLogger {
    private static final String TAG = "UserAccountCapabilitiesQueryWorker";

    public UserAccountCapabilitiesQueryWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters, "user_account_capability_query_worker");
    }

    @Override // androidx.work.ListenableWorker
    public final ListenableFuture<ListenableWorker.Result> startWork() {
        return CallbackToFutureAdapter.getFuture(new CallbackToFutureAdapter.Resolver() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountCapabilitiesQueryWorker$QUB7zo5NrgdBQQ_mf7uqHuTDO6M
            @Override // androidx.concurrent.futures.CallbackToFutureAdapter.Resolver
            public final Object attachCompleter(CallbackToFutureAdapter.Completer completer) {
                return UserAccountCapabilitiesQueryWorker.this.lambda$startWork$1$UserAccountCapabilitiesQueryWorker(completer);
            }
        });
    }

    public /* synthetic */ Object lambda$startWork$1$UserAccountCapabilitiesQueryWorker(final CallbackToFutureAdapter.Completer completer) throws Exception {
        Context applicationContext = getApplicationContext();
        final String string = getInputData().getString("com.oculus.identitymanagement.common.contract.AccessTokenWorkerKey");
        final Long valueOf = Long.valueOf(getInputData().getLong("com.oculus.identitymanagement.common.contract.AccountIdKey", 0L));
        if (string == null || string.isEmpty() || valueOf.longValue() == 0) {
            Log.e(TAG, "Must provide access token and active user account id");
            logFailure();
            completer.set(new ListenableWorker.Result.Failure());
            return null;
        }
        ImsGraphQLClient imsGraphQLClient = new ImsGraphQLClient(applicationContext, string);
        FutureCallback<IGraphQLResult<UserAccountCapabilitesQueryResponse>> futureCallback = new FutureCallback<IGraphQLResult<UserAccountCapabilitesQueryResponse>>() { // from class: com.oculus.identitymanagement.service.workers.UserAccountCapabilitiesQueryWorker.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public final /* bridge */ /* synthetic */ void onSuccess(IGraphQLResult<UserAccountCapabilitesQueryResponse> iGraphQLResult) {
                IGraphQLResult<UserAccountCapabilitesQueryResponse> iGraphQLResult2 = iGraphQLResult;
                Log.d(UserAccountCapabilitiesQueryWorker.TAG, "UserAccountCapabilitesQueryResponse onSuccess");
                if (iGraphQLResult2 != null) {
                    try {
                        if (iGraphQLResult2.getResult() != null) {
                            UserAccountCapabilitiesQueryWorker.access$100(UserAccountCapabilitiesQueryWorker.this, iGraphQLResult2.getResult().getXocAccountCapabilities(), valueOf);
                            Data build = new Data.Builder().putString("com.oculus.identitymanagement.common.contract.AccessTokenWorkerKey", string).putLong("com.oculus.identitymanagement.common.contract.AccountIdKey", valueOf.longValue()).build();
                            UserAccountCapabilitiesQueryWorker.this.logSuccess();
                            completer.set(ListenableWorker.Result.success(build));
                            return;
                        }
                    } catch (RuntimeException e) {
                        Log.e(UserAccountCapabilitiesQueryWorker.TAG, "UserAccountCapabilitesQueryResponse Exception", e);
                        UserAccountCapabilitiesQueryWorker.this.logFailure();
                        completer.setException(e);
                        return;
                    }
                }
                Log.e(UserAccountCapabilitiesQueryWorker.TAG, "UserAccountCapabilitesQueryResponse is null or empty");
                UserAccountCapabilitiesQueryWorker.this.logFailure();
                completer.set(new ListenableWorker.Result.Failure());
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public final void onFailure(Throwable th) {
                Log.e(UserAccountCapabilitiesQueryWorker.TAG, "Request failed", th);
                UserAccountCapabilitiesQueryWorker.this.logFailure();
                completer.set(new ListenableWorker.Result.Failure());
            }
        };
        OkHttpClient okHttpClient = new OkHttpClient();
        final Token createTokenAndFetch = OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, "https://graph.oculus.com/graphql", null, imsGraphQLClient.mAccessToken, null), imsGraphQLClient.mContext.getApplicationContext()).createTokenAndFetch(new UserAccountCapabilitesQueryImpl.Builder((byte) 0).build(), futureCallback);
        completer.addCancellationListener(new Runnable() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountCapabilitiesQueryWorker$b9AInS0Z7yxFFMq653JBQpNUlZ0
            @Override // java.lang.Runnable
            public final void run() {
                UserAccountCapabilitiesQueryWorker.lambda$startWork$0(Token.this);
            }
        }, Executors.newSingleThreadExecutor());
        return "UserAccountCapabilitiesQueryWorker Work";
    }

    static /* synthetic */ void lambda$startWork$0(Token token) {
        if (token != null) {
            token.cancel();
        }
    }

    static /* synthetic */ AccountCapability lambda$updateCapabilitiesDatabaseEntities$2(Long l, UserAccountCapabilitesQueryResponse.XocAccountCapabilities xocAccountCapabilities) {
        UserAccountCapabilitesQueryResponse.XocAccountCapabilities.Capability capability = xocAccountCapabilities.getCapability();
        if (capability == null) {
            return null;
        }
        AccountCapability accountCapability = new AccountCapability();
        accountCapability.accountId = l.longValue();
        accountCapability.capabilityId = Long.parseLong(capability.getId());
        accountCapability.expirationTime = xocAccountCapabilities.getExpirationTime();
        accountCapability.isEnabled = xocAccountCapabilities.hasIsEnabled() && xocAccountCapabilities.getIsEnabled();
        accountCapability.reasonCode = xocAccountCapabilities.getReasonCode().name();
        Log.d(TAG, "AccountCapability Details = " + accountCapability.accountId + ", " + accountCapability.capabilityId + ", " + accountCapability.expirationTime + ", " + accountCapability.isEnabled + ", " + accountCapability.reasonCode + ", " + accountCapability.reasonNotes);
        return accountCapability;
    }

    static /* synthetic */ void access$100(UserAccountCapabilitiesQueryWorker userAccountCapabilitiesQueryWorker, ImmutableList immutableList, final Long l) {
        if (immutableList == null || immutableList.isEmpty()) {
            return;
        }
        CapabilitiesDatabase.getInstance(userAccountCapabilitiesQueryWorker.getApplicationContext()).accountCapabilities().insertAll((AccountCapability[]) ImmutableList.copyOf(Iterables.transform(immutableList, new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountCapabilitiesQueryWorker$0IZOg6PGcwZK0qRlLQpLZsHV9dE
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                return UserAccountCapabilitiesQueryWorker.lambda$updateCapabilitiesDatabaseEntities$2(l, (UserAccountCapabilitesQueryResponse.XocAccountCapabilities) obj);
            }
        })).toArray(new AccountCapability[0]));
    }
}
