package com.oculus.ocms.net_nodi;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.oculus.graphql.oculus.calls.AppBinaryUpdatesArgs;
import com.oculus.graphql.oculus.calls.AppUpdateParams;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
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
import com.oculus.provider.OculusContent;
import com.oculus.util.device.DeviceUtils;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CompletableFuture;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01210Hg;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C06641fZ;
import kotlin.C06781fs;
import kotlin.C06971gG;
import kotlin.C0Z0;
import kotlin.C1Cy;
import kotlin.C1EZ;
import kotlin.C1Eo;
import kotlin.C1fh;
import kotlin.C1fj;
import kotlin.InterfaceC01630Lx;
import kotlin.InterfaceC03910iL;
import kotlin.InterfaceC06741fo;
import kotlin.InterfaceC07331kf;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000r\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0006\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u000e\u001a\u00020\u00072\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J)\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u000f\u001a\u00020\u00102\b\u0010\u0013\u001a\u0004\u0018\u00010\u00042\b\u0010\u0014\u001a\u0004\u0018\u00010\u0015¢\u0006\u0002\u0010\u0016J\u0018\u0010\u0017\u001a\u0004\u0018\u00010\u00182\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0019\u001a\u00020\u001aJ\u0018\u0010\u001b\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u001d\u001a\u00020\u001eJ\u001e\u0010\u001f\u001a\u0004\u0018\u00010 2\u0006\u0010\u000f\u001a\u00020\u00102\f\u0010!\u001a\b\u0012\u0004\u0012\u00020#0\"J2\u0010$\u001a\u0004\u0018\u0001H%\"\n\b\u0000\u0010%\u0018\u0001*\u00020&2\u0006\u0010\u000f\u001a\u00020\u00102\f\u0010'\u001a\b\u0012\u0004\u0012\u0002H%0(H\u0083\b¢\u0006\u0002\u0010)R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u001a\u0010\u0006\u001a\u00020\u0007X\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\b\u0010\t\"\u0004\b\n\u0010\u000bR\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006*"}, d2 = {"Lcom/oculus/ocms/net_nodi/GraphQLMethodNoDI;", "", "()V", "PATH_GRAPHQL", "", "TAG", "executor", "Lcom/oculus/graphql/oculus/executor/OculusSchemaGraphQLQueryExecutor;", "getExecutor", "()Lcom/oculus/graphql/oculus/executor/OculusSchemaGraphQLQueryExecutor;", "setExecutor", "(Lcom/oculus/graphql/oculus/executor/OculusSchemaGraphQLQueryExecutor;)V", "layoutScale", "", "buildExecutor", "context", "Landroid/content/Context;", "getActiveEntitlements", "Lcom/oculus/ocms/net/graphql/ActiveEntitlementResponse;", "cursorId", "numberOfEntitlementsToFetch", "", "(Landroid/content/Context;Ljava/lang/String;Ljava/lang/Integer;)Lcom/oculus/ocms/net/graphql/ActiveEntitlementResponse;", "getAppBinaryCombined", "Lcom/oculus/ocms/net/graphql/AppBinaryCombinedQueryResponse;", "appBinaryRequestParam", "Lcom/oculus/ocms/net_nodi/model/AppBinaryRequestParam;", "getAssetListAndBinaryId", "Lcom/oculus/ocms/net/graphql/AssetListAndBinaryIdQueryResponse;", "assetRequestParam", "Lcom/oculus/ocms/net_nodi/model/AssetRequestParam;", "getEntitlementInstallData", "Lcom/oculus/ocms/net/graphql/EntitlementInstallDataResponse;", "installRequestParams", "", "Lcom/oculus/ocms/net_nodi/model/InstallRequestParam;", "getResult", "T", "Lcom/facebook/graphql/modelutil/GraphQLModel;", OculusContent.Platform.REQUEST_NAME_PARAM, "Lcom/facebook/graphql/query/interfaces/IGraphQLRequest;", "(Landroid/content/Context;Lcom/facebook/graphql/query/interfaces/IGraphQLRequest;)Lcom/facebook/graphql/modelutil/GraphQLModel;", "fbandroid.java.com.oculus.ocms.net_nodi.net_nodi"}, k = 1, mv = {1, 7, 1}, xi = 48)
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

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r5v0 com.oculus.ocms.net_nodi.GraphQLMethodNoDI) */
    public static final synchronized OculusSchemaGraphQLQueryExecutor A00(Context context, GraphQLMethodNoDI graphQLMethodNoDI) {
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutorA00;
        synchronized (graphQLMethodNoDI) {
            oculusSchemaGraphQLQueryExecutorA00 = executor;
            if (oculusSchemaGraphQLQueryExecutorA00 == null) {
                String strA06 = AnonymousClass008.A06(EndpointModule.A00(), "/graphql");
                C0Z0.A06(strA06, 1);
                final Map<String, String> mapA00 = NetworkConfigurator.A00(context);
                C1fj c1fj = new C1fj();
                c1fj.A0M.add(new InterfaceC07331kf() { // from class: com.oculus.ocms.net_nodi.NetworkConfigurator$getOkHttpClient$1
                    @Override // kotlin.InterfaceC07331kf
                    public final C06781fs A3v(InterfaceC06741fo interfaceC06741fo) {
                        C06641fZ c06641fZ = new C06641fZ(interfaceC06741fo.A01);
                        Iterator itA0g = AnonymousClass000.A0g(mapA00);
                        while (itA0g.hasNext()) {
                            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                            c06641fZ.A02(C04780kz.A0v(entryA0h), C04790l0.A0r(entryA0h));
                        }
                        return interfaceC06741fo.A00(c06641fZ.A00());
                    }
                });
                if (C04790l0.A1O(strA06, CustomApiEndpointValidator.DISABLE_CERT_CHECK_URI_PATTERN)) {
                    CustomApiEndpointValidator.A00(c1fj);
                } else {
                    c1fj.A0D = C06971gG.A00(Build.TIME);
                }
                oculusSchemaGraphQLQueryExecutorA00 = OculusSchemaGraphQLQueryExecutor.A00(context.getApplicationContext(), new OculusSchemaOkHttpNetworker(new C1fh(c1fj), strA06));
                executor = oculusSchemaGraphQLQueryExecutorA00;
            }
        }
        return oculusSchemaGraphQLQueryExecutorA00;
    }

    @Nullable
    public final ActiveEntitlementResponse A01(@NotNull Context context, @Nullable Integer num, @Nullable String str) {
        InterfaceC01630Lx interfaceC01630Lx;
        C0Z0.A06(context, 0);
        Context applicationContext = context.getApplicationContext();
        String strA02 = DeviceUtils.A02(applicationContext);
        C0Z0.A03(applicationContext);
        C1EZ c1ez = new C1EZ();
        c1ez.A00("machine_id", strA02);
        Double dValueOf = Double.valueOf(layoutScale);
        if (dValueOf != null) {
            GraphQlCallInput.A05(c1ez.A00, dValueOf, "imageScale");
        }
        if (num != null) {
            GraphQlCallInput.A05(c1ez.A00, num, "count");
        }
        c1ez.A00("cursorID", str);
        C1Eo c1Eo = new C1Eo(c1ez, ActiveEntitlementResponseImpl.class, ActiveEntitlementQueryImpl.QUERY_NAME);
        c1Eo.A00 = true;
        final CompletableFuture completableFuture = new CompletableFuture();
        try {
            OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutorA00 = A00(applicationContext, this);
            executor = oculusSchemaGraphQLQueryExecutorA00;
            oculusSchemaGraphQLQueryExecutorA00.A2K(c1Eo, new InterfaceC03910iL<IGraphQLResult<ActiveEntitlementResponse>>() { // from class: com.oculus.ocms.net_nodi.GraphQLMethodNoDI$getActiveEntitlements$$inlined$getResult$1
                @Override // kotlin.InterfaceC03910iL
                public final void A4c(@NotNull Throwable th) {
                    C0Z0.A06(th, 0);
                    completableFuture.completeExceptionally(th);
                }

                @Override // kotlin.InterfaceC03910iL
                public final /* bridge */ /* synthetic */ void A4w(IGraphQLResult<ActiveEntitlementResponse> iGraphQLResult) {
                    C1Cy c1Cy = (C1Cy) iGraphQLResult;
                    completableFuture.complete(c1Cy != null ? c1Cy.A00 : null);
                }
            });
            interfaceC01630Lx = (InterfaceC01630Lx) completableFuture.get();
        } catch (Exception e) {
            EventHub.INSTANCE.A00(applicationContext).A00(new InstallerEvent(EventType.GRAPHQL_FETCH_ERROR, TelemetryEventType.PRECONDITION_FAILURE_EVENT, null, InstallScope.TASK, null, InstallTaskStatusCode.GraphQLFetchError, null, null, null, null, null, "", null, null, null, null, null, null, null, null, e, 16514886, 0L, false, false));
            Log.e(TAG, String.format(null, "Unable to getResult(), encountered unexpected exception! Returning null", e));
            interfaceC01630Lx = null;
        }
        return (ActiveEntitlementResponse) interfaceC01630Lx;
    }

    @Nullable
    public final EntitlementInstallDataResponse A02(@NotNull Context context, @NotNull List<InstallRequestParam> list) {
        InterfaceC01630Lx interfaceC01630Lx;
        Context applicationContext = context.getApplicationContext();
        AppBinaryUpdatesArgs appBinaryUpdatesArgs = new AppBinaryUpdatesArgs();
        ArrayList arrayListA0y = C04780kz.A0y(list);
        for (InstallRequestParam installRequestParam : list) {
            AppUpdateParams appUpdateParams = new AppUpdateParams();
            GraphQlCallInput.A05(appUpdateParams, installRequestParam.id, "app_id");
            GraphQlCallInput.A05(appUpdateParams, String.valueOf(installRequestParam.installedVersion), "installed_version_code");
            GraphQlCallInput.A05(appUpdateParams, Boolean.valueOf(installRequestParam.sourceStamping), "has_source_stamp");
            arrayListA0y.add(appUpdateParams);
        }
        appBinaryUpdatesArgs.A07("app_params", arrayListA0y);
        EntitlementInstallDataQueryImpl.Builder builder = new EntitlementInstallDataQueryImpl.Builder();
        builder.mParams.A00.A06(appBinaryUpdatesArgs, "params");
        builder.isParamsSet = true;
        IGraphQLRequest<EntitlementInstallDataResponse> iGraphQLRequestA1Q = builder.A1Q();
        C0Z0.A03(applicationContext);
        C0Z0.A03(iGraphQLRequestA1Q);
        final CompletableFuture completableFuture = new CompletableFuture();
        try {
            OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutorA00 = A00(applicationContext, this);
            executor = oculusSchemaGraphQLQueryExecutorA00;
            oculusSchemaGraphQLQueryExecutorA00.A2K(iGraphQLRequestA1Q, new InterfaceC03910iL<IGraphQLResult<EntitlementInstallDataResponse>>() { // from class: com.oculus.ocms.net_nodi.GraphQLMethodNoDI$getEntitlementInstallData$$inlined$getResult$1
                @Override // kotlin.InterfaceC03910iL
                public final void A4c(@NotNull Throwable th) {
                    C0Z0.A06(th, 0);
                    completableFuture.completeExceptionally(th);
                }

                @Override // kotlin.InterfaceC03910iL
                public final /* bridge */ /* synthetic */ void A4w(IGraphQLResult<EntitlementInstallDataResponse> iGraphQLResult) {
                    C1Cy c1Cy = (C1Cy) iGraphQLResult;
                    completableFuture.complete(c1Cy != null ? c1Cy.A00 : null);
                }
            });
            interfaceC01630Lx = (InterfaceC01630Lx) completableFuture.get();
        } catch (Exception e) {
            C04780kz.A17(applicationContext, e);
            interfaceC01630Lx = null;
        }
        return (EntitlementInstallDataResponse) interfaceC01630Lx;
    }

    static {
        String strA02 = C01210Hg.A02("ro.ovr.layoutscale");
        if (strA02 == null || strA02.isEmpty()) {
            strA02 = "1.f";
        }
        layoutScale = Double.parseDouble(strA02);
    }
}
