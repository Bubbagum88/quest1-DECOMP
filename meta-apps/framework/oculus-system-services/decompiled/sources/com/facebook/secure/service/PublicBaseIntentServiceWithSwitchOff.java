package com.facebook.secure.service;

import android.app.IntentService;
import android.content.Intent;
import android.os.IBinder;
import com.facebook.secure.logger.IntentLogger;
import com.facebook.secure.logger.IntentLoggerHelper;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.switchoff.DefaultSwitchOffs;
import com.facebook.secure.trustedapp.checker.Checker;
import com.facebook.secure.trustedapp.checker.CheckerBase;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class PublicBaseIntentServiceWithSwitchOff extends IntentService {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_HANDLE_INTENT = "onHandleIntent";
    private String mEndpointName;
    private Checker mPermissionChecker;
    protected final String name;

    protected abstract void onSecuredHandleIntent(@Nullable Intent intent);

    public PublicBaseIntentServiceWithSwitchOff(String name) {
        super(name);
        this.mPermissionChecker = CheckerBase.ALWAYS_ALLOW;
        this.name = name;
    }

    public IntentLogger getIntentLogger() {
        return IntentLoggerHelper.DO_NOTHING;
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mEndpointName = String.format("%s/%s", getPackageName(), getClass().getName());
    }

    @Override // android.app.IntentService
    public final void onHandleIntent(@Nullable Intent intent) {
        if (intent != null && !DefaultSwitchOffs.general().check(this, this, intent)) {
            getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_HANDLE_INTENT, IntentLogger.Status.DENY, intent);
        } else if (intent != null && !shouldAllowIntent(intent)) {
            getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_HANDLE_INTENT, IntentLogger.Status.DENY, intent);
        } else {
            getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_HANDLE_INTENT, IntentLogger.Status.ALLOW, intent);
            onSecuredHandleIntent(intent);
        }
    }

    @Nullable
    protected IBinder doBind(Intent intent) {
        return null;
    }

    @Override // android.app.IntentService, android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        if (!DefaultSwitchOffs.general().check(this, this, intent)) {
            getIntentLogger().logIntent(this.mEndpointName, "onBind", IntentLogger.Status.DENY, intent);
            return null;
        }
        if (!shouldAllowIntent(intent)) {
            getIntentLogger().logIntent(this.mEndpointName, "onBind", IntentLogger.Status.DENY, intent);
            return null;
        }
        getIntentLogger().logIntent(this.mEndpointName, "onBind", IntentLogger.Status.ALLOW, intent);
        return doBind(intent);
    }

    protected synchronized void addAdditionalPermissionChecker(Checker checker) {
        this.mPermissionChecker = this.mPermissionChecker.and(checker);
    }

    protected final synchronized boolean shouldAllowIntent(Intent intent) {
        return this.mPermissionChecker.shouldAllowIntent(this, this, intent, getReporter());
    }

    @Nullable
    public Reporter getReporter() {
        return null;
    }
}
