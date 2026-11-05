package com.oculus.common.appversionutil;

import android.content.Context;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.Lists;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.appversionutil.AppVersionChecker;
import com.oculus.common.appversionutil.AppVersionUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.application_check.ApplicationVersionCheckQuery;
import com.oculus.graphql.oculus.application_check.ApplicationVersionCheckResponse;
import com.oculus.graphql.oculus.calls.OCApplicationVersionCheckAppVersion;
import com.oculus.graphql.oculus.calls.OCApplicationVersionCheckOSVersion;
import java.util.Collection;
import java.util.List;
import java.util.Objects;
import java.util.Optional;
import java.util.function.Function;

/* loaded from: classes.dex */
public final class AppVersionCheckerRunnable implements Runnable {
    private static final String TAG = LoggingUtil.tag(AppVersionCheckerRunnable.class);
    private final AppVersionChecker.AppVersionChangeCallback mCallback;
    private final Context mContext;
    private final GraphQLExecutor mGraphQLExecutor;
    private final List<String> mPackagesToMonitor;

    @Nullable
    private Integer mPreviousHash = null;

    public AppVersionCheckerRunnable(Context context, GraphQLExecutor graphQLExecutor, List<String> list, AppVersionChecker.AppVersionChangeCallback appVersionChangeCallback) {
        this.mContext = context;
        this.mGraphQLExecutor = graphQLExecutor;
        this.mPackagesToMonitor = list;
        this.mCallback = appVersionChangeCallback;
    }

    @Override // java.lang.Runnable
    public void run() {
        try {
            List<AppVersionUtil.AppVersionInfo> appVersions = AppVersionUtil.getAppVersions(this.mContext, this.mPackagesToMonitor);
            if (Objects.equals(Integer.valueOf(appVersions.hashCode()), this.mPreviousHash)) {
                return;
            }
            Log.d(TAG, "App versions have changed since last run");
            this.mPreviousHash = Integer.valueOf(appVersions.hashCode());
            this.mGraphQLExecutor.fetchOculusResponse("applicationVersionCheckResponse", buildApplicationVersionCheckQuery(AppVersionUtil.getOSVersion(), appVersions), new FutureCallback<IGraphQLResult<ApplicationVersionCheckResponse>>() { // from class: com.oculus.common.appversionutil.AppVersionCheckerRunnable.1
                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(IGraphQLResult<ApplicationVersionCheckResponse> iGraphQLResult) {
                    boolean zBooleanValue = ((Boolean) Optional.of(iGraphQLResult).map(new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$itokUDBWMoHaSOe2fNs4YaRlliQ
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return (ApplicationVersionCheckResponse) ((IGraphQLResult) obj).getResult();
                        }
                    }).map(new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$MrCc53U_kZnejtQbO90Sxa3sa8k
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((ApplicationVersionCheckResponse) obj).getApplicationVersionCheck();
                        }
                    }).map(new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$zyL2j1c7nbWJ06Y6ftoxWPzehcw
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return Boolean.valueOf(((ApplicationVersionCheckResponse.ApplicationVersionCheck) obj).getErrors());
                        }
                    }).orElse(false)).booleanValue();
                    Log.i(AppVersionCheckerRunnable.TAG, "Successfully fetched application version check, errors: " + zBooleanValue);
                    AppVersionCheckerRunnable.this.mCallback.onVersionCheckResult(zBooleanValue, (String) Optional.of(iGraphQLResult).map(new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$itokUDBWMoHaSOe2fNs4YaRlliQ
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return (ApplicationVersionCheckResponse) ((IGraphQLResult) obj).getResult();
                        }
                    }).map(new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$MrCc53U_kZnejtQbO90Sxa3sa8k
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((ApplicationVersionCheckResponse) obj).getApplicationVersionCheck();
                        }
                    }).map(new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$8DRzRtZ5hCWqPLXfiyAZtgLFT_o
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((ApplicationVersionCheckResponse.ApplicationVersionCheck) obj).getBannerMessage();
                        }
                    }).orElse(""), (String) Optional.of(iGraphQLResult).map(new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$itokUDBWMoHaSOe2fNs4YaRlliQ
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return (ApplicationVersionCheckResponse) ((IGraphQLResult) obj).getResult();
                        }
                    }).map(new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$MrCc53U_kZnejtQbO90Sxa3sa8k
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((ApplicationVersionCheckResponse) obj).getApplicationVersionCheck();
                        }
                    }).map(new Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$nFmnrbTFqCU35ZQmrBtsCXKJdMw
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((ApplicationVersionCheckResponse.ApplicationVersionCheck) obj).getExplanationMessage();
                        }
                    }).orElse(""));
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(Throwable th) {
                    Log.e(AppVersionCheckerRunnable.TAG, "Error checking users' applications", th);
                }
            });
        } catch (Exception e) {
            Log.e(TAG, "Error while running AppVersionChecker: ", e);
        }
    }

    private static IGraphQLRequest<ApplicationVersionCheckResponse> buildApplicationVersionCheckQuery(AppVersionUtil.OSVersionInfo oSVersionInfo, List<AppVersionUtil.AppVersionInfo> list) {
        return ApplicationVersionCheckQuery.create().setOsVersion(buildOSVersion(oSVersionInfo)).setAppVersions(ImmutableList.copyOf((Collection) Lists.transform(list, new com.google.common.base.Function() { // from class: com.oculus.common.appversionutil.-$$Lambda$AppVersionCheckerRunnable$UksGKL0WN8w2xgS9WucLgc6WS5Q
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                return AppVersionCheckerRunnable.convertAppVersion((AppVersionUtil.AppVersionInfo) obj);
            }
        }))).build();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static OCApplicationVersionCheckAppVersion convertAppVersion(AppVersionUtil.AppVersionInfo appVersionInfo) {
        OCApplicationVersionCheckAppVersion oCApplicationVersionCheckAppVersion = new OCApplicationVersionCheckAppVersion();
        oCApplicationVersionCheckAppVersion.setPackageName(appVersionInfo.packageName);
        oCApplicationVersionCheckAppVersion.setVersionName(appVersionInfo.versionName);
        oCApplicationVersionCheckAppVersion.setVersionCode(Integer.valueOf(appVersionInfo.versionCode));
        return oCApplicationVersionCheckAppVersion;
    }

    @NonNull
    private static OCApplicationVersionCheckOSVersion buildOSVersion(AppVersionUtil.OSVersionInfo oSVersionInfo) {
        OCApplicationVersionCheckOSVersion oCApplicationVersionCheckOSVersion = new OCApplicationVersionCheckOSVersion();
        oCApplicationVersionCheckOSVersion.setBuildVersion(oSVersionInfo.buildVersion);
        oCApplicationVersionCheckOSVersion.setBranch(oSVersionInfo.branch);
        oCApplicationVersionCheckOSVersion.setBuildFingerprint(oSVersionInfo.buildFingerprint);
        return oCApplicationVersionCheckOSVersion;
    }
}
