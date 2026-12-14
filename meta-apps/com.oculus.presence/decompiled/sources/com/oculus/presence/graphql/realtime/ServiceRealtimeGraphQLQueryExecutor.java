package com.oculus.presence.graphql.realtime;

import X.AnonymousClass001;
import X.C00170Hu;
import X.C0Pu;
import X.C1Ld;
import X.C1Lf;
import X.InterfaceC001200u;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.presence.ALog;
import com.oculus.presence.realtimeinfra.AuthInfo;
import com.oculus.presence.realtimeinfra.IStream;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import java.util.Map;

/* loaded from: classes2.dex */
public class ServiceRealtimeGraphQLQueryExecutor extends RealtimeGraphQLQueryExecutor {
    public static final C0Pu sLogcatProvider = new C0Pu() { // from class: com.oculus.presence.graphql.realtime.ServiceRealtimeGraphQLQueryExecutor.1
        @Override // X.C0Pu
        public final void A6v(Class cls, String str, Object... objArr) {
            Log.w(C00170Hu.A0B("PresenceAPK(", cls.getSimpleName(), ")"), String.format(str, objArr));
        }

        @Override // X.C0Pu
        public final void A1k(Class cls, String str, Object... objArr) {
            ALog.A02(cls, str, objArr);
        }

        @Override // X.C0Pu
        public final void A1n(Class cls, String str, Throwable th, Object... objArr) {
            ALog.A01(cls, str, th, objArr);
        }
    };
    public final AuthInfo mAuthInfo;
    public boolean mIsSyncing;
    public final Object mLock;
    public final Map mQueryLookup;
    public final ServiceApiManager mServiceApiManager;

    /* renamed from: com.oculus.presence.graphql.realtime.ServiceRealtimeGraphQLQueryExecutor$2, reason: invalid class name */
    public class AnonymousClass2 implements IServiceApiListener {
        public final /* synthetic */ ServiceRealtimeGraphQLQueryExecutor this$0;
    }

    public class QueryEntry {
        public final InterfaceC001200u mCallback;
        public boolean mIsCancelled;
        public final QueryType mQueryType;
        public final C1Lf mRequest;
        public IStream mStream;
    }

    public enum QueryType {
        SUBSCRIPTION,
        LIVE_QUERY
    }

    public class RemoteToken implements C1Ld {
        public final String mUUID;
        public final /* synthetic */ ServiceRealtimeGraphQLQueryExecutor this$0;

        @Override // X.C1Ld
        public final void cancel() {
            synchronized (this.this$0.mLock) {
                ServiceRealtimeGraphQLQueryExecutor serviceRealtimeGraphQLQueryExecutor = this.this$0;
                String str = this.mUUID;
                if (serviceRealtimeGraphQLQueryExecutor.mQueryLookup.containsKey(str)) {
                    QueryEntry queryEntry = (QueryEntry) serviceRealtimeGraphQLQueryExecutor.mQueryLookup.get(str);
                    queryEntry.mIsCancelled = true;
                    IStream iStream = queryEntry.mStream;
                    if (iStream != null) {
                        try {
                            iStream.cancel();
                            this.this$0.mQueryLookup.remove(this.mUUID);
                        } catch (RemoteException e) {
                            serviceRealtimeGraphQLQueryExecutor.mLogcatProvider.A1n(ServiceRealtimeGraphQLQueryExecutor.class, "Attempting to cancel Query(%s) but service is down. Will reconnect and retry", e, str);
                            serviceRealtimeGraphQLQueryExecutor.mServiceApiManager.A02();
                            serviceRealtimeGraphQLQueryExecutor.mServiceApiManager.A01();
                        }
                    }
                } else {
                    serviceRealtimeGraphQLQueryExecutor.mLogcatProvider.A6v(ServiceRealtimeGraphQLQueryExecutor.class, "Attempting to cancel Query(%s) that doesn't exist! Ignored", str);
                }
            }
        }
    }

    /* renamed from: com.oculus.presence.graphql.realtime.ServiceRealtimeGraphQLQueryExecutor$3, reason: invalid class name */
    public /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$presence$graphql$realtime$ServiceRealtimeGraphQLQueryExecutor$QueryType;

        static {
            int[] iArr = new int[QueryType.values().length];
            $SwitchMap$com$oculus$presence$graphql$realtime$ServiceRealtimeGraphQLQueryExecutor$QueryType = iArr;
            try {
                AnonymousClass001.A1L(QueryType.SUBSCRIPTION, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(QueryType.LIVE_QUERY, iArr);
            } catch (NoSuchFieldError unused2) {
            }
        }
    }
}
