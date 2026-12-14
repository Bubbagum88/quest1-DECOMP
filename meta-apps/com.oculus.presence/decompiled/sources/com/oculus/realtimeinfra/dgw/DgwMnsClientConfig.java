package com.oculus.realtimeinfra.dgw;

/* loaded from: classes2.dex */
public class DgwMnsClientConfig {
    public int trafficTracingSamplingRate = -1;
    public int streamGroupTrafficTracingSamplingRate = -1;
    public String deviceId = "";
    public boolean enableConnectivityManager = true;
    public String gatewayDomain = "gateway.facebook.com";
    public boolean requestResponseEnableDtorSendFailure = false;
    public boolean requestResponseEnableTimeoutDoubleWeakRef = true;
    public boolean respondToIncomingEOM = false;
    public long streamIdleTimeoutMs = 1800000;
    public boolean connectivityEnablePingInBackground = true;
    public long connectivityPingIntervalMs = 60000;
    public boolean connectivitySkipPingAfterIngressTraffic = true;
    public boolean connectivityEnableLogging = false;
    public boolean connectivityDisablePingWhileNoActiveStream = false;
    public boolean connectivitySendPingOnAppForeground = false;
    public int connectivityPingTrafficTracingSamplingRate = -1;
    public boolean connectivityInitAppStateAsBackground = false;
    public boolean connectivityIgnoreOnNetworkDisconnectedSignalForPing = false;
    public long connectivityInitialUnreachableDelayFastMode = 200;
    public long connectivityInitialUnreachableDelayBackOffMode = 1000;
    public boolean connectivityIgnoreOnNetworkDisconnectedSignalAndSendPing = false;
    public boolean connectivitySendEmptyStringBody = true;
    public String responseCompression = "";
    public boolean metricsContextEnableAggregatedMetrics = true;
    public long metricsContextFlushInterval = 30;
    public boolean metricsContextEnableXanalytics = true;
    public boolean suppressStdoutLogging = false;
    public boolean enableHTTP3 = true;
    public boolean streamGroupErrorWhenInDisconnectingState = true;
    public boolean logStreamGroupEvents = true;
    public boolean disableStreamContextLinking = false;
    public boolean streamGroupBigIdsEnabled = false;
    public long streamGroupPingPeriodSeconds = 0;
    public long streamGroupPingTimeoutSeconds = 0;
    public String privacyContextFeature = "";
    public boolean disableCancellationForTigonRequests = false;
    public boolean enableQPLForMNSReportInDGW = false;
}
