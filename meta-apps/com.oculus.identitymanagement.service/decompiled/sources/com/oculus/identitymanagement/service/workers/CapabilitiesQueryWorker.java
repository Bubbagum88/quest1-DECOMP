package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import android.util.Log;
import androidx.concurrent.futures.CallbackToFutureAdapter;
import androidx.work.Data;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.base.Function;
import com.google.common.collect.FluentIterable;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.Iterables;
import com.google.common.collect.Sets;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityTags;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.identity_management.CapabilitiesQueryImpl;
import com.oculus.graphql.oculus.identity_management.CapabilitiesQueryResponse;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase;
import com.oculus.identitymanagement.capabilities.database.Capability;
import com.oculus.identitymanagement.capabilities.database.CapabilityDao;
import com.oculus.identitymanagement.capabilities.database.CapabilityTag;
import com.oculus.identitymanagement.common.graphqlclient.ImsGraphQLClient;
import java.util.Collection;
import java.util.List;
import java.util.concurrent.Executors;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class CapabilitiesQueryWorker extends ListenableWorkerWithLogger {
    private static final String TAG = "CapabilitiesQueryWorker";

    public CapabilitiesQueryWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters, "capability_query_worker");
    }

    @Override // androidx.work.ListenableWorker
    public final ListenableFuture<ListenableWorker.Result> startWork() {
        return CallbackToFutureAdapter.getFuture(new CallbackToFutureAdapter.Resolver() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$CapabilitiesQueryWorker$uRnNH1dr3Qr4A0xxsy2vOAx5X7Q
            @Override // androidx.concurrent.futures.CallbackToFutureAdapter.Resolver
            public final Object attachCompleter(CallbackToFutureAdapter.Completer completer) {
                return CapabilitiesQueryWorker.this.lambda$startWork$1$CapabilitiesQueryWorker(completer);
            }
        });
    }

    public /* synthetic */ Object lambda$startWork$1$CapabilitiesQueryWorker(final CallbackToFutureAdapter.Completer completer) throws Exception {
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
        FutureCallback<IGraphQLResult<CapabilitiesQueryResponse>> futureCallback = new FutureCallback<IGraphQLResult<CapabilitiesQueryResponse>>() { // from class: com.oculus.identitymanagement.service.workers.CapabilitiesQueryWorker.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public final /* bridge */ /* synthetic */ void onSuccess(IGraphQLResult<CapabilitiesQueryResponse> iGraphQLResult) {
                IGraphQLResult<CapabilitiesQueryResponse> iGraphQLResult2 = iGraphQLResult;
                Log.d(CapabilitiesQueryWorker.TAG, "CapabilitiesQueryResponse onSuccess");
                if (iGraphQLResult2 != null) {
                    try {
                        if (iGraphQLResult2.getResult() != null) {
                            CapabilitiesQueryWorker.access$100(CapabilitiesQueryWorker.this, iGraphQLResult2.getResult().getXocAllCapabilities());
                            Data build = new Data.Builder().putString("com.oculus.identitymanagement.common.contract.AccessTokenWorkerKey", string).putLong("com.oculus.identitymanagement.common.contract.AccountIdKey", valueOf.longValue()).build();
                            CapabilitiesQueryWorker.this.logSuccess();
                            completer.set(ListenableWorker.Result.success(build));
                            return;
                        }
                    } catch (RuntimeException e) {
                        Log.e(CapabilitiesQueryWorker.TAG, "CapabilitiesQueryResponse Exception", e);
                        CapabilitiesQueryWorker.this.logFailure();
                        completer.setException(e);
                        return;
                    }
                }
                Log.e(CapabilitiesQueryWorker.TAG, "CapabilitiesQueryResponse is null or empty");
                CapabilitiesQueryWorker.this.logFailure();
                completer.set(new ListenableWorker.Result.Failure());
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public final void onFailure(Throwable th) {
                Log.e(CapabilitiesQueryWorker.TAG, "Request failed", th);
                CapabilitiesQueryWorker.this.logSuccess();
                completer.set(new ListenableWorker.Result.Failure());
            }
        };
        OkHttpClient okHttpClient = new OkHttpClient();
        final Token createTokenAndFetch = OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, "https://graph.oculus.com/graphql", null, imsGraphQLClient.mAccessToken, null), imsGraphQLClient.mContext.getApplicationContext()).createTokenAndFetch(new CapabilitiesQueryImpl.Builder((byte) 0).build(), futureCallback);
        completer.addCancellationListener(new Runnable() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$CapabilitiesQueryWorker$Pu6Ssiqqf5YAA6ne20_4yQT-ztE
            @Override // java.lang.Runnable
            public final void run() {
                CapabilitiesQueryWorker.lambda$startWork$0(Token.this);
            }
        }, Executors.newSingleThreadExecutor());
        return "CapabilitiesQueryWorker Work";
    }

    static /* synthetic */ void lambda$startWork$0(Token token) {
        if (token != null) {
            token.cancel();
        }
    }

    static /* synthetic */ Capability lambda$updateCapabilitiesDatabaseCapabilityEntities$2(CapabilitiesQueryResponse.XocAllCapabilities xocAllCapabilities) {
        Capability capability = new Capability();
        capability.id = Long.parseLong(xocAllCapabilities.getId());
        capability.name = xocAllCapabilities.getName();
        capability.defaultValue = xocAllCapabilities.hasDefaultValue() && xocAllCapabilities.getDefaultValue();
        capability.description = xocAllCapabilities.getDescription();
        return capability;
    }

    static /* synthetic */ CapabilityTag lambda$updateCapabilitiesDatabaseCapabilityTagEntities$4(CapabilitiesQueryResponse.XocAllCapabilities xocAllCapabilities, GraphQLXOCCapabilityTags graphQLXOCCapabilityTags) {
        long parseLong = Long.parseLong(xocAllCapabilities.getId());
        CapabilityTag capabilityTag = new CapabilityTag();
        capabilityTag.capabilityId = parseLong;
        capabilityTag.tag = graphQLXOCCapabilityTags.name();
        return capabilityTag;
    }

    static /* synthetic */ void access$100(CapabilitiesQueryWorker capabilitiesQueryWorker, ImmutableList immutableList) {
        if (immutableList != null && !immutableList.isEmpty()) {
            Iterable transform = Iterables.transform(immutableList, new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$CapabilitiesQueryWorker$hWCRcbEbBYwP_lz1th_3QA2Oj70
                @Override // com.google.common.base.Function
                public final Object apply(Object obj) {
                    return CapabilitiesQueryWorker.lambda$updateCapabilitiesDatabaseCapabilityEntities$2((CapabilitiesQueryResponse.XocAllCapabilities) obj);
                }
            });
            CapabilityDao capability = CapabilitiesDatabase.getInstance(capabilitiesQueryWorker.getApplicationContext()).capability();
            capability.deleteByIds((Long[]) ImmutableList.copyOf((Collection) Sets.difference(ImmutableSet.copyOf(capability.selectAllIds()), ImmutableSet.copyOf(Iterables.transform(immutableList, new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$CapabilitiesQueryWorker$Jn0PhDFwE7Bpc_GN_LavYZyopw0
                @Override // com.google.common.base.Function
                public final Object apply(Object obj) {
                    Long valueOf;
                    valueOf = Long.valueOf(((CapabilitiesQueryResponse.XocAllCapabilities) obj).getId());
                    return valueOf;
                }
            })))).toArray(new Long[0]));
            capability.insertAll((Capability[]) ImmutableList.copyOf(transform).toArray(new Capability[0]));
        }
        CapabilitiesDatabase.getInstance(capabilitiesQueryWorker.getApplicationContext()).capabilityTag().insertAll((CapabilityTag[]) ImmutableList.copyOf(FluentIterable.from(immutableList).transformAndConcat(new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$CapabilitiesQueryWorker$BBQLbv9O-VmG-NrGQy2kgcwGc-w
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                List copyOf;
                copyOf = ImmutableList.copyOf(Iterables.transform(r1.getTags(), new Function() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$CapabilitiesQueryWorker$ZIIqv2SKlj6ZopIVcr7cuwxbZJc
                    @Override // com.google.common.base.Function
                    public final Object apply(Object obj2) {
                        return CapabilitiesQueryWorker.lambda$updateCapabilitiesDatabaseCapabilityTagEntities$4(CapabilitiesQueryResponse.XocAllCapabilities.this, (GraphQLXOCCapabilityTags) obj2);
                    }
                }));
                return copyOf;
            }
        })).toArray(new CapabilityTag[0]));
    }
}
