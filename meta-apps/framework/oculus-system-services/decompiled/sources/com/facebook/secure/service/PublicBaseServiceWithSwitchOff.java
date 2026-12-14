package com.facebook.secure.service;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import com.facebook.secure.logger.IntentLogger;
import com.facebook.secure.logger.IntentLoggerHelper;
import com.facebook.secure.logger.LocalReporter;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.switchoff.DefaultSwitchOffs;
import com.facebook.secure.trustedapp.checker.Checker;
import com.facebook.secure.trustedapp.checker.CheckerBase;
import java.util.Locale;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class PublicBaseServiceWithSwitchOff extends Service {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_START_COMMAND = "onStartCommand";
    private String mEndpointName;
    private boolean mCalledOnCreate = false;
    private boolean mCalledOnStartCommand = false;
    private boolean mCalledOnDestroy = false;
    private Checker mPermissionChecker = CheckerBase.ALWAYS_ALLOW;
    private final Reporter mReporter = new LocalReporter();

    public IntentLogger getIntentLogger() {
        return IntentLoggerHelper.DO_NOTHING;
    }

    @Override // android.app.Service
    public final void onCreate() {
        if (this.mCalledOnCreate) {
            onFail("Class %s called onCreate twice. This may be due to calling super.onCreate instead of super.onFbCreate", getClass().getName());
            super.onCreate();
            return;
        }
        try {
            this.mCalledOnCreate = true;
            this.mEndpointName = String.format("%s/%s", getPackageName(), getClass().getName());
            doCreate();
        } finally {
            this.mCalledOnCreate = false;
        }
    }

    @Nullable
    protected IBinder doBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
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

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int flags, int startId) {
        if (this.mCalledOnStartCommand) {
            onFail("Class %s called onStartCommand twice. This may be due to calling super.onStartCommand instead of super.onFbStartCommand", getClass().getName());
            getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, IntentLogger.Status.DENY, intent);
            return super.onStartCommand(intent, flags, startId);
        }
        if (!DefaultSwitchOffs.general().check(this, this, intent)) {
            getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, IntentLogger.Status.DENY, intent);
            return super.onStartCommand(intent, flags, startId);
        }
        if (!shouldAllowIntent(intent)) {
            getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, IntentLogger.Status.DENY, intent);
            return super.onStartCommand(intent, flags, startId);
        }
        try {
            this.mCalledOnStartCommand = true;
            getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, IntentLogger.Status.ALLOW, intent);
            return doStartCommand(intent, flags, startId);
        } finally {
            this.mCalledOnStartCommand = false;
        }
    }

    @Override // android.app.Service
    public final void onDestroy() {
        if (this.mCalledOnDestroy) {
            onFail("Class %s called onDestroy twice. This may be due to calling super.onDestroy instead of super.onFbDestroy", getClass().getName());
            super.onDestroy();
        } else {
            try {
                this.mCalledOnDestroy = true;
                doDestroy();
            } finally {
                this.mCalledOnDestroy = false;
            }
        }
    }

    protected void doCreate() {
        super.onCreate();
    }

    protected int doStartCommand(Intent intent, int flags, int startId) {
        return super.onStartCommand(intent, flags, startId);
    }

    protected void doDestroy() {
        super.onDestroy();
    }

    protected void onFail(String message, Object... args) {
        this.mReporter.report("PublicBaseServiceWithSwitchOff", String.format(Locale.US, message, args), new Throwable());
    }

    protected synchronized void addAdditionalPermissionChecker(Checker checker) {
        this.mPermissionChecker = this.mPermissionChecker.and(checker);
    }

    protected final synchronized boolean shouldAllowIntent(Intent intent) {
        return this.mPermissionChecker.shouldAllowIntent(this, this, intent, this.mReporter);
    }
}
