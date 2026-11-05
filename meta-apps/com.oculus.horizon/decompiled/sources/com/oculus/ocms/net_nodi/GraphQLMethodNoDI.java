package com.oculus.ocms.net_nodi;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.graphql.oculus.calls.AppBinaryUpdatesArgs;
import com.oculus.graphql.oculus.calls.AppUpdateParams;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import com.oculus.http.core.endpoint.EndpointModule;
import com.oculus.http.core.util.CustomApiEndpointValidator;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.net.graphql.ActiveEntitlementQueryImpl;
import com.oculus.ocms.net.graphql.ActiveEntitlementResponse;
import com.oculus.ocms.net.graphql.ActiveEntitlementResponseImpl;
import com.oculus.ocms.net.graphql.EntitlementInstallDataQueryImpl;
import com.oculus.ocms.net.graphql.EntitlementInstallDataResponse;
import com.oculus.ocms.net_nodi.model.InstallRequestParam;
import com.oculus.util.device.DeviceUtils;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CompletableFuture;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.C04660fM;
import kotlin.C04750fe;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0BM;
import kotlin.C0BX;
import kotlin.C0Mi;
import kotlin.C0N5;
import kotlin.C0Rz;
import kotlin.C0Vt;
import kotlin.C0fF;
import kotlin.C0fI;
import kotlin.C1Qn;
import kotlin.C1U2;
import kotlin.C1Ui;
import kotlin.C1at;
import kotlin.InterfaceC04580f4;
import kotlin.InterfaceC04590f5;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000r\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0006\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u000e\u001a\u00020\u00072\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J)\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u000f\u001a\u00020\u00102\b\u0010\u0013\u001a\u0004\u0018\u00010\u00042\b\u0010\u0014\u001a\u0004\u0018\u00010\u0015¢\u0006\u0002\u0010\u0016J\u0018\u0010\u0017\u001a\u0004\u0018\u00010\u00182\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0019\u001a\u00020\u001aJ\u0018\u0010\u001b\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u001d\u001a\u00020\u001eJ\u001e\u0010\u001f\u001a\u0004\u0018\u00010 2\u0006\u0010\u000f\u001a\u00020\u00102\f\u0010!\u001a\b\u0012\u0004\u0012\u00020#0\"J2\u0010$\u001a\u0004\u0018\u0001H%\"\n\b\u0000\u0010%\u0018\u0001*\u00020&2\u0006\u0010\u000f\u001a\u00020\u00102\f\u0010'\u001a\b\u0012\u0004\u0012\u0002H%0(H\u0083\b¢\u0006\u0002\u0010)R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u001a\u0010\u0006\u001a\u00020\u0007X\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\b\u0010\t\"\u0004\b\n\u0010\u000bR\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006*"}, d2 = {"Lcom/oculus/ocms/net_nodi/GraphQLMethodNoDI;", "", "()V", "PATH_GRAPHQL", "", "TAG", "executor", "Lcom/oculus/graphql/oculus/executor/OculusSchemaGraphQLQueryExecutor;", "getExecutor", "()Lcom/oculus/graphql/oculus/executor/OculusSchemaGraphQLQueryExecutor;", "setExecutor", "(Lcom/oculus/graphql/oculus/executor/OculusSchemaGraphQLQueryExecutor;)V", "layoutScale", "", "buildExecutor", "context", "Landroid/content/Context;", "getActiveEntitlements", "Lcom/oculus/ocms/net/graphql/ActiveEntitlementResponse;", "cursorId", "numberOfEntitlementsToFetch", "", "(Landroid/content/Context;Ljava/lang/String;Ljava/lang/Integer;)Lcom/oculus/ocms/net/graphql/ActiveEntitlementResponse;", "getAppBinaryCombined", "Lcom/oculus/ocms/net/graphql/AppBinaryCombinedQueryResponse;", "appBinaryRequestParam", "Lcom/oculus/ocms/net_nodi/model/AppBinaryRequestParam;", "getAssetListAndBinaryId", "Lcom/oculus/ocms/net/graphql/AssetListAndBinaryIdQueryResponse;", "assetRequestParam", "Lcom/oculus/ocms/net_nodi/model/AssetRequestParam;", "getEntitlementInstallData", "Lcom/oculus/ocms/net/graphql/EntitlementInstallDataResponse;", "installRequestParams", "", "Lcom/oculus/ocms/net_nodi/model/InstallRequestParam;", "getResult", "T", "Lcom/facebook/graphql/modelutil/GraphQLModel;", "request", "Lcom/facebook/graphql/query/interfaces/IGraphQLRequest;", "(Landroid/content/Context;Lcom/facebook/graphql/query/interfaces/IGraphQLRequest;)Lcom/facebook/graphql/modelutil/GraphQLModel;", "fbandroid.java.com.oculus.ocms.net_nodi.net_nodi"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class GraphQLMethodNoDI {

    @NotNull
    public static final GraphQLMethodNoDI INSTANCE = new GraphQLMethodNoDI();

    @NotNull
    public static final String PATH_GRAPHQL = "/graphql";

    @NotNull
    public static final String TAG = "GraphQLMethodNoDI";
    public static OculusSchemaGraphQLQueryExecutor executor;
    public static final double layoutScale;

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r6v0 com.oculus.ocms.net_nodi.GraphQLMethodNoDI) */
    public static final synchronized OculusSchemaGraphQLQueryExecutor A00(Context context, GraphQLMethodNoDI graphQLMethodNoDI) {
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutorA00;
        synchronized (graphQLMethodNoDI) {
            oculusSchemaGraphQLQueryExecutorA00 = executor;
            if (oculusSchemaGraphQLQueryExecutorA00 == null) {
                String strA02 = C003303x.A02(EndpointModule.A01(), "/graphql");
                C03900dT.A01(1, strA02);
                final Map<String, String> mapA00 = NetworkConfigurator.A00(context);
                C0fF c0fF = new C0fF();
                c0fF.A0M.add(new InterfaceC04590f5() { // from class: com.oculus.ocms.net_nodi.NetworkConfigurator$getOkHttpClient$1
                    @Override // kotlin.InterfaceC04590f5
                    public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) {
                        C0fI c0fI = new C0fI(((C0BM) interfaceC04580f4).A01);
                        Iterator itA0n = AnonymousClass000.A0n(mapA00);
                        while (itA0n.hasNext()) {
                            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                            c0fI.A02(AnonymousClass000.A0a(entryA0p), AnonymousClass001.A02(entryA0p));
                        }
                        return interfaceC04580f4.A6N(c0fI.A00());
                    }
                });
                if (C08540qd.A1U(strA02, CustomApiEndpointValidator.DISABLE_CERT_CHECK_URI_PATTERN)) {
                    CustomApiEndpointValidator.A00(c0fF);
                } else {
                    c0fF.A01(C0Vt.A00(Build.TIME));
                }
                oculusSchemaGraphQLQueryExecutorA00 = OculusSchemaGraphQLQueryExecutor.A00(context.getApplicationContext(), new OculusSchemaOkHttpNetworker(strA02, null, new C0BX(c0fF)));
                executor = oculusSchemaGraphQLQueryExecutorA00;
            }
        }
        return oculusSchemaGraphQLQueryExecutorA00;
    }

    @Nullable
    public final ActiveEntitlementResponse A01(@NotNull Context context, @Nullable Integer num, @Nullable String str) {
        C0Rz c0Rz;
        C03900dT.A01(0, context);
        Context applicationContext = context.getApplicationContext();
        String strA02 = DeviceUtils.A02(applicationContext);
        C03900dT.A03(applicationContext);
        C1Ui c1Ui = new C1Ui();
        C08530qc.A12(c1Ui, strA02, "machine_id");
        C08530qc.A12(c1Ui, Double.valueOf(layoutScale), "imageScale");
        C08530qc.A12(c1Ui, num, FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT);
        C08530qc.A12(c1Ui, str, "cursorID");
        C1at c1at = new C1at(c1Ui, ActiveEntitlementResponseImpl.class, ActiveEntitlementQueryImpl.QUERY_NAME);
        c1at.A00 = true;
        final CompletableFuture completableFuture = new CompletableFuture();
        try {
            OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutorA00 = A00(applicationContext, this);
            executor = oculusSchemaGraphQLQueryExecutorA00;
            oculusSchemaGraphQLQueryExecutorA00.A01(c1at, new C0Mi<IGraphQLResult<ActiveEntitlementResponse>>() { // from class: com.oculus.ocms.net_nodi.GraphQLMethodNoDI$getActiveEntitlements$$inlined$getResult$1
                @Override // kotlin.C0Mi
                public final void A5R(@NotNull Throwable th) {
                    C03900dT.A01(0, th);
                    completableFuture.completeExceptionally(th);
                }

                @Override // kotlin.C0Mi
                public final /* bridge */ /* synthetic */ void A5w(IGraphQLResult<ActiveEntitlementResponse> iGraphQLResult) {
                    C1U2 c1u2 = (C1U2) iGraphQLResult;
                    completableFuture.complete(c1u2 != null ? c1u2.A00 : null);
                }
            });
            c0Rz = (C0Rz) completableFuture.get();
        } catch (Exception e) {
            EventHub.INSTANCE.A00(applicationContext).A00(new InstallerEvent(EventType.GRAPHQL_FETCH_ERROR, TelemetryEventType.PRECONDITION_FAILURE_EVENT, null, InstallScope.TASK, null, InstallTaskStatusCode.GraphQLFetchError, null, null, null, null, null, "", null, null, null, null, null, null, null, null, e, 16514886, 0L, false, false));
            Log.e(TAG, String.format(null, "Unable to getResult(), encountered unexpected exception! Returning null", e));
            c0Rz = null;
        }
        return (ActiveEntitlementResponse) c0Rz;
    }

    @Nullable
    public final EntitlementInstallDataResponse A02(@NotNull Context context, @NotNull List<InstallRequestParam> list) {
        C0Rz c0Rz;
        Context applicationContext = context.getApplicationContext();
        AppBinaryUpdatesArgs appBinaryUpdatesArgs = new AppBinaryUpdatesArgs();
        ArrayList arrayListA0q = C08520qb.A0q(list);
        for (InstallRequestParam installRequestParam : list) {
            AppUpdateParams appUpdateParams = new AppUpdateParams();
            C04750fe.A01(GraphQlCallInput.A00(appUpdateParams), installRequestParam.id, "app_id");
            C04750fe.A01(GraphQlCallInput.A00(appUpdateParams), String.valueOf(installRequestParam.installedVersion), "installed_version_code");
            C04750fe.A01(GraphQlCallInput.A00(appUpdateParams), Boolean.valueOf(installRequestParam.sourceStamping), "has_source_stamp");
            arrayListA0q.add(appUpdateParams);
        }
        GraphQlCallInput.A02(GraphQlCallInput.A00(appBinaryUpdatesArgs).A0A("app_params"), appBinaryUpdatesArgs, arrayListA0q);
        EntitlementInstallDataQueryImpl.Builder builder = new EntitlementInstallDataQueryImpl.Builder();
        GraphQlCallInput.A00(builder.mParams.A00).A0C(GraphQlCallInput.A00(appBinaryUpdatesArgs), "params");
        builder.isParamsSet = true;
        C1Qn<EntitlementInstallDataResponse> c1QnA1P = builder.A1P();
        C03900dT.A03(applicationContext);
        C03900dT.A03(c1QnA1P);
        final CompletableFuture completableFuture = new CompletableFuture();
        try {
            OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutorA00 = A00(applicationContext, this);
            executor = oculusSchemaGraphQLQueryExecutorA00;
            oculusSchemaGraphQLQueryExecutorA00.A01(c1QnA1P, new C0Mi<IGraphQLResult<EntitlementInstallDataResponse>>() { // from class: com.oculus.ocms.net_nodi.GraphQLMethodNoDI$getEntitlementInstallData$$inlined$getResult$1
                @Override // kotlin.C0Mi
                public final void A5R(@NotNull Throwable th) {
                    C03900dT.A01(0, th);
                    completableFuture.completeExceptionally(th);
                }

                @Override // kotlin.C0Mi
                public final /* bridge */ /* synthetic */ void A5w(IGraphQLResult<EntitlementInstallDataResponse> iGraphQLResult) {
                    C1U2 c1u2 = (C1U2) iGraphQLResult;
                    completableFuture.complete(c1u2 != null ? c1u2.A00 : null);
                }
            });
            c0Rz = (C0Rz) completableFuture.get();
        } catch (Exception e) {
            C08520qb.A0w(applicationContext, e);
            c0Rz = null;
        }
        return (EntitlementInstallDataResponse) c0Rz;
    }

    static {
        String strA03 = C0N5.A03("ro.ovr.layoutscale", "1.f");
        C03900dT.A03(strA03);
        layoutScale = Double.parseDouble(strA03);
    }
}
