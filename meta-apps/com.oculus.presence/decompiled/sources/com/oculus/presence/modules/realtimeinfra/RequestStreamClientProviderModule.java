package com.oculus.presence.modules.realtimeinfra;

import X.AnonymousClass002;
import X.C00R;
import X.C02000zV;
import X.C02020zX;
import X.C0PR;
import X.C0Pu;
import X.C0dI;
import X.C0dL;
import X.C1Mz;
import X.InterfaceC001200u;
import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.realtime.common.appstate.AppStateGetter;
import com.facebook.realtime.common.appstate.AppStateSyncer;
import com.facebook.realtime.common.streamid.RSStreamIdProvider;
import com.facebook.realtime.requeststream.client.SandboxConfigSource;
import com.facebook.xanalytics.XAnalyticsAdapterHolder;
import com.facebook.xanalytics.XAnalyticsHolder;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.os.SettingsManager;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.realtimeinfra.AuthInfo;
import com.oculus.presence.systems.authmanager.AuthSystem;
import com.oculus.presence.systems.deviceconfig.DeviceConfigSystem;
import com.oculus.presence.systems.devicelifecycle.DeviceLifecycleSystem;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import com.oculus.realtimeinfra.dgw.DgwMnsClient;
import com.oculus.realtimeinfra.dgw.DgwMnsClientConfig;
import com.oculus.realtimeinfra.dgw.DgwMnsRequestOptions;
import com.oculus.realtimeinfra.logging.XAnalyticsTelemetryAdapter;
import com.oculus.realtimeinfra.mns.MnsHttpClientOptions;
import com.oculus.realtimeinfra.mns.MnsHttpClientProviderHolder;
import com.oculus.realtimeinfra.requeststream.dgw.DgwMnsRequestStreamClient;
import com.oculus.realtimeinfra.requeststream.dgw.RequestStreamClientOptions;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ExecutionException;

/* loaded from: classes2.dex */
public class RequestStreamClientProviderModule implements IModule {
    public static final String ACK_TIME_OUT_KEY = "oc_realtimeinfra:ack_time_out";
    public static final String ENABLE_CANCEL_STREAM_BEFORE_READY_KEY = "oc_realtimeinfra:enable_cancel_stream_before_ready";
    public static final String ENABLE_DGW_CLIENT_LOGGING_KEY = "oc_realtimeinfra:enable_dgw_client_logging";
    public static final String ENABLE_EXECUTOR_CALLBACK_KEY = "oc_realtimeinfra:enable_executor_callback";
    public static final String ENABLE_SPECIAL_DRAIN_HANDLING_KEY = "oc_realtimeinfra:enable_special_drain_handling";
    public static final String PAUSE_STREAMS_ON_SLEEP_DC_KEY = "oc_realtimeinfra:pause_streams_on_sleep";
    public static final String REQUEST_STREAM_E2E_LOGGING_SAMPLE_RATE_KEY = "oc_realtimeinfra:e2e_logging_sample_rate";
    public static final String REQUEST_STREAM_PREFS = "requeststream_preferences";
    public static final String RESET_ERROR_COUNT_ON_FLOW_STATUS_STARTED_DC_KEY = "oc_realtimeinfra:reset_error_count_on_flow_status_started";
    public static final String RESET_ERROR_COUNT_ON_TRANSPORT_CONNECTED_DC_KEY = "oc_realtimeinfra:reset_error_count_on_transport_connected";
    public static final C0Pu logcatProvider = ALog.sProvider;
    public final XAnalyticsHolder mAnalyticsHolder;
    public AuthInfo mDefaultAuthInfo;
    public C1Mz mDefaultRequestStreamClient;
    public final RequestStreamClientDeviceLifecycleObserver mRequestStreamClientDeviceLifecycleObserver;
    public final SandboxConfigSource mSandboxConfigSource;
    public final SettingsManager mSettingsManager;
    public IModule.Status mStatus = IModule.Status.NOT_READY;
    public final Set mListeners = AnonymousClass002.A0w();
    public final ConcurrentHashMap mRequestStreamClientLookup = new ConcurrentHashMap();
    public final Object mLock = AnonymousClass002.A0j();
    public final DeviceConfigSystem mDeviceConfigSystem = (DeviceConfigSystem) C02020zX.A01(DeviceConfigSystem.class);
    public final ApplicationThreadManager mApplicationThreadManager = C02000zV.A0f();
    public final DeviceLifecycleSystem mDeviceLifecycleSystem = (DeviceLifecycleSystem) C02020zX.A01(DeviceLifecycleSystem.class);
    public final AuthSystem mAuthSystem = (AuthSystem) C02020zX.A01(AuthSystem.class);
    public final RequestStreamClientProviderDelegate mRequestStreamClientProviderDelegate = new RequestStreamClientProviderDelegate(this, this.mApplicationThreadManager.mWorkerExecutorService);

    public static C1Mz A00(RequestStreamClientProviderModule requestStreamClientProviderModule, AuthInfo authInfo) {
        C0PR.A00(authInfo.userId);
        C0PR.A00(authInfo.accessToken);
        long A0F = requestStreamClientProviderModule.mDeviceConfigSystem.mDeviceConfigClient.A0F("oc_realtimeinfra:e2e_logging_sample_rate");
        long A0F2 = requestStreamClientProviderModule.mDeviceConfigSystem.mDeviceConfigClient.A0F("oc_realtimeinfra:ack_time_out");
        boolean A1V = C02000zV.A1V(requestStreamClientProviderModule.mDeviceConfigSystem, "oc_realtimeinfra:enable_special_drain_handling");
        boolean A1V2 = C02000zV.A1V(requestStreamClientProviderModule.mDeviceConfigSystem, "oc_realtimeinfra:enable_cancel_stream_before_ready");
        boolean A1V3 = C02000zV.A1V(requestStreamClientProviderModule.mDeviceConfigSystem, "oc_realtimeinfra:enable_executor_callback");
        boolean A1V4 = C02000zV.A1V(requestStreamClientProviderModule.mDeviceConfigSystem, "oc_realtimeinfra:enable_dgw_client_logging");
        boolean A1V5 = C02000zV.A1V(requestStreamClientProviderModule.mDeviceConfigSystem, "oc_realtimeinfra:reset_error_count_on_flow_status_started");
        boolean A1V6 = C02000zV.A1V(requestStreamClientProviderModule.mDeviceConfigSystem, "oc_realtimeinfra:reset_error_count_on_transport_connected");
        DgwMnsClientConfig dgwMnsClientConfig = new DgwMnsClientConfig();
        DeviceConfigSystem deviceConfigSystem = DgwMnsConfigProvider.mDeviceConfigSystem;
        dgwMnsClientConfig.trafficTracingSamplingRate = C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:dgw_traffic_tracing_sampling_rate");
        dgwMnsClientConfig.streamGroupTrafficTracingSamplingRate = C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:dgw_stream_group_traffic_tracing_sampling_rate");
        dgwMnsClientConfig.enableConnectivityManager = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_enable_connectivity_manager");
        dgwMnsClientConfig.requestResponseEnableDtorSendFailure = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_request_response_enable_dtor_send_failure");
        dgwMnsClientConfig.requestResponseEnableTimeoutDoubleWeakRef = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_request_response_enable_timeout_double_weak_ref");
        dgwMnsClientConfig.respondToIncomingEOM = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_respond_to_incoming_eom");
        dgwMnsClientConfig.streamIdleTimeoutMs = deviceConfigSystem.mDeviceConfigClient.A0F("oc_realtimeinfra:dgw_stream_idle_timeout_ms");
        dgwMnsClientConfig.connectivityEnablePingInBackground = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_enable_ping_in_background");
        dgwMnsClientConfig.connectivityPingIntervalMs = deviceConfigSystem.mDeviceConfigClient.A0F("oc_realtimeinfra:dgw_connectivity_ping_interval_ms");
        dgwMnsClientConfig.connectivitySkipPingAfterIngressTraffic = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_skip_ping_after_ingress_traffic");
        dgwMnsClientConfig.connectivityEnableLogging = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_enable_logging");
        dgwMnsClientConfig.connectivityDisablePingWhileNoActiveStream = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_disable_ping_while_no_active_stream");
        dgwMnsClientConfig.connectivitySendPingOnAppForeground = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_send_ping_on_app_foreground");
        dgwMnsClientConfig.connectivityPingTrafficTracingSamplingRate = C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_ping_traffic_tracing_sampling_rate");
        dgwMnsClientConfig.connectivityInitAppStateAsBackground = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_init_app_state_as_background");
        dgwMnsClientConfig.connectivityIgnoreOnNetworkDisconnectedSignalForPing = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_ignore_on_network_disconnected_signal_for_ping");
        dgwMnsClientConfig.connectivityInitialUnreachableDelayFastMode = deviceConfigSystem.mDeviceConfigClient.A0F("oc_realtimeinfra:dgw_connectivity_initial_unreachable_delay_fast_mode");
        dgwMnsClientConfig.connectivityInitialUnreachableDelayBackOffMode = deviceConfigSystem.mDeviceConfigClient.A0F("oc_realtimeinfra:dgw_connectivity_initial_unreachable_delay_back_off_mode");
        dgwMnsClientConfig.connectivityIgnoreOnNetworkDisconnectedSignalAndSendPing = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_ignore_on_network_disconnected_signal_and_send_ping");
        dgwMnsClientConfig.connectivitySendEmptyStringBody = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_connectivity_send_empty_string_body");
        dgwMnsClientConfig.responseCompression = deviceConfigSystem.mDeviceConfigClient.A0G("oc_realtimeinfra:dgw_response_compression");
        dgwMnsClientConfig.metricsContextEnableAggregatedMetrics = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_metrics_context_enable_aggregated_metrics");
        dgwMnsClientConfig.metricsContextFlushInterval = deviceConfigSystem.mDeviceConfigClient.A0F("oc_realtimeinfra:dgw_metrics_context_flush_interval");
        dgwMnsClientConfig.metricsContextEnableXanalytics = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_metrics_context_enable_xanalytics");
        dgwMnsClientConfig.suppressStdoutLogging = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_suppress_stdout_logging");
        dgwMnsClientConfig.enableHTTP3 = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_enable_http_3");
        dgwMnsClientConfig.streamGroupErrorWhenInDisconnectingState = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_stream_group_error_when_in_disconnecting_state");
        dgwMnsClientConfig.logStreamGroupEvents = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_log_stream_group_events");
        dgwMnsClientConfig.disableStreamContextLinking = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_disable_stream_context_linking");
        dgwMnsClientConfig.streamGroupBigIdsEnabled = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_stream_group_big_ids_enabled");
        dgwMnsClientConfig.streamGroupPingPeriodSeconds = deviceConfigSystem.mDeviceConfigClient.A0F("oc_realtimeinfra:dgw_stream_group_ping_period_seconds");
        dgwMnsClientConfig.streamGroupPingTimeoutSeconds = deviceConfigSystem.mDeviceConfigClient.A0F("oc_realtimeinfra:dgw_stream_group_ping_timeout_seconds");
        dgwMnsClientConfig.privacyContextFeature = deviceConfigSystem.mDeviceConfigClient.A0G("oc_realtimeinfra:dgw_privacy_context_feature");
        dgwMnsClientConfig.disableCancellationForTigonRequests = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_disable_cancellation_for_tigon_requests");
        dgwMnsClientConfig.enableQPLForMNSReportInDGW = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_enable_qpl_for_mns_report_in_dgw");
        dgwMnsClientConfig.deviceId = requestStreamClientProviderModule.mSettingsManager.getString(ErrorReportingConstants.DEVICE_ID_KEY, "");
        boolean A1V7 = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:quic_enabled");
        int A0D = C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:quic_idle_timeout_sec");
        int A0D2 = C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:quic_keep_alive_timeout_sec");
        DgwMnsClient dgwMnsClient = new DgwMnsClient(new MnsHttpClientProviderHolder(new MnsHttpClientOptions(C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:http2_connection_flow_control_window"), C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:http2_max_connections_per_host"), C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:http2_max_requests_per_connection"), C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:http2_ping_interval_seconds"), C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:http2_stream_flow_control_window"), A0D, A0D2, A1V7)), requestStreamClientProviderModule.mApplicationThreadManager.mWorkerExecutorService, requestStreamClientProviderModule.mAnalyticsHolder, dgwMnsClientConfig, requestStreamClientProviderModule.mRequestStreamClientDeviceLifecycleObserver.mAppStateSyncer);
        C0dI c0dI = requestStreamClientProviderModule.mApplicationThreadManager.mWorkerExecutorService;
        RequestStreamClientDeviceLifecycleObserver requestStreamClientDeviceLifecycleObserver = requestStreamClientProviderModule.mRequestStreamClientDeviceLifecycleObserver;
        AppStateGetter appStateGetter = requestStreamClientDeviceLifecycleObserver.mAppStateGetter;
        AppStateSyncer appStateSyncer = requestStreamClientDeviceLifecycleObserver.mAppStateSyncer;
        XAnalyticsHolder xAnalyticsHolder = requestStreamClientProviderModule.mAnalyticsHolder;
        RSStreamIdProvider rSStreamIdProvider = new RSStreamIdProvider();
        String str = authInfo.userId;
        String str2 = authInfo.accessToken;
        RequestStreamClientOptions requestStreamClientOptions = new RequestStreamClientOptions((int) A0F, A0F2, A1V2, A1V4, A1V3, A1V, A1V5, A1V6);
        DgwMnsRequestOptions dgwMnsRequestOptions = new DgwMnsRequestOptions();
        dgwMnsRequestOptions.creationTimeoutSeconds = C02000zV.A0D(deviceConfigSystem, "oc_realtimeinfra:dgw_request_options_creation_timeout_seconds");
        dgwMnsRequestOptions.streamErrorOnConnectivityError = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_request_options_stream_error_on_connectivity_error");
        dgwMnsRequestOptions.useStreamGroup = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_request_options_use_stream_group");
        dgwMnsRequestOptions.eagerlyStartTransport = C02000zV.A1V(deviceConfigSystem, "oc_realtimeinfra:dgw_request_options_eagerly_start_transport");
        return new DgwMnsRequestStreamClient(dgwMnsClient, c0dI, appStateGetter, appStateSyncer, xAnalyticsHolder, rSStreamIdProvider, str, str2, "OCULUS", requestStreamClientOptions, dgwMnsRequestOptions, requestStreamClientProviderModule.mSandboxConfigSource);
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public final void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.add(iStatusListener);
            iStatusListener.A4c(this.mStatus);
        }
    }

    public RequestStreamClientProviderModule(Context context) {
        this.mSettingsManager = new SettingsManager(context);
        final SharedPreferences sharedPreferences = context.getSharedPreferences(REQUEST_STREAM_PREFS, 0);
        this.mSandboxConfigSource = new SandboxConfigSource(sharedPreferences) { // from class: X.1XB
            public final SharedPreferences A00;

            @Override // com.facebook.realtime.requeststream.client.SandboxConfigSource
            public final String getBladerunnerSandbox() {
                return this.A00.getString("bladerunnerSandbox", null);
            }

            @Override // com.facebook.realtime.requeststream.client.SandboxConfigSource
            public final String getDistillerySandbox() {
                return this.A00.getString("distillerySandbox", null);
            }

            @Override // com.facebook.realtime.requeststream.client.SandboxConfigSource
            public final String getJavascriptSandbox() {
                return this.A00.getString("javascriptSandbox", null);
            }

            @Override // com.facebook.realtime.requeststream.client.SandboxConfigSource
            public final String getWwwSandbox() {
                return this.A00.getString("wwwSandbox", null);
            }

            @Override // com.facebook.realtime.requeststream.client.SandboxConfigSource
            public final void setBladerunnerSandbox(String str) {
                this.A00.edit().putString("bladerunnerSandbox", str).commit();
            }

            @Override // com.facebook.realtime.requeststream.client.SandboxConfigSource
            public final void setDistillerySandbox(String str) {
                this.A00.edit().putString("distillerySandbox", str).commit();
            }

            @Override // com.facebook.realtime.requeststream.client.SandboxConfigSource
            public final void setJavascriptSandbox(String str) {
                this.A00.edit().putString("javascriptSandbox", str).commit();
            }

            @Override // com.facebook.realtime.requeststream.client.SandboxConfigSource
            public final void setWwwSandbox(String str) {
                this.A00.edit().putString("wwwSandbox", str).commit();
            }

            {
                this.A00 = sharedPreferences;
            }
        };
        this.mAnalyticsHolder = new XAnalyticsAdapterHolder(new XAnalyticsTelemetryAdapter(context, logcatProvider));
        this.mRequestStreamClientDeviceLifecycleObserver = new RequestStreamClientDeviceLifecycleObserver(this.mApplicationThreadManager.mWorkerExecutorService);
        if (C02000zV.A1V(this.mDeviceConfigSystem, "oc_realtimeinfra:pause_streams_on_sleep")) {
            this.mDeviceLifecycleSystem.mDeviceLifecycleManager.A01(this.mRequestStreamClientDeviceLifecycleObserver);
        }
        final ListenableFuture queryOculusUserId = this.mAuthSystem.queryOculusUserId();
        final ListenableFuture queryDeviceScopedOculusAccessToken = this.mAuthSystem.queryDeviceScopedOculusAccessToken();
        C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderModule.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                ALog.A00(RequestStreamClientProviderModule.class, "Failed to obtain AuthInfo in RequestStreamClientProviderModule!", th, C02000zV.A1a());
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                try {
                    String str = (String) C0dL.A00(queryOculusUserId);
                    String str2 = (String) C0dL.A00(queryDeviceScopedOculusAccessToken);
                    RequestStreamClientProviderModule requestStreamClientProviderModule = this;
                    AuthInfo authInfo = requestStreamClientProviderModule.mDefaultAuthInfo;
                    if (authInfo == null) {
                        authInfo = new AuthInfo();
                        requestStreamClientProviderModule.mDefaultAuthInfo = authInfo;
                    }
                    authInfo.userId = str;
                    authInfo.accessToken = str2;
                    C0PR.A00(authInfo);
                    AuthInfo authInfo2 = requestStreamClientProviderModule.mDefaultAuthInfo;
                    if (authInfo2.userId == null || authInfo2.accessToken == null) {
                        return;
                    }
                    requestStreamClientProviderModule.mDefaultRequestStreamClient = RequestStreamClientProviderModule.A00(requestStreamClientProviderModule, authInfo2);
                    IModule.Status status = IModule.Status.READY;
                    synchronized (requestStreamClientProviderModule.mLock) {
                        requestStreamClientProviderModule.mStatus = status;
                    }
                    Iterator it = requestStreamClientProviderModule.mListeners.iterator();
                    while (it.hasNext()) {
                        ((IModule.IStatusListener) it.next()).A4c(requestStreamClientProviderModule.mStatus);
                    }
                    TelemetryUtils.qplPointApiStatus("RequestStreamClientProviderModule is ready");
                } catch (ExecutionException e) {
                    ALog.A00(RequestStreamClientProviderModule.class, "Failed to obtain AuthInfo in RequestStreamClientProviderModule!", e, C02000zV.A1a());
                }
            }
        }, new C00R(ImmutableList.A0C(new ListenableFuture[]{queryOculusUserId, queryDeviceScopedOculusAccessToken})), this.mApplicationThreadManager.mCallbackExecutorService);
    }
}
