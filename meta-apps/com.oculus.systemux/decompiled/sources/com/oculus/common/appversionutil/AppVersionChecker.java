package com.oculus.common.appversionutil;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import java.util.List;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public final class AppVersionChecker {
    private static final String TAG = LoggingUtil.tag(AppVersionChecker.class);
    private final AppVersionChangeCallback mCallback;
    private final Context mContext;
    private final GraphQLExecutor mGraphQLExecutor;
    private final List<String> mPackagesToMonitor;
    private final ScheduledExecutorService mScheduler = Executors.newSingleThreadScheduledExecutor();

    @Nullable
    private ScheduledFuture<?> mAppVersionCheckerFuture = null;

    public interface AppVersionChangeCallback {
        void onVersionCheckResult(boolean z, String str, String str2);
    }

    public AppVersionChecker(Context context, GraphQLExecutor graphQLExecutor, List<String> list, AppVersionChangeCallback appVersionChangeCallback) {
        this.mContext = context;
        this.mGraphQLExecutor = graphQLExecutor;
        this.mPackagesToMonitor = list;
        this.mCallback = appVersionChangeCallback;
    }

    public void start() {
        if (this.mAppVersionCheckerFuture != null) {
            stop();
        }
        Log.d(TAG, "Starting up AppVersionChecker");
        this.mAppVersionCheckerFuture = this.mScheduler.scheduleAtFixedRate(new AppVersionCheckerRunnable(this.mContext, this.mGraphQLExecutor, this.mPackagesToMonitor, this.mCallback), 0L, 30L, TimeUnit.SECONDS);
    }

    public void stop() {
        if (this.mAppVersionCheckerFuture != null) {
            Log.d(TAG, "Stopping AppVersionChecker");
            this.mAppVersionCheckerFuture.cancel(false);
            this.mAppVersionCheckerFuture = null;
        }
    }

    public void disable() {
        stop();
        this.mCallback.onVersionCheckResult(false, "", "");
    }

    public void destroy() {
        this.mScheduler.shutdown();
    }
}
