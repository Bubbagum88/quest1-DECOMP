package com.oculus.horizon.cast.httpserver;

import com.oculus.metacam.localhttpsignaling.CastingEventManager;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class CastAnalytics {
    public final CastingEventManager mEventManager;

    public CastAnalytics(CastingEventManager castingEventManager) {
        this.mEventManager = castingEventManager;
    }

    public static String getCastFunnelDataName(@Nullable Boolean bool) {
        return (bool == null || !bool.booleanValue()) ? "OC_CAST_SERVER_SESSION_FUNNEL" : "OC_CAST_TO_BROWSER_SERVER_SESSION_FUNNEL";
    }

    public synchronized void reportAnswerFromClient(@Nullable String str, @Nullable String str2, @Nullable Boolean bool) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportAnswerTimeout(@Nullable String str, @Nullable String str2, @Nullable Boolean bool) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportCastHandshakeCompleted(@Nullable String str, @Nullable Boolean bool) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportCastServerError(@Nullable String str, @Nullable String str2, @Nullable Boolean bool) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportHmdShutDown(@Nullable String str, String str2) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportInvalidNetworkConfig(@Nullable String str, @Nullable String str2, @Nullable Boolean bool) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportOfferSentToClient(@Nullable String str, @Nullable Boolean bool) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportReceivedClientError(@Nullable String str, @Nullable String str2, @Nullable String str3) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportStartCast(@Nullable String str, @Nullable String str2, @Nullable Boolean bool) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportStartCastRequestFromClient(@Nullable String str, @Nullable String str2) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportStartCastServer(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable Boolean bool) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportStopCastRequestFromClient(@Nullable String str, @Nullable String str2) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportStopCastServer(@Nullable String str, @Nullable String str2, long j, @Nullable Boolean bool) {
        this.mEventManager.createFunnelData();
    }

    public synchronized void reportWebSocketException(@Nullable String str, @Nullable String str2) {
        this.mEventManager.createFunnelData();
    }
}
