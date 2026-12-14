package com.oculus.presence.modules.graphqlexecutor;

import X.AnonymousClass002;
import X.C02000zV;
import X.C02020zX;
import X.C0PR;
import X.C0ZP;
import X.C0dL;
import X.InterfaceC001200u;
import android.content.Context;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.presence.graphql.realtime.LocalRealtimeGraphQLQueryExecutor;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderDelegate;
import com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderModule;
import com.oculus.presence.systems.authmanager.AuthSystem;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import java.io.IOException;
import java.util.Iterator;
import java.util.Set;
import org.json.JSONException;

/* loaded from: classes2.dex */
public final class GraphQLExecutorModule implements IModule {
    public static final String FB_GRAPHQL_ENDPOINT = "https://graph.facebook.com/graphql";
    public static final String OCULUS_GRAPHQL_ENDPOINT = "https://graph.oculus.com/graphql";
    public final Context mContext;
    public ICancelableGraphQLQueryExecutor mOCGraphQLQueryExecutor;
    public RealtimeGraphQLQueryExecutor mRealtimeGraphQLExecutor;
    public final RequestStreamClientProviderModule mRequestStreamClientProvider;
    public final IModule.IStatusListener mRequestStreamClientProviderListener;
    public final Set mListeners = AnonymousClass002.A0w();
    public final Object mLock = AnonymousClass002.A0j();
    public IModule.Status mStatus = IModule.Status.NOT_READY;
    public final ApplicationThreadManager mApplicationThreadManager = C02000zV.A0f();
    public final AuthSystem mAuthSystem = (AuthSystem) C02020zX.A01(AuthSystem.class);

    public static void A00(GraphQLExecutorModule graphQLExecutorModule) {
        if (graphQLExecutorModule.mOCGraphQLQueryExecutor == null || graphQLExecutorModule.mRealtimeGraphQLExecutor == null) {
            graphQLExecutorModule.A01(IModule.Status.NOT_READY);
            return;
        }
        IModule.Status status = graphQLExecutorModule.mStatus;
        IModule.Status status2 = IModule.Status.READY;
        if (status != status2) {
            graphQLExecutorModule.A01(status2);
            TelemetryUtils.qplPointApiStatus("GraphQLExecutorModule is ready");
        }
    }

    private void A01(IModule.Status status) {
        synchronized (this.mLock) {
            if (this.mStatus != status) {
                this.mStatus = status;
                Iterator it = this.mListeners.iterator();
                while (it.hasNext()) {
                    ((IModule.IStatusListener) it.next()).A4c(this.mStatus);
                }
            }
        }
    }

    public final ICancelableGraphQLQueryExecutor A02() {
        ICancelableGraphQLQueryExecutor iCancelableGraphQLQueryExecutor;
        synchronized (this.mLock) {
            iCancelableGraphQLQueryExecutor = this.mOCGraphQLQueryExecutor;
        }
        return iCancelableGraphQLQueryExecutor;
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public final void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.add(iStatusListener);
            iStatusListener.A4c(this.mStatus);
        }
    }

    public GraphQLExecutorModule(Context context, RequestStreamClientProviderModule requestStreamClientProviderModule) {
        this.mContext = context;
        this.mRequestStreamClientProvider = requestStreamClientProviderModule;
        IModule.IStatusListener iStatusListener = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.graphqlexecutor.-$$Lambda$GraphQLExecutorModule$xKv_U3xlA762i8ZsfS2qaqqz6tY
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                GraphQLExecutorModule graphQLExecutorModule = GraphQLExecutorModule.this;
                synchronized (graphQLExecutorModule.mLock) {
                    if (status == IModule.Status.READY) {
                        try {
                            RequestStreamClientProviderDelegate requestStreamClientProviderDelegate = graphQLExecutorModule.mRequestStreamClientProvider.mRequestStreamClientProviderDelegate;
                            graphQLExecutorModule.mRealtimeGraphQLExecutor = new LocalRealtimeGraphQLQueryExecutor(new OculusSchemaGraphQLPersistedQueryIDProvider(graphQLExecutorModule.mContext), ALog.sProvider, requestStreamClientProviderDelegate);
                            GraphQLExecutorModule.A00(graphQLExecutorModule);
                        } catch (IOException | JSONException e) {
                            ALog.A00(GraphQLExecutorModule.class, "Exception during RealTimeGraphQLExecutor initialization", e, new Object[0]);
                        }
                    }
                }
            }
        };
        this.mRequestStreamClientProviderListener = iStatusListener;
        requestStreamClientProviderModule.subscribeToStatus(iStatusListener);
        C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.modules.graphqlexecutor.GraphQLExecutorModule.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                ALog.A00(GraphQLExecutorModule.class, "Failed to obtain Oculus DSAT!", th, C02000zV.A1a());
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                String str = (String) obj;
                if (str != null) {
                    try {
                        GraphQLExecutorModule graphQLExecutorModule = GraphQLExecutorModule.this;
                        OculusSchemaGraphQLQueryExecutor A00 = OculusSchemaGraphQLQueryExecutor.A00(graphQLExecutorModule.mContext, new OculusSchemaOkHttpNetworker(str, new C0ZP()));
                        graphQLExecutorModule.mOCGraphQLQueryExecutor = A00;
                        C0PR.A01(A00, "OculusSchemaGraphQLQueryExecutor should not be null when OculusSchemaGraphQLQueryExecutor has been created successfully.");
                        GraphQLExecutorModule.A00(GraphQLExecutorModule.this);
                    } catch (IOException | JSONException e) {
                        ALog.A00(GraphQLExecutorModule.class, "Exception during GraphQLExecutor initialization", e, new Object[0]);
                    }
                }
            }
        }, this.mAuthSystem.queryDeviceScopedOculusAccessToken(), this.mApplicationThreadManager.mCallbackExecutorService);
    }
}
