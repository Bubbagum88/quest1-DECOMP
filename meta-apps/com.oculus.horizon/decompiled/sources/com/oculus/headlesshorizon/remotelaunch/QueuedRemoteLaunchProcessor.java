package com.oculus.headlesshorizon.remotelaunch;

import android.app.Application;
import android.app.Notification;
import android.app.NotificationManager;
import android.content.Context;
import android.content.Intent;
import android.net.ConnectivityManager;
import android.net.Network;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.common.init.INeedInit;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.oculus.remotelaunch.RemoteLaunchMarkAsFailedMutationImpl;
import com.oculus.graphql.oculus.remotelaunch.RemoteLaunchMarkAsFailedMutationResponse;
import com.oculus.graphql.oculus.remotelaunch.RemoteLaunchMarkAsLaunchedMutationImpl;
import com.oculus.graphql.oculus.remotelaunch.RemoteLaunchMarkAsLaunchedMutationResponse;
import com.oculus.horizon.R;
import com.oculus.horizon.remotelaunchlogger.RemoteLaunchLogger;
import com.oculus.legacygraphql.methods.SocialMethods;
import com.oculus.logging.utils.Event;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import java.util.Map;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C04T;
import kotlin.C06820mq;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0BX;
import kotlin.C0Mi;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0Vt;
import kotlin.C0fF;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class QueuedRemoteLaunchProcessor implements INeedInit {
    public static final String LAUNCH_PARAM_REMOTE_WAKE_TIMEOUT = "remote_wake_timeout_ms";
    public static final String NOTIF_CATEGORY = "oculus_category";
    public static final String NOTIF_CATEGORY_SYSTEM = "system";
    public static final String NOTIF_PERSIST_FLAG = "vrshell_aui_persist";
    public static final String OCULUS_GRAPHQL_ENDPOINT = "https://graph.oculus.com/graphql";
    public static final String SOURCE_NOTIF = "queued_remote_launch_notification";
    public static final String SOURCE_WIFI = "queued_remote_launch_wifi_hook";
    public static final String TAG = "QueuedRemoteLaunchProcessor";
    public static final String VRPOWERMANAGER_EXTRA_WAKE_DURATION = "duration";
    public static volatile QueuedRemoteLaunchProcessor _UL__ULSEP_com_oculus_headlesshorizon_remotelaunch_QueuedRemoteLaunchProcessor_ULSEP_INSTANCE;
    public static final Map<String, String> sAllowlistedAppIdToPackageName = C08520qb.A0R("3057535150987422", "com.oculus.shellenv", new Object[8]);
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final Provider<Credentials> mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.headlesshorizon.remotelaunch.QueuedRemoteLaunchProcessor.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C08520qb.A0i(QueuedRemoteLaunchProcessor.this._UL_mInjectionContext, AnonymousClass123.A01);
        }
    };

    @Nullable
    public String mLastSuccessfulQueuedRemoteLaunchId;

    @Nullable
    public OculusSchemaGraphQLQueryExecutor mOcGraphQlQueryExecutor;
    public final C0BX mOkHttpClient;
    public final InterfaceC04230eN<RemoteLaunchLogger> mRemoteLaunchLogger;
    public final InterfaceC04230eN<SocialMethods> mSocialMethods;

    @Nullable
    private final synchronized OculusSchemaGraphQLQueryExecutor A00() {
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutorA00;
        oculusSchemaGraphQLQueryExecutorA00 = this.mOcGraphQlQueryExecutor;
        if (oculusSchemaGraphQLQueryExecutorA00 == null) {
            Credentials credentials = this.mCredentialsProvider.get();
            oculusSchemaGraphQLQueryExecutorA00 = null;
            if (credentials != null) {
                String str = credentials.mAccessToken;
                if (!TextUtils.isEmpty(str)) {
                    oculusSchemaGraphQLQueryExecutorA00 = OculusSchemaGraphQLQueryExecutor.A00(C08520qb.A0A(this.mContext), new OculusSchemaOkHttpNetworker(OCULUS_GRAPHQL_ENDPOINT, str, this.mOkHttpClient));
                    this.mOcGraphQlQueryExecutor = oculusSchemaGraphQLQueryExecutorA00;
                }
            }
        }
        return oculusSchemaGraphQLQueryExecutorA00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:71:0x0187, code lost:
    
        r4.appId = r5;
        A02(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x0196, code lost:
    
        if (com.oculus.launch.DeeplinkTargetLaunchUtils.A03(kotlin.C08520qb.A0A(r11.mContext), r1) == false) goto L75;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0198, code lost:
    
        r11.mLastSuccessfulQueuedRemoteLaunchId = r2;
        com.oculus.horizon.remotelaunchlogger.RemoteLaunchLogger.A00(r4, r11.mRemoteLaunchLogger.get(), com.oculus.horizon.remotelaunchlogger.RemoteLaunchLogger.EVENT_LAUNCH_SUCCESS).A4g();
        A05(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x01af, code lost:
    
        A04(r3.display_name);
        A03(r4, "LAUNCH_FAILED", "Launch failed with result false");
        A07(r2, "LAUNCH_FAILED");
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x01bf, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x01c0, code lost:
    
        A04(r3.display_name);
        r1 = r1.getMessage();
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x01c9, code lost:
    
        if (r1 == null) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x01cb, code lost:
    
        r1 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x01cd, code lost:
    
        r3 = "LAUNCH_FAILED";
        A03(r4, "LAUNCH_FAILED", kotlin.C003303x.A02("Secure launch failed with exception: ", r1));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A08(java.lang.String r12, java.lang.String r13, @javax.annotation.Nullable java.lang.String r14) {
        /*
            Method dump skipped, instructions count: 528
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.headlesshorizon.remotelaunch.QueuedRemoteLaunchProcessor.A08(java.lang.String, java.lang.String, java.lang.String):void");
    }

    private void A01() {
        A06(C08520qb.A0A(this.mContext).getString(R.string.notifications_remote_launch_system_action_failed_title), C08520qb.A0A(this.mContext).getString(R.string.notifications_remote_launch_system_action_failed_message));
    }

    private void A02(Intent intent) throws JSONException {
        String stringExtra = intent.getStringExtra("intent_cmd");
        if (stringExtra == null) {
            return;
        }
        try {
            int i = C08540qd.A12(C08540qd.A12(stringExtra).getJSONObject("ovr_social_launch").getString("deeplink_message")).getInt(LAUNCH_PARAM_REMOTE_WAKE_TIMEOUT);
            if (i > 0) {
                Intent intentA0B = C08540qd.A0B();
                intentA0B.setAction("com.oculus.vrpowermanager.unmounted_wake");
                intentA0B.putExtra("duration", i);
                C08520qb.A0A(this.mContext).sendBroadcast(intentA0B);
            }
        } catch (JSONException unused) {
        }
    }

    private void A03(RemoteLaunchLogger.Builder builder, String str, @Nullable String str2) {
        builder.errorReason = str;
        if (str2 != null) {
            builder.errorMessage = str2;
        }
        Event eventA00 = RemoteLaunchLogger.A00(builder, this.mRemoteLaunchLogger.get(), RemoteLaunchLogger.EVENT_LAUNCH_FAILURE);
        String str3 = builder.errorReason;
        if (str3 == null) {
            str3 = "";
        }
        eventA00.A17("error_reason", str3);
        String str4 = builder.errorMessage;
        if (str4 == null) {
            str4 = "";
        }
        eventA00.A17("error_message", str4);
        eventA00.A4g();
    }

    private void A04(String str) {
        A06((str == null || str.isEmpty()) ? C08520qb.A0A(this.mContext).getString(R.string.notifications_remote_launch_failed_title_generic) : C08520qb.A0A(this.mContext).getString(R.string.notifications_remote_launch_failed_title_with_app, AnonymousClass000.A1a(str)), C08520qb.A0A(this.mContext).getString(R.string.notifications_remote_launch_failed_message));
    }

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        ((ConnectivityManager) C08520qb.A0A(this.mContext).getSystemService("connectivity")).registerDefaultNetworkCallback(new ConnectivityManager.NetworkCallback() { // from class: com.oculus.headlesshorizon.remotelaunch.QueuedRemoteLaunchProcessor.2
            @Override // android.net.ConnectivityManager.NetworkCallback
            public final void onAvailable(Network network) {
                super.onAvailable(network);
                QueuedRemoteLaunchProcessor.this.A08(QueuedRemoteLaunchProcessor.SOURCE_WIFI, BuildSerialUtil.A00(), null);
            }
        });
    }

    @Inject
    public QueuedRemoteLaunchProcessor(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this.mSocialMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4w);
        this.mRemoteLaunchLogger = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4l);
        C0fF c0fF = new C0fF();
        c0fF.A01(C0Vt.A00(Build.TIME));
        this.mOkHttpClient = new C0BX(c0fF);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mLastSuccessfulQueuedRemoteLaunchId = null;
    }

    private final void A05(final String str) {
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutorA00 = A00();
        if (oculusSchemaGraphQLQueryExecutorA00 != null) {
            RemoteLaunchMarkAsLaunchedMutationImpl.Builder builder = new RemoteLaunchMarkAsLaunchedMutationImpl.Builder();
            C08530qc.A12(builder.mParams, str, "queued_remote_launch_id");
            builder.isQueuedRemoteLaunchIdSet = AnonymousClass000.A1V(str);
            oculusSchemaGraphQLQueryExecutorA00.A01(builder.A1Q(), new C0Mi<IGraphQLResult<RemoteLaunchMarkAsLaunchedMutationResponse>>() { // from class: com.oculus.headlesshorizon.remotelaunch.QueuedRemoteLaunchProcessor.3
                @Override // kotlin.C0Mi
                public final void A5R(Throwable th) {
                    String str2 = QueuedRemoteLaunchProcessor.TAG;
                    Object[] objArrA1Z = AnonymousClass000.A1Z();
                    AnonymousClass000.A1I(objArrA1Z, str, th);
                    C0Qr.A0Q(str2, "markAsLaunched: onFailure for remote launch: %s", objArrA1Z);
                }

                @Override // kotlin.C0Mi
                public final /* bridge */ /* synthetic */ void A5w(@Nullable IGraphQLResult<RemoteLaunchMarkAsLaunchedMutationResponse> iGraphQLResult) {
                    C0Qr.A0C(str, QueuedRemoteLaunchProcessor.TAG, "markAsLaunched: onSuccess for remote launch: %s");
                }
            });
        }
    }

    private void A06(String str, String str2) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putBoolean("vrshell_aui_persist", true);
        int iIncrementAndGet = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
        C04T c04t = new C04T(C08520qb.A0A(this.mContext), NOTIF_CATEGORY_SYSTEM);
        c04t.A0B = C04T.A00(str);
        c04t.A0A = C04T.A00(str2);
        c04t.A02 = 1;
        Notification notification = c04t.A05;
        notification.icon = R.drawable.status_icon;
        Bundle bundle = c04t.A08;
        if (bundle == null) {
            c04t.A08 = new Bundle(bundleA06);
        } else {
            bundle.putAll(bundleA06);
        }
        notification.flags |= 16;
        ((NotificationManager) C08520qb.A0A(this.mContext).getSystemService("notification")).notify(iIncrementAndGet, new C06820mq(c04t).A00());
    }

    private final void A07(final String str, String str2) {
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutorA00 = A00();
        if (oculusSchemaGraphQLQueryExecutorA00 != null) {
            RemoteLaunchMarkAsFailedMutationImpl.Builder builder = new RemoteLaunchMarkAsFailedMutationImpl.Builder();
            C08530qc.A12(builder.mParams, str, "queued_remote_launch_id");
            builder.isQueuedRemoteLaunchIdSet = AnonymousClass000.A1V(str);
            C08530qc.A12(builder.mParams, str2, "error_reason");
            builder.isErrorReasonSet = AnonymousClass000.A1V(str2);
            oculusSchemaGraphQLQueryExecutorA00.A01(builder.A1Q(), new C0Mi<IGraphQLResult<RemoteLaunchMarkAsFailedMutationResponse>>() { // from class: com.oculus.headlesshorizon.remotelaunch.QueuedRemoteLaunchProcessor.4
                @Override // kotlin.C0Mi
                public final void A5R(Throwable th) {
                    String str3 = QueuedRemoteLaunchProcessor.TAG;
                    Object[] objArrA1Z = AnonymousClass000.A1Z();
                    AnonymousClass000.A1I(objArrA1Z, str, th);
                    C0Qr.A0Q(str3, "markAsFailed: graphQL error when sending return code for: %s", objArrA1Z);
                }

                @Override // kotlin.C0Mi
                public final /* bridge */ /* synthetic */ void A5w(@Nullable IGraphQLResult<RemoteLaunchMarkAsFailedMutationResponse> iGraphQLResult) {
                    C0Qr.A0C(str, QueuedRemoteLaunchProcessor.TAG, "markAsFailed: graphQL return code is sent for: %s");
                }
            });
        }
    }
}
