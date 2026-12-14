package com.oculus.presence.graphql.realtime;

import android.content.Context;
import android.os.RemoteException;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.presence.ALog;
import com.oculus.presence.realtimeinfra.AuthInfo;
import com.oculus.presence.realtimeinfra.IRequestStreamService;
import com.oculus.presence.realtimeinfra.IStream;
import com.oculus.presence.realtimeinfra.IStreamEventHandler;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2F0;
import kotlin.C2F2;
import kotlin.C2IN;
import kotlin.C2Ii;
import kotlin.C2Io;
import kotlin.C2JC;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ServiceRealtimeGraphQLQueryExecutor extends RealtimeGraphQLQueryExecutor {
    public static final C2JC sLogcatProvider = new C2JC() { // from class: com.oculus.presence.graphql.realtime.ServiceRealtimeGraphQLQueryExecutor.1
        public void d(Class<?> cls, String str, Object... objArr) {
        }

        public void i(Class<?> cls, String str, Object... objArr) {
        }

        public void v(Class<?> cls, String str, Object... objArr) {
        }

        public void w(Class<?> cls, String str, Object... objArr) {
            ALog.w(cls, str, objArr);
        }

        public void e(Class<?> cls, Throwable th, String str, Object... objArr) {
            ALog.e(cls, th, str, objArr);
        }

        public void e(Class<?> cls, String str, Object... objArr) {
            ALog.e(cls, str, objArr);
        }
    };

    @Nullable
    public final AuthInfo mAuthInfo;
    public boolean mIsSyncing;
    public final Object mLock;
    public final Map<String, QueryEntry<?>> mQueryLookup;
    public final ServiceApiManager mServiceApiManager;

    public enum QueryType {
        SUBSCRIPTION,
        LIVE_QUERY
    }

    public class RemoteToken implements C2Io {
        public final String mUUID;

        public RemoteToken(String str) {
            this.mUUID = str;
        }

        @Override // kotlin.C2Io
        public void cancel() {
            synchronized (ServiceRealtimeGraphQLQueryExecutor.this.mLock) {
                if (ServiceRealtimeGraphQLQueryExecutor.this.internalCancel(this.mUUID)) {
                    ServiceRealtimeGraphQLQueryExecutor.this.mQueryLookup.remove(this.mUUID);
                }
            }
        }
    }

    /* renamed from: com.oculus.presence.graphql.realtime.ServiceRealtimeGraphQLQueryExecutor$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$presence$graphql$realtime$ServiceRealtimeGraphQLQueryExecutor$QueryType;

        static {
            int[] iArr = new int[QueryType.values().length];
            $SwitchMap$com$oculus$presence$graphql$realtime$ServiceRealtimeGraphQLQueryExecutor$QueryType = iArr;
            try {
                iArr[QueryType.SUBSCRIPTION.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[QueryType.LIVE_QUERY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static class QueryEntry<T> {
        public final C05Q<C28d<T>> mCallback;
        public final QueryType mQueryType;
        public final C2CT<T> mRequest;
        public boolean mIsCancelled = false;

        @Nullable
        public IStream mStream = null;

        public QueryEntry(C2CT<T> c2ct, C05Q<C28d<T>> c05q, QueryType queryType) {
            this.mRequest = c2ct;
            this.mCallback = c05q;
            this.mQueryType = queryType;
        }
    }

    public ServiceRealtimeGraphQLQueryExecutor(Context context, C2F2 c2f2, @Nullable AuthInfo authInfo) {
        super(sLogcatProvider, c2f2);
        this.mQueryLookup = AnonymousClass001.A0p();
        this.mLock = C1Gd.A0e();
        this.mIsSyncing = false;
        ALog.init(context);
        this.mRequestStreamService = null;
        ServiceApiManager serviceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.presence.graphql.realtime.ServiceRealtimeGraphQLQueryExecutor.2
            @Override // com.oculus.presence.sdk.IServiceApiListener
            public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                try {
                    ServiceRealtimeGraphQLQueryExecutor.this.onServiceUp(iPresenceServiceApi.getRequestStreamService());
                } catch (RemoteException e) {
                    ALog.e(ServiceRealtimeGraphQLQueryExecutor.class, e, "Failed to get RequestStreamService, rebinding...", new Object[0]);
                    ServiceRealtimeGraphQLQueryExecutor.this.rebindServiceAPI();
                }
            }

            @Override // com.oculus.presence.sdk.IServiceApiListener
            public void onApiUnavailable() {
                ServiceRealtimeGraphQLQueryExecutor.this.onServiceDown();
            }
        });
        this.mServiceApiManager = serviceApiManager;
        this.mAuthInfo = authInfo;
        serviceApiManager.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean internalCancel(String str) {
        if (this.mQueryLookup.containsKey(str)) {
            QueryEntry<?> queryEntry = this.mQueryLookup.get(str);
            queryEntry.mIsCancelled = true;
            IStream iStream = queryEntry.mStream;
            if (iStream != null) {
                try {
                    iStream.cancel();
                    return true;
                } catch (RemoteException e) {
                    ALog.e(ServiceRealtimeGraphQLQueryExecutor.class, e, "Attempting to cancel Query(%s) but service is down. Will reconnect and retry", str);
                    rebindServiceAPI();
                    return false;
                }
            }
        } else {
            ALog.w(ServiceRealtimeGraphQLQueryExecutor.class, "Attempting to cancel Query(%s) that doesn't exist! Ignored", str);
        }
        return false;
    }

    private <T> void internalCreateLiveQuery(String str, QueryEntry<T> queryEntry) throws JSONException, C2F0 {
        IStream createStreamWithAuthInfo;
        C2CT<T> c2ct = queryEntry.mRequest;
        C05Q<C28d<T>> c05q = queryEntry.mCallback;
        IStreamEventHandler createStreamEventHandler = createStreamEventHandler(c2ct, c05q);
        IRequestStreamService iRequestStreamService = this.mRequestStreamService;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(iRequestStreamService, "RequestStreamService cannot be null!");
        try {
            AuthInfo authInfo = this.mAuthInfo;
            if (authInfo == null) {
                createStreamWithAuthInfo = iRequestStreamService.createStream(str, buildLiveQueryHeaderJsonStr(c2ct, c05q), buildLiveQueryBodyJsonBytes(c2ct), createStreamEventHandler);
                queryEntry.mStream = createStreamWithAuthInfo;
            } else {
                createStreamWithAuthInfo = iRequestStreamService.createStreamWithAuthInfo(authInfo, str, buildLiveQueryHeaderJsonStr(c2ct, c05q), buildLiveQueryBodyJsonBytes(c2ct), createStreamEventHandler);
                queryEntry.mStream = createStreamWithAuthInfo;
            }
            createStreamWithAuthInfo.hashCode();
            createStreamEventHandler.hashCode();
        } catch (RemoteException e) {
            ALog.e(ServiceRealtimeGraphQLQueryExecutor.class, e, "Encountered RemoteException, will retry upon rebind but caller will get a token.", new Object[0]);
            rebindServiceAPI();
        }
    }

    private <T> void internalCreateSubscription(String str, QueryEntry<T> queryEntry) throws JSONException, C2F0 {
        IStream createStreamWithAuthInfo;
        C2CT<T> c2ct = queryEntry.mRequest;
        C05Q<C28d<T>> c05q = queryEntry.mCallback;
        Map<String, Object> valuesCopy = ((C2IN) c2ct).A00.A00.getValuesCopy();
        String prepareSubscriptionId = RealtimeGraphQLQueryExecutor.prepareSubscriptionId(valuesCopy);
        IStreamEventHandler createStreamEventHandler = createStreamEventHandler(c2ct, c05q);
        IRequestStreamService iRequestStreamService = this.mRequestStreamService;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(iRequestStreamService, "RequestStreamService cannot be null!");
        try {
            AuthInfo authInfo = this.mAuthInfo;
            if (authInfo == null) {
                createStreamWithAuthInfo = iRequestStreamService.createStream(str, buildSubscriptionHeaderJsonStr(c2ct, c05q, prepareSubscriptionId), buildSubscriptionBodyJsonBytes(valuesCopy), createStreamEventHandler);
                queryEntry.mStream = createStreamWithAuthInfo;
            } else {
                createStreamWithAuthInfo = iRequestStreamService.createStreamWithAuthInfo(authInfo, str, buildSubscriptionHeaderJsonStr(c2ct, c05q, prepareSubscriptionId), buildSubscriptionBodyJsonBytes(valuesCopy), createStreamEventHandler);
                queryEntry.mStream = createStreamWithAuthInfo;
            }
            createStreamWithAuthInfo.hashCode();
            createStreamEventHandler.hashCode();
        } catch (RemoteException e) {
            ALog.e(ServiceRealtimeGraphQLQueryExecutor.class, e, "Encountered RemoteException, will retry upon rebind but caller will get a token.", new Object[0]);
            rebindServiceAPI();
        }
    }

    private void syncData() {
        QueryType queryType;
        if (this.mIsSyncing) {
            return;
        }
        this.mIsSyncing = true;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(this.mRequestStreamService, "RequestStreamService cannot be null when syncing.");
        Iterator A0t = AnonymousClass001.A0t(this.mQueryLookup);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            String A0f = AnonymousClass001.A0f(A0w);
            QueryEntry queryEntry = (QueryEntry) A0w.getValue();
            try {
                queryType = queryEntry.mQueryType;
            } catch (C2F0 | JSONException e) {
                ALog.e(ServiceRealtimeGraphQLQueryExecutor.class, e, "Failed to create subscription or live query for %s!", ((C2IN) queryEntry.mRequest).A02);
                A0t.remove();
            }
            switch (queryType) {
                case SUBSCRIPTION:
                    internalCreateSubscription(A0f, queryEntry);
                    if (queryEntry.mIsCancelled && internalCancel(A0f)) {
                        A0t.remove();
                    }
                    break;
                case LIVE_QUERY:
                    internalCreateLiveQuery(A0f, queryEntry);
                    if (queryEntry.mIsCancelled) {
                        A0t.remove();
                        break;
                    }
                default:
                    throw AnonymousClass001.A0M(C03K.A05("Unknown query type: ", queryType.toString()));
                    break;
            }
        }
        this.mIsSyncing = false;
    }

    @Override // java.lang.AutoCloseable
    public void close() {
        synchronized (this.mLock) {
            Iterator A0u = C1Gd.A0u(this.mQueryLookup);
            while (A0u.hasNext()) {
                internalCancel(AnonymousClass001.A0d(A0u));
            }
            this.mQueryLookup.clear();
        }
        this.mServiceApiManager.unbind();
    }

    @Override // com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor
    public void onServiceDown() {
        synchronized (this.mLock) {
            this.mRequestStreamService = null;
            Iterator A13 = C1Gc.A13(this.mQueryLookup);
            while (A13.hasNext()) {
                ((QueryEntry) A13.next()).mStream = null;
            }
        }
    }

    @Override // com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor
    public void onServiceUp(IRequestStreamService iRequestStreamService) {
        synchronized (this.mLock) {
            this.mRequestStreamService = iRequestStreamService;
            syncData();
        }
    }

    public void rebindServiceAPI() {
        this.mServiceApiManager.unbind();
        this.mServiceApiManager.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
    }

    @Override // kotlin.C2IL
    public <T> C2Io createLiveQuery(C2CT<T> c2ct, C05Q<C28d<T>> c05q) throws JSONException, C2F0 {
        String A01 = C2Ii.A01();
        QueryEntry<T> queryEntry = new QueryEntry<>(c2ct, c05q, QueryType.LIVE_QUERY);
        synchronized (this.mLock) {
            this.mQueryLookup.put(A01, queryEntry);
            if (this.mRequestStreamService != null) {
                try {
                    internalCreateLiveQuery(A01, queryEntry);
                } catch (C2F0 | JSONException e) {
                    this.mQueryLookup.remove(A01);
                    throw e;
                }
            }
        }
        return new RemoteToken(A01);
    }

    public <T> C2Io createSubscription(C2CT<T> c2ct, C05Q<C28d<T>> c05q) throws JSONException, C2F0 {
        String A01 = C2Ii.A01();
        QueryEntry<T> queryEntry = new QueryEntry<>(c2ct, c05q, QueryType.SUBSCRIPTION);
        synchronized (this.mLock) {
            this.mQueryLookup.put(A01, queryEntry);
            if (this.mRequestStreamService != null) {
                try {
                    internalCreateSubscription(A01, queryEntry);
                } catch (C2F0 | JSONException e) {
                    this.mQueryLookup.remove(A01);
                    throw e;
                }
            }
        }
        return new RemoteToken(A01);
    }

    public ServiceRealtimeGraphQLQueryExecutor(Context context, C2JC c2jc, C2F2 c2f2, ServiceApiManager serviceApiManager, AuthInfo authInfo) {
        super(c2jc, c2f2);
        this.mQueryLookup = AnonymousClass001.A0p();
        this.mLock = C1Gd.A0e();
        this.mIsSyncing = false;
        this.mRequestStreamService = null;
        this.mServiceApiManager = serviceApiManager;
        this.mAuthInfo = authInfo;
    }
}
