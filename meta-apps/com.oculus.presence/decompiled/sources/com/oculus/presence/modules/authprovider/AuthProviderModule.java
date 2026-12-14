package com.oculus.presence.modules.authprovider;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C02000zV;
import X.C0PR;
import X.C0ZP;
import X.C0dL;
import X.C1Lu;
import X.C1MN;
import X.C1MX;
import X.C1Mw;
import X.InterfaceC001200u;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.accounts.OnAccountsUpdateListener;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.SystemClock;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.oculus.presence.auth.ProxyUserIDQueryImpl;
import com.oculus.graphql.oculus.presence.auth.ProxyUserIDQueryResponse;
import com.oculus.graphql.oculus.presence.auth.ProxyUserIDQueryResponseImpl;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.modules.authprovider.AuthProviderModule;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.interfaces.MaybeError;
import com.oculus.presence.systems.authmanager.NetworkAwareAuthManager;
import com.oculus.presence.systems.deviceconfig.DeviceConfigSystem;
import com.oculus.presence.systems.deviceconfig.SubscriptionNotCompletedException;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import com.oculus.presence.utils.auth.OrcaAuthUtils;
import java.util.Iterator;
import java.util.Optional;
import java.util.Set;
import java.util.concurrent.ExecutionException;
import java.util.function.Function;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public class AuthProviderModule implements IModule, OnAccountsUpdateListener {
    public static final String GK_ENABLE_COMMUNICATOR = "oculus_social_platform_deviceconfig:mivr_oc_communicator";
    public static final String GK_ENABLE_ORCA_VR = "oculus_shared_social:hyperspace_enable_orca_vr";
    public static final int MAX_AUTH_TOKEN_FETCH_RETRY = 3;
    public static final String OCULUS_GRAPHQL_ENDPOINT = "https://graph.oculus.com/graphql";
    public Handler mAccountUpdateListenerHandler;
    public final ApplicationThreadManager mApplicationThreadManager;
    public NetworkAwareAuthManager mAuthManager;
    public final Context mContext;
    public final DeviceConfigSystem mDeviceConfigSystem;
    public Boolean mEnableEPOUIdFetching;
    public Boolean mEnableOrcaTokenFetching;
    public String mEpouId;
    public String mFbAccessToken;
    public String mFbUserId;
    public boolean mFetchedOnce;
    public final HandlerThread mHandlerThread;
    public final Object mLock;
    public long mNativePointer;
    public ICancelableGraphQLQueryExecutor mOCGraphQLQueryExecutor;
    public String mOcAccessToken;
    public String mOcDeviceAccessToken;
    public String mOcUserId;
    public String mOrcaAccessToken;
    public OrcaAuthUtils mOrcaAuthUtils;
    public String mOrcaUserId;
    public int mRetryCount;
    public final Set mTokenListeners;

    /* renamed from: com.oculus.presence.modules.authprovider.AuthProviderModule$2, reason: invalid class name */
    public class AnonymousClass2 implements InterfaceC001200u {
        public final /* synthetic */ AuthProviderModule this$0;
        public final /* synthetic */ boolean val$enableEPOUIdFetching;
        public final /* synthetic */ boolean val$enableOrcaTokenFetching;
        public final /* synthetic */ ListenableFuture val$fbUserAccessTokenFuture;
        public final /* synthetic */ ListenableFuture val$fbUserIdFuture;
        public final /* synthetic */ ListenableFuture val$ocDeviceScopedAccessTokenFuture;
        public final /* synthetic */ ListenableFuture val$ocUserAccessTokenFuture;
        public final /* synthetic */ ListenableFuture val$ocUserIdFuture;
        public final /* synthetic */ ListenableFuture val$queryEPOUIdFuture;
        public final /* synthetic */ ListenableFuture val$queryOrcaAccessToken;
        public final /* synthetic */ ListenableFuture val$queryOrcaUserId;

        @Override // X.InterfaceC001200u
        public final /* bridge */ /* synthetic */ void A4g(Object obj) {
            try {
                String str = (String) C0dL.A00(this.val$ocUserIdFuture);
                if (str == null) {
                    C02000zV.A1K(AuthProviderModule.class, "Failed to fetch OC User ID unexpectly. Will retry");
                    this.this$0.retryOnAuthTokenFetchAsync();
                    return;
                }
                String str2 = (String) C0dL.A00(this.val$ocUserAccessTokenFuture);
                if (str2 == null) {
                    C02000zV.A1K(AuthProviderModule.class, "Failed to fetch OC access token unexpectly. Will retry");
                    this.this$0.retryOnAuthTokenFetchAsync();
                    return;
                }
                String str3 = (String) C0dL.A00(this.val$ocDeviceScopedAccessTokenFuture);
                if (str3 == null) {
                    C02000zV.A1K(AuthProviderModule.class, "Failed to fetch OC device access token unexpectly. Will retry");
                    this.this$0.retryOnAuthTokenFetchAsync();
                    return;
                }
                String str4 = (String) C0dL.A00(this.val$fbUserIdFuture);
                String str5 = (String) C0dL.A00(this.val$fbUserAccessTokenFuture);
                String str6 = this.val$enableEPOUIdFetching ? (String) C0dL.A00(this.val$queryEPOUIdFuture) : null;
                if (this.val$enableEPOUIdFetching && str6 == null) {
                    C02000zV.A1K(AuthProviderModule.class, "Failed to fetch EPOU ID unexpectly. Will retry");
                    this.this$0.retryOnAuthTokenFetchAsync();
                    return;
                }
                String str7 = this.val$enableOrcaTokenFetching ? (String) C0dL.A00(this.val$queryOrcaUserId) : null;
                String str8 = this.val$enableOrcaTokenFetching ? (String) C0dL.A00(this.val$queryOrcaAccessToken) : null;
                this.this$0.notifyNative(str, str2, str4, str5, str6, str7, str8);
                synchronized (this.this$0.mLock) {
                    AuthProviderModule authProviderModule = this.this$0;
                    authProviderModule.mOcUserId = str;
                    authProviderModule.mOcAccessToken = str2;
                    authProviderModule.mOcDeviceAccessToken = str3;
                    authProviderModule.mFbUserId = str4;
                    authProviderModule.mFbAccessToken = str5;
                    authProviderModule.mEpouId = str6;
                    authProviderModule.mOrcaUserId = str7;
                    authProviderModule.mOrcaAccessToken = str8;
                    authProviderModule.mFetchedOnce = true;
                    final long elapsedRealtime = SystemClock.elapsedRealtime();
                    C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.modules.authprovider.AuthProviderModule.2.1
                        @Override // X.InterfaceC001200u
                        public final void A46(Throwable th) {
                            ALog.A00(AuthProviderModule.class, "Error on notifying all token listeners", th, C02000zV.A1a());
                        }

                        @Override // X.InterfaceC001200u
                        public final void A4g(Object obj2) {
                            SystemClock.elapsedRealtime();
                        }
                    }, authProviderModule.mApplicationThreadManager.mWorkerExecutorService.submit(new Runnable() { // from class: com.oculus.presence.modules.authprovider.-$$Lambda$AuthProviderModule$2$Lr2O5XOD73VbVhKE6P1pxMVMf9w
                        @Override // java.lang.Runnable
                        public final void run() {
                            AuthProviderModule.AnonymousClass2.this.this$0.notifyAuthTokenListeners();
                        }
                    }), this.this$0.mApplicationThreadManager.mCallbackExecutorService);
                }
            } catch (ExecutionException e) {
                ALog.A00(AuthProviderModule.class, "Impossible exception!", e, new Object[0]);
            }
        }

        @Override // X.InterfaceC001200u
        public final void A46(Throwable th) {
            Class<AuthProviderModule> cls;
            Object[] objArr;
            String str;
            if (th instanceof AuthenticatorException) {
                cls = AuthProviderModule.class;
                objArr = new Object[0];
                str = "Device configuration error that's not likely to be recoverable! AuthProviderModule will cannot be initialized";
            } else {
                cls = AuthProviderModule.class;
                objArr = new Object[0];
                if (!(th instanceof OperationCanceledException)) {
                    ALog.A00(cls, "Unexpected exception on fetching one of the tokens! We will retry", th, objArr);
                    this.this$0.retryOnAuthTokenFetchAsync();
                    return;
                }
                str = "One of the auth fetching futures was cancelled for specific reasons, we will not retry";
            }
            ALog.A00(cls, str, th, objArr);
        }

        public AnonymousClass2(ListenableFuture listenableFuture, ListenableFuture listenableFuture2, ListenableFuture listenableFuture3, ListenableFuture listenableFuture4, ListenableFuture listenableFuture5, ListenableFuture listenableFuture6, ListenableFuture listenableFuture7, ListenableFuture listenableFuture8, AuthProviderModule authProviderModule, boolean z, boolean z2) {
            this.this$0 = authProviderModule;
            this.val$ocUserIdFuture = listenableFuture;
            this.val$ocUserAccessTokenFuture = listenableFuture2;
            this.val$ocDeviceScopedAccessTokenFuture = listenableFuture3;
            this.val$fbUserIdFuture = listenableFuture4;
            this.val$fbUserAccessTokenFuture = listenableFuture5;
            this.val$enableEPOUIdFetching = z;
            this.val$queryEPOUIdFuture = listenableFuture6;
            this.val$enableOrcaTokenFetching = z2;
            this.val$queryOrcaUserId = listenableFuture7;
            this.val$queryOrcaAccessToken = listenableFuture8;
        }
    }

    public static native void nativeOnAccountsUpdated(long j, String str, String str2, String str3, String str4, String str5, String str6, String str7);

    @Override // android.accounts.OnAccountsUpdateListener
    public void onAccountsUpdated(Account[] accountArr) {
        this.mRetryCount = 0;
        checkReadiness();
    }

    public void unsubscribeFromStatus(IModule.IStatusListener iStatusListener) {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void checkReadiness() {
        if (this.mEnableEPOUIdFetching == null || this.mEnableOrcaTokenFetching == null) {
            return;
        }
        fetchAuthTokensAsync();
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0091  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00db  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void fetchAuthTokensAsync() {
        /*
            Method dump skipped, instructions count: 231
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.modules.authprovider.AuthProviderModule.fetchAuthTokensAsync():void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyAuthTokenListeners() {
        synchronized (this.mLock) {
            this.mTokenListeners.size();
            Iterator it = this.mTokenListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass001.A0l("onAuthTokensUpdated");
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public ListenableFuture queryEPOUId(String str) {
        final SettableFuture settableFuture = new SettableFuture();
        ICancelableGraphQLQueryExecutor iCancelableGraphQLQueryExecutor = this.mOCGraphQLQueryExecutor;
        if (iCancelableGraphQLQueryExecutor == null) {
            try {
                iCancelableGraphQLQueryExecutor = OculusSchemaGraphQLQueryExecutor.A00(this.mContext, new OculusSchemaOkHttpNetworker(str, new C0ZP()));
                this.mOCGraphQLQueryExecutor = iCancelableGraphQLQueryExecutor;
            } catch (RuntimeException e) {
                ALog.A00(AuthProviderModule.class, "Failed to construct GraphQL Executor.", e, new Object[0]);
                settableFuture.setException(e);
                return settableFuture;
            }
        }
        C0PR.A00(iCancelableGraphQLQueryExecutor);
        this.mOCGraphQLQueryExecutor.hashCode();
        this.mOCGraphQLQueryExecutor.A1x(new C1MX(new C1Mw(), ProxyUserIDQueryResponseImpl.class, ProxyUserIDQueryImpl.QUERY_NAME), new InterfaceC001200u() { // from class: com.oculus.presence.modules.authprovider.AuthProviderModule.3
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                settableFuture.setException(th);
                this.mOCGraphQLQueryExecutor = null;
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                C1MN c1mn = (C1MN) obj;
                if (c1mn == null) {
                    settableFuture.setException(AnonymousClass001.A0l("ProxyUserIdQuery returned a null response!"));
                    return;
                }
                settableFuture.set(Optional.ofNullable(c1mn.A00).map(new Function() { // from class: com.oculus.presence.modules.authprovider.-$$Lambda$NTpu8VOII7hGm7LqfhZILB-DO3Q
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return ((C1Lu) ((ProxyUserIDQueryResponse) obj2)).A06(ProxyUserIDQueryResponseImpl.Viewer.class, "viewer");
                    }
                }).map(new Function() { // from class: com.oculus.presence.modules.authprovider.-$$Lambda$bLgRdf_onm-cAvuxPyBgHnhBbb8
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return ((C1Lu) ((ProxyUserIDQueryResponse.Viewer) obj2)).A06(ProxyUserIDQueryResponseImpl.Viewer.User.class, "user");
                    }
                }).map(new Function() { // from class: com.oculus.presence.modules.authprovider.-$$Lambda$yiIvJGsFov9dMwq2IymFZ6UwL6A
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return ((C1Lu) ((ProxyUserIDQueryResponse.Viewer.User) obj2)).A09("proxy_user_id");
                    }
                }).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.authprovider.-$$Lambda$AuthProviderModule$3$rJa5eN5XORV50CJHErYrkkQ2SLM
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        return null;
                    }
                }));
                this.mOCGraphQLQueryExecutor = null;
            }
        });
        return settableFuture;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void retryOnAuthTokenFetchAsync() {
        synchronized (this.mLock) {
            int i = this.mRetryCount;
            if (i >= 3) {
                ALog.A01(AuthProviderModule.class, "Token fetch has failed %d retry attempts! This is unrecoverable, giving up!", AnonymousClass001.A1b(i));
            } else {
                fetchAuthTokensAsync();
            }
        }
    }

    public void addAuthTokenListener(AuthTokenListener authTokenListener) {
        synchronized (this.mLock) {
            this.mTokenListeners.add(authTokenListener);
            if (this.mFetchedOnce) {
                throw AnonymousClass001.A0l("onAuthTokensUpdated");
            }
        }
    }

    public String fetchAppScopedFbAccessToken() {
        return this.mFbAccessToken;
    }

    public String fetchEpouId() {
        return this.mEpouId;
    }

    public String fetchLoggedInFbUserId() {
        return this.mFbUserId;
    }

    public String fetchOCAccessToken() {
        return this.mOcAccessToken;
    }

    public MaybeError onCreate(Context context) {
        return new MaybeError();
    }

    public MaybeError onDestroy() {
        NetworkAwareAuthManager networkAwareAuthManager = this.mAuthManager;
        if (networkAwareAuthManager != null) {
            networkAwareAuthManager.mAccountManager.removeOnAccountsUpdatedListener(this);
        }
        HandlerThread handlerThread = this.mHandlerThread;
        if (handlerThread != null) {
            handlerThread.quitSafely();
        }
        this.mTokenListeners.clear();
        this.mRetryCount = 0;
        this.mFetchedOnce = false;
        this.mEnableEPOUIdFetching = null;
        this.mEnableOrcaTokenFetching = null;
        this.mAccountUpdateListenerHandler = null;
        this.mAuthManager = null;
        this.mEpouId = null;
        this.mFbAccessToken = null;
        this.mFbUserId = null;
        this.mOcAccessToken = null;
        this.mOcDeviceAccessToken = null;
        this.mOcUserId = null;
        return new MaybeError();
    }

    public void removeAuthTokenListener(AuthTokenListener authTokenListener) {
        synchronized (this.mLock) {
            this.mTokenListeners.remove(authTokenListener);
        }
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        iStatusListener.A4c(IModule.Status.READY);
    }

    public AuthProviderModule(Context context, DeviceConfigSystem deviceConfigSystem, ApplicationThreadManager applicationThreadManager, NetworkAwareAuthManager networkAwareAuthManager, OrcaAuthUtils orcaAuthUtils, ICancelableGraphQLQueryExecutor iCancelableGraphQLQueryExecutor) {
        this.mEnableEPOUIdFetching = null;
        this.mEnableOrcaTokenFetching = null;
        this.mTokenListeners = AnonymousClass002.A0w();
        this.mLock = AnonymousClass002.A0j();
        this.mFetchedOnce = false;
        this.mRetryCount = 0;
        this.mOCGraphQLQueryExecutor = iCancelableGraphQLQueryExecutor;
        this.mDeviceConfigSystem = deviceConfigSystem;
        this.mApplicationThreadManager = applicationThreadManager;
        this.mContext = context;
        this.mRetryCount = 0;
        HandlerThread handlerThread = new HandlerThread("AuthProviderModuleHandlerThread");
        this.mHandlerThread = handlerThread;
        handlerThread.start();
        this.mAuthManager = networkAwareAuthManager;
        if (networkAwareAuthManager == null) {
            this.mAuthManager = new NetworkAwareAuthManager(this.mContext, ALog.sProvider, this.mApplicationThreadManager.mWorkerExecutorService);
        }
        if (!this.mHandlerThread.isAlive()) {
            throw AnonymousClass000.A0Z("HandlerThread must be alive when onCreate is called!");
        }
        Handler createAsync = Handler.createAsync(this.mHandlerThread.getLooper());
        this.mAccountUpdateListenerHandler = createAsync;
        AccountManager accountManager = this.mAuthManager.mAccountManager;
        C0PR.A00(createAsync);
        accountManager.addOnAccountsUpdatedListener(this, createAsync, false, null);
        this.mOrcaAuthUtils = orcaAuthUtils;
        if (orcaAuthUtils == null) {
            this.mOrcaAuthUtils = new OrcaAuthUtils(this.mContext, this.mApplicationThreadManager.mWorkerExecutorService);
        }
        C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.modules.authprovider.AuthProviderModule.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                ALog.A00(AuthProviderModule.class, "DeviceConfigSystem has failed to be subscribed!", th, new Object[0]);
                AuthProviderModule authProviderModule = AuthProviderModule.this;
                authProviderModule.mEnableEPOUIdFetching = false;
                authProviderModule.mEnableOrcaTokenFetching = false;
                authProviderModule.checkReadiness();
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                DeviceConfigSystem deviceConfigSystem2 = (DeviceConfigSystem) obj;
                try {
                    AuthProviderModule.this.mEnableEPOUIdFetching = Boolean.valueOf(deviceConfigSystem2.getDeviceBoolean("oculus_social_platform_deviceconfig:mivr_oc_communicator"));
                    AuthProviderModule.this.mEnableOrcaTokenFetching = Boolean.valueOf(deviceConfigSystem2.getDeviceBoolean("oculus_shared_social:hyperspace_enable_orca_vr"));
                } catch (SubscriptionNotCompletedException e) {
                    ALog.A00(AuthProviderModule.class, "Called getDeviceBoolean when DeviceConfigSystem was not subscribed!", e, new Object[0]);
                    AuthProviderModule authProviderModule = AuthProviderModule.this;
                    authProviderModule.mEnableEPOUIdFetching = false;
                    authProviderModule.mEnableOrcaTokenFetching = false;
                }
                AuthProviderModule.this.checkReadiness();
            }
        }, this.mDeviceConfigSystem.getSubscribedDeviceConfigSystem(), this.mApplicationThreadManager.mCallbackExecutorService);
    }

    public void notifyNative(String str, String str2, String str3, String str4, String str5, String str6, String str7) {
        SystemClock.elapsedRealtime();
        nativeOnAccountsUpdated(this.mNativePointer, str, str2, str3, str4, str5, str6, str7);
        SystemClock.elapsedRealtime();
    }

    public AuthProviderModule(Context context, DeviceConfigSystem deviceConfigSystem, ApplicationThreadManager applicationThreadManager) {
        this(context, deviceConfigSystem, applicationThreadManager, null, null, null);
    }
}
