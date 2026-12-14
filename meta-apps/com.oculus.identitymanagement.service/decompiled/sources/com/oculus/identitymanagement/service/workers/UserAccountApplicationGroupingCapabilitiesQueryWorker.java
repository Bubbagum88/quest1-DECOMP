package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import android.util.Log;
import androidx.concurrent.futures.CallbackToFutureAdapter;
import androidx.work.Data;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.base.Function;
import com.google.common.base.Predicates;
import com.google.common.collect.FluentIterable;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.Iterables;
import com.google.common.collect.Sets;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryImpl;
import com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapability;
import com.oculus.identitymanagement.capabilities.database.Application;
import com.oculus.identitymanagement.capabilities.database.ApplicationDao;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase;
import com.oculus.identitymanagement.common.graphqlclient.ImsGraphQLClient;
import java.util.Collection;
import java.util.List;
import java.util.concurrent.Executors;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class UserAccountApplicationGroupingCapabilitiesQueryWorker extends ListenableWorkerWithLogger {
    private static final String TAG = UserAccountCapabilitiesQueryWorker.class.getSimpleName();

    public UserAccountApplicationGroupingCapabilitiesQueryWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters, "user_account_application_grouping_capabilities_query_worker");
    }

    @Override // androidx.work.ListenableWorker
    public final ListenableFuture<ListenableWorker.Result> startWork() {
        return CallbackToFutureAdapter.getFuture(new CallbackToFutureAdapter.Resolver() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountApplicationGroupingCapabilitiesQueryWorker$edtJLs3WLtsCbHcOMJIm-KJbtf0
            @Override // androidx.concurrent.futures.CallbackToFutureAdapter.Resolver
            public final Object attachCompleter(CallbackToFutureAdapter.Completer completer) {
                return UserAccountApplicationGroupingCapabilitiesQueryWorker.this.lambda$startWork$1$UserAccountApplicationGroupingCapabilitiesQueryWorker(completer);
            }
        });
    }

    public /* synthetic */ Object lambda$startWork$1$UserAccountApplicationGroupingCapabilitiesQueryWorker(final CallbackToFutureAdapter.Completer completer) throws Exception {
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
        FutureCallback<IGraphQLResult<UserAccountApplicationGroupingCapabilitesQueryResponse>> futureCallback = new FutureCallback<IGraphQLResult<UserAccountApplicationGroupingCapabilitesQueryResponse>>() { // from class: com.oculus.identitymanagement.service.workers.UserAccountApplicationGroupingCapabilitiesQueryWorker.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public final /* bridge */ /* synthetic */ void onSuccess(IGraphQLResult<UserAccountApplicationGroupingCapabilitesQueryResponse> iGraphQLResult) {
                IGraphQLResult<UserAccountApplicationGroupingCapabilitesQueryResponse> iGraphQLResult2 = iGraphQLResult;
                Log.d(UserAccountApplicationGroupingCapabilitiesQueryWorker.TAG, "UserAccountApplicationGroupingCapabilitesQueryResponse onSuccess");
                if (iGraphQLResult2 != null) {
                    try {
                        if (iGraphQLResult2.getResult() != null) {
                            UserAccountApplicationGroupingCapabilitiesQueryWorker.access$100(UserAccountApplicationGroupingCapabilitiesQueryWorker.this, iGraphQLResult2.getResult().getXocAccountApplicationGroupingCapabilities(), valueOf);
                            Data build = new Data.Builder().putString("com.oculus.identitymanagement.common.contract.AccessTokenWorkerKey", string).putLong("com.oculus.identitymanagement.common.contract.AccountIdKey", valueOf.longValue()).build();
                            UserAccountApplicationGroupingCapabilitiesQueryWorker.this.logSuccess();
                            completer.set(ListenableWorker.Result.success(build));
                            return;
                        }
                    } catch (RuntimeException e) {
                        Log.e(UserAccountApplicationGroupingCapabilitiesQueryWorker.TAG, "UserAccountApplicationGroupingCapabilitesQueryResponse Exception", e);
                        UserAccountApplicationGroupingCapabilitiesQueryWorker.this.logFailure();
                        completer.setException(e);
                        return;
                    }
                }
                Log.e(UserAccountApplicationGroupingCapabilitiesQueryWorker.TAG, "UserAccountApplicationGroupingCapabilitesQueryResponse is null or empty");
                UserAccountApplicationGroupingCapabilitiesQueryWorker.this.logFailure();
                completer.set(new ListenableWorker.Result.Failure());
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public final void onFailure(Throwable th) {
                Log.e(UserAccountApplicationGroupingCapabilitiesQueryWorker.TAG, "Request failed", th);
                UserAccountApplicationGroupingCapabilitiesQueryWorker.this.logFailure();
                completer.set(new ListenableWorker.Result.Failure());
            }
        };
        OkHttpClient okHttpClient = new OkHttpClient();
        final Token createTokenAndFetch = OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, "https://graph.oculus.com/graphql", null, imsGraphQLClient.mAccessToken, null), imsGraphQLClient.mContext.getApplicationContext()).createTokenAndFetch(new UserAccountApplicationGroupingCapabilitesQueryImpl.Builder((byte) 0).build(), futureCallback);
        completer.addCancellationListener(new Runnable() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountApplicationGroupingCapabilitiesQueryWorker$OOVdUr_8GrTUfuB3uz8FgltvVTg
            @Override // java.lang.Runnable
            public final void run() {
                UserAccountApplicationGroupingCapabilitiesQueryWorker.lambda$startWork$0(Token.this);
            }
        }, Executors.newSingleThreadExecutor());
        return "UserAccountApplicationGroupingCapabilitiesQueryWorker Work";
    }

    static /* synthetic */ void lambda$startWork$0(Token token) {
        if (token != null) {
            token.cancel();
        }
    }

    static /* synthetic */ List lambda$updateCapabilitiesDatabaseApplicationEntities$3(UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities xocAccountApplicationGroupingCapabilities) {
        final UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping applicationGrouping = xocAccountApplicationGroupingCapabilities.getApplicationGrouping();
        return ImmutableList.copyOf(Iterables.filter(Iterables.transform(applicationGrouping.getGroupApplications().getEdges(), new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountApplicationGroupingCapabilitiesQueryWorker$r2pMFy5x4b02lw6tqkYLeg-jVDo
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                return UserAccountApplicationGroupingCapabilitiesQueryWorker.lambda$updateCapabilitiesDatabaseApplicationEntities$2(UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.this, (UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges) obj);
            }
        }), Predicates.ObjectPredicate.NOT_NULL));
    }

    static /* synthetic */ Application lambda$updateCapabilitiesDatabaseApplicationEntities$2(UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping applicationGrouping, UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges edges) {
        Application application = new Application();
        UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node.InlineApplication asInlineApplication = edges.getNode().asInlineApplication();
        application.applicationGroupingId = Long.parseLong(applicationGrouping.getId());
        if (asInlineApplication == null) {
            return null;
        }
        application.id = Long.parseLong(asInlineApplication.getId());
        application.name = asInlineApplication.getDisplayName();
        return application;
    }

    static /* synthetic */ List lambda$updateCapabilitiesDatabaseAccountApplicationCapabilityEntities$6(final Long l, final UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities xocAccountApplicationGroupingCapabilities) {
        final UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.Capability capability = xocAccountApplicationGroupingCapabilities.getCapability();
        return ImmutableList.copyOf(Iterables.filter(Iterables.transform(xocAccountApplicationGroupingCapabilities.getApplicationGrouping().getGroupApplications().getEdges(), new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountApplicationGroupingCapabilitiesQueryWorker$cr1EH-7t7qF_xlGiHg1Kbj-23Nw
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                return UserAccountApplicationGroupingCapabilitiesQueryWorker.lambda$updateCapabilitiesDatabaseAccountApplicationCapabilityEntities$5(l, capability, xocAccountApplicationGroupingCapabilities, (UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges) obj);
            }
        }), Predicates.ObjectPredicate.NOT_NULL));
    }

    static /* synthetic */ AccountApplicationCapability lambda$updateCapabilitiesDatabaseAccountApplicationCapabilityEntities$5(Long l, UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.Capability capability, UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities xocAccountApplicationGroupingCapabilities, UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges edges) {
        AccountApplicationCapability accountApplicationCapability = new AccountApplicationCapability();
        accountApplicationCapability.accountId = l.longValue();
        UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node.InlineApplication asInlineApplication = edges.getNode().asInlineApplication();
        if (asInlineApplication == null) {
            return null;
        }
        accountApplicationCapability.applicationId = Long.parseLong(asInlineApplication.getId());
        accountApplicationCapability.capabilityId = Long.parseLong(capability.getId());
        accountApplicationCapability.reasonNotes = xocAccountApplicationGroupingCapabilities.getReasonNotes();
        accountApplicationCapability.reasonCode = xocAccountApplicationGroupingCapabilities.getReasonCode().name();
        if (xocAccountApplicationGroupingCapabilities.hasExpirationTime()) {
            accountApplicationCapability.expirationTime = xocAccountApplicationGroupingCapabilities.getExpirationTime();
        }
        accountApplicationCapability.isEnabled = xocAccountApplicationGroupingCapabilities.hasIsEnabled() && xocAccountApplicationGroupingCapabilities.getIsEnabled();
        Log.d(TAG, "AccountApplicationCapability Details = " + accountApplicationCapability.accountId + ", " + accountApplicationCapability.applicationId + ", " + accountApplicationCapability.capabilityId + ", " + accountApplicationCapability.expirationTime + ", " + accountApplicationCapability.isEnabled + ", " + accountApplicationCapability.reasonCode + ", " + accountApplicationCapability.reasonNotes);
        return accountApplicationCapability;
    }

    static /* synthetic */ void access$100(UserAccountApplicationGroupingCapabilitiesQueryWorker userAccountApplicationGroupingCapabilitiesQueryWorker, ImmutableList immutableList, final Long l) {
        if (immutableList == null || immutableList.isEmpty()) {
            return;
        }
        $$Lambda$UserAccountApplicationGroupingCapabilitiesQueryWorker$xyVvm8GnPn2cUGIIA1mkERKXcXY __lambda_useraccountapplicationgroupingcapabilitiesqueryworker_xyvvm8gnpn2cugiia1mkerkxcxy = new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountApplicationGroupingCapabilitiesQueryWorker$xyVvm8GnPn2cUGIIA1mkERKXcXY
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                return UserAccountApplicationGroupingCapabilitiesQueryWorker.lambda$updateCapabilitiesDatabaseApplicationEntities$3((UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities) obj);
            }
        };
        ApplicationDao application = CapabilitiesDatabase.getInstance(userAccountApplicationGroupingCapabilitiesQueryWorker.getApplicationContext()).application();
        FluentIterable transformAndConcat = FluentIterable.from(immutableList).transformAndConcat(__lambda_useraccountapplicationgroupingcapabilitiesqueryworker_xyvvm8gnpn2cugiia1mkerkxcxy);
        application.deleteByIds((Long[]) ImmutableList.copyOf((Collection) Sets.difference(ImmutableSet.copyOf(application.selectAllIds()), ImmutableSet.copyOf(Iterables.transform(transformAndConcat, new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountApplicationGroupingCapabilitiesQueryWorker$T9bVYQfm2duWCEM6gmf-xP7JD4E
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                Long valueOf;
                valueOf = Long.valueOf(((Application) obj).id);
                return valueOf;
            }
        })))).toArray(new Long[0]));
        application.insertAll((Application[]) ImmutableList.copyOf(transformAndConcat).toArray(new Application[0]));
        CapabilitiesDatabase.getInstance(userAccountApplicationGroupingCapabilitiesQueryWorker.getApplicationContext()).accountApplicationCapabilities().insertAll((AccountApplicationCapability[]) ImmutableList.copyOf(FluentIterable.from(immutableList).transformAndConcat(new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserAccountApplicationGroupingCapabilitiesQueryWorker$YiaRbLc-4Fji4mMMObuOFG85KGc
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                return UserAccountApplicationGroupingCapabilitiesQueryWorker.lambda$updateCapabilitiesDatabaseAccountApplicationCapabilityEntities$6(l, (UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities) obj);
            }
        })).toArray(new AccountApplicationCapability[0]));
    }
}
