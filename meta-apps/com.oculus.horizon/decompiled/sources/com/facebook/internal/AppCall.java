package com.facebook.internal;

import android.content.Intent;
import java.util.UUID;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class AppCall {
    public static AppCall currentPendingCall;
    public UUID callId;
    public int requestCode;
    public Intent requestIntent;

    public static synchronized AppCall finishPendingCall(UUID uuid, int i) {
        AppCall appCall = currentPendingCall;
        if (appCall == null || !appCall.callId.equals(uuid) || appCall.requestCode != i) {
            return null;
        }
        setCurrentPendingCall(null);
        return appCall;
    }

    public static synchronized boolean setCurrentPendingCall(AppCall appCall) {
        AppCall appCall2;
        appCall2 = currentPendingCall;
        currentPendingCall = appCall;
        return AnonymousClass000.A1V(appCall2);
    }

    public AppCall(int i, UUID uuid) {
        this.callId = uuid;
        this.requestCode = i;
    }

    public static AppCall getCurrentPendingCall() {
        return currentPendingCall;
    }

    public UUID getCallId() {
        return this.callId;
    }

    public int getRequestCode() {
        return this.requestCode;
    }

    public Intent getRequestIntent() {
        return this.requestIntent;
    }

    public boolean setPending() {
        return setCurrentPendingCall(this);
    }

    public void setRequestCode(int i) {
        this.requestCode = i;
    }

    public void setRequestIntent(Intent intent) {
        this.requestIntent = intent;
    }

    public AppCall(int i) {
        this(i, UUID.randomUUID());
    }
}
