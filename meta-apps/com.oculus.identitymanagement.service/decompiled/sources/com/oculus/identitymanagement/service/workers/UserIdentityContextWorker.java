package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import android.util.Log;
import androidx.concurrent.futures.CallbackToFutureAdapter;
import androidx.work.Data;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.identity_management.UserAccountQueryImpl;
import com.oculus.graphql.oculus.identity_management.UserAccountQueryResponse;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.identitymanagement.capabilities.database.Account;
import com.oculus.identitymanagement.capabilities.database.AccountDao;
import com.oculus.identitymanagement.capabilities.database.ActiveUser;
import com.oculus.identitymanagement.capabilities.database.ActiveUserDao;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase;
import com.oculus.identitymanagement.common.graphqlclient.ImsGraphQLClient;
import java.util.concurrent.Executors;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class UserIdentityContextWorker extends ListenableWorkerWithLogger {
    private static final String TAG = "UserIdentityContextWorker";

    public UserIdentityContextWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters, "user_identity_context_worker");
    }

    @Override // androidx.work.ListenableWorker
    public final ListenableFuture<ListenableWorker.Result> startWork() {
        return CallbackToFutureAdapter.getFuture(new CallbackToFutureAdapter.Resolver() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserIdentityContextWorker$ne6akqFazMmfw-cojTWfJ4sZsy0
            @Override // androidx.concurrent.futures.CallbackToFutureAdapter.Resolver
            public final Object attachCompleter(CallbackToFutureAdapter.Completer completer) {
                return UserIdentityContextWorker.this.lambda$startWork$1$UserIdentityContextWorker(completer);
            }
        });
    }

    public /* synthetic */ Object lambda$startWork$1$UserIdentityContextWorker(final CallbackToFutureAdapter.Completer completer) throws Exception {
        Context applicationContext = getApplicationContext();
        final String string = getInputData().getString("com.oculus.identitymanagement.common.contract.AccessTokenWorkerKey");
        if (string == null || string.isEmpty()) {
            Log.e(TAG, "Must provide access token.");
            logFailure();
            completer.set(new ListenableWorker.Result.Failure());
            return null;
        }
        ImsGraphQLClient imsGraphQLClient = new ImsGraphQLClient(applicationContext, string);
        FutureCallback<IGraphQLResult<UserAccountQueryResponse>> futureCallback = new FutureCallback<IGraphQLResult<UserAccountQueryResponse>>() { // from class: com.oculus.identitymanagement.service.workers.UserIdentityContextWorker.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public final /* bridge */ /* synthetic */ void onSuccess(IGraphQLResult<UserAccountQueryResponse> iGraphQLResult) {
                IGraphQLResult<UserAccountQueryResponse> iGraphQLResult2 = iGraphQLResult;
                Log.d(UserIdentityContextWorker.TAG, "UserAccountQueryResponse onSuccess");
                if (iGraphQLResult2 != null) {
                    try {
                        if (iGraphQLResult2.getResult() != null && iGraphQLResult2.getResult().getViewer() != null && iGraphQLResult2.getResult().getViewer().getUser() != null) {
                            iGraphQLResult2.getResult().getViewer().getUser().asInlineUser();
                            Data build = new Data.Builder().putString("com.oculus.identitymanagement.common.contract.AccessTokenWorkerKey", string).putLong("com.oculus.identitymanagement.common.contract.AccountIdKey", UserIdentityContextWorker.access$100(UserIdentityContextWorker.this, iGraphQLResult2.getResult().getViewer().getUser().asInlineUser()).accountId).build();
                            UserIdentityContextWorker.this.logSuccess();
                            completer.set(ListenableWorker.Result.success(build));
                            return;
                        }
                    } catch (RuntimeException e) {
                        Log.e(UserIdentityContextWorker.TAG, "UserAccountQueryResponse Exception", e);
                        UserIdentityContextWorker.this.logFailure();
                        completer.setException(e);
                        return;
                    }
                }
                Log.e(UserIdentityContextWorker.TAG, "UserAccountQueryResponse is null");
                completer.set(new ListenableWorker.Result.Failure());
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public final void onFailure(Throwable th) {
                Log.e(UserIdentityContextWorker.TAG, "Request failed", th);
                UserIdentityContextWorker.this.logFailure();
                completer.set(new ListenableWorker.Result.Failure());
            }
        };
        OkHttpClient okHttpClient = new OkHttpClient();
        final Token createTokenAndFetch = OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, "https://graph.oculus.com/graphql", null, imsGraphQLClient.mAccessToken, null), imsGraphQLClient.mContext.getApplicationContext()).createTokenAndFetch(new UserAccountQueryImpl.Builder((byte) 0).build(), futureCallback);
        completer.addCancellationListener(new Runnable() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$UserIdentityContextWorker$asm2l7CSgRJyZ7wUJMMIPn-ZTMA
            @Override // java.lang.Runnable
            public final void run() {
                UserIdentityContextWorker.lambda$startWork$0(Token.this);
            }
        }, Executors.newSingleThreadExecutor());
        return "UserIdentityContextWorker Work";
    }

    static /* synthetic */ void lambda$startWork$0(Token token) {
        if (token != null) {
            token.cancel();
        }
    }

    static /* synthetic */ ActiveUser access$100(UserIdentityContextWorker userIdentityContextWorker, UserAccountQueryResponse.Viewer.User.InlineUser inlineUser) {
        CapabilitiesDatabase capabilitiesDatabase = CapabilitiesDatabase.getInstance(userIdentityContextWorker.getApplicationContext());
        AccountDao account = capabilitiesDatabase.account();
        Account account2 = new Account();
        account2.id = Long.parseLong(inlineUser.getId());
        account2.name = inlineUser.getName();
        account2.isDeveloper = inlineUser.hasIsDeveloper() && inlineUser.getIsDeveloper();
        account.insert(account2);
        ActiveUserDao activeUser = capabilitiesDatabase.activeUser();
        ActiveUser activeUser2 = new ActiveUser();
        activeUser2.accountId = account2.id;
        activeUser.insert(activeUser2);
        Log.d(TAG, "Update user database entities complete");
        return activeUser2;
    }
}
