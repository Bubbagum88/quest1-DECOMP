package com.oculus.panelapp.library.fetchers;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.lifecycle.LifecycleOwner;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.panelapp.library.utils.LibraryBackgroundExecutor;
import com.oculus.panelapp.library.utils.LibraryLogger;
import com.oculus.panelapp.library.utils.LibraryUtils;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryFetcher {
    private static final long APP_FETCH_TIMEOUT_MILLIS = 5000;
    private static final String FETCH_ALL_APPS_KEY = "all_apps";
    private static final String TAG = LoggingUtil.tag(LibraryFetcher.class);
    private final Context mContext;
    private final LibraryAppCallback mLibraryAppCallback;
    private final LibraryAppsCallback mLibraryAppsCallback;
    private final LibraryLogger mLibraryLogger;
    private final LifecycleOwner mOwner;
    private final long initTimeMs = System.currentTimeMillis();
    private boolean mIsInitialAppsFetch = true;
    private final LibraryBackgroundTaskDeduper mBackgroundTaskDeduper = new LibraryBackgroundTaskDeduper(5000);

    @Nullable
    private Exception lastError = null;

    public LibraryFetcher(LifecycleOwner lifecycleOwner, Context context, LibraryLogger libraryLogger, LibraryAppsCallback libraryAppsCallback, LibraryAppCallback libraryAppCallback) {
        this.mOwner = lifecycleOwner;
        this.mContext = context;
        this.mLibraryLogger = libraryLogger;
        this.mLibraryAppsCallback = libraryAppsCallback;
        this.mLibraryAppCallback = libraryAppCallback;
    }

    public synchronized void destroy() {
        this.mBackgroundTaskDeduper.destroy();
    }

    public void fetchHorizonAppsAsync() {
        fetchHorizonAppAsync(FETCH_ALL_APPS_KEY);
    }

    public synchronized void fetchHorizonAppAsync(String str) {
        this.mBackgroundTaskDeduper.execute(str, executeFetchHorizonApps(str));
    }

    private synchronized LibraryBackgroundExecutor executeFetchHorizonApps(String str) {
        LibraryBackgroundExecutor threadExecutorForAppLoad;
        if (FETCH_ALL_APPS_KEY.equals(str)) {
            threadExecutorForAppLoad = getThreadExecutorForAllAppsLoad();
        } else {
            threadExecutorForAppLoad = getThreadExecutorForAppLoad(str);
        }
        return threadExecutorForAppLoad;
    }

    private LibraryBackgroundExecutor getThreadExecutorForAllAppsLoad() {
        Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, String.format("Starting fetch for all apps. Initial fetch: %b", Boolean.valueOf(this.mIsInitialAppsFetch)));
        return new LibraryBackgroundExecutor(this.mOwner, new LibraryBackgroundExecutor.BackgroundRunnable() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryFetcher$QsXm325qwg12x_mRTD760J9Mo6A
            @Override // com.oculus.panelapp.library.utils.LibraryBackgroundExecutor.BackgroundRunnable
            public final Object execute() {
                return this.f$0.lambda$getThreadExecutorForAllAppsLoad$0$LibraryFetcher();
            }
        }, new LibraryBackgroundExecutor.ForegroundRunnable() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryFetcher$Rq1ugSkeOYfrsZHkzZB8NRoLe94
            @Override // com.oculus.panelapp.library.utils.LibraryBackgroundExecutor.ForegroundRunnable
            public final void execute(Object obj) {
                this.f$0.lambda$getThreadExecutorForAllAppsLoad$1$LibraryFetcher((List) obj);
            }
        }, "Apps Fetch");
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: fetchAppsSync, reason: merged with bridge method [inline-methods] */
    public List<App> lambda$getThreadExecutorForAllAppsLoad$0$LibraryFetcher() {
        ArrayList arrayList = new ArrayList();
        this.lastError = null;
        try {
            Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, "Fetching all apps");
            arrayList.addAll(LibraryApiUtil.getApplications_BLOCKING(this.mContext));
        } catch (Exception e) {
            this.lastError = e;
            Log.e(LibraryUtils.LIBRARY_SYNCING_TAG, "There was en error while fetching the apps", e);
            if (this.mLibraryLogger != null) {
                String message = e.getMessage();
                LibraryLogger libraryLogger = this.mLibraryLogger;
                if (message == null) {
                    message = "There was an unknown exception fetching library";
                }
                libraryLogger.logLibraryFetchFail(message);
            }
        }
        return arrayList;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onFetchAppsSync, reason: merged with bridge method [inline-methods] */
    public void lambda$getThreadExecutorForAllAppsLoad$1$LibraryFetcher(@Nullable List<App> list) {
        if (list == null) {
            Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, "Fetching data for all apps from OCMS returned null");
        } else {
            Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, "Fetched data for all apps from OCMS");
            this.mLibraryAppsCallback.setApps(list);
        }
        if (this.mIsInitialAppsFetch) {
            logInitialOCMSAppsFetchFinished();
        }
        this.mIsInitialAppsFetch = false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    /* renamed from: fetchAppSync, reason: merged with bridge method [inline-methods] */
    public App lambda$getThreadExecutorForAppLoad$2$LibraryFetcher(String str) {
        try {
            Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, "Fetching single app " + str);
            return LibraryApiUtil.getApplication_BLOCKING(this.mContext, str);
        } catch (Exception e) {
            Log.e(LibraryUtils.LIBRARY_SYNCING_TAG, "There was en error while fetching an app " + str, e);
            String message = e.getMessage();
            LibraryLogger libraryLogger = this.mLibraryLogger;
            if (message == null) {
                message = "There was an unknown exception fetching an app " + str;
            }
            libraryLogger.logLibraryFetchFail(message);
            return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onFetchAppSync, reason: merged with bridge method [inline-methods] */
    public void lambda$getThreadExecutorForAppLoad$3$LibraryFetcher(@Nullable App app) {
        if (app != null) {
            Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, String.format("Successfully fetched app: %s", app.packageName));
            this.mLibraryAppCallback.setApp(app);
        }
    }

    private LibraryBackgroundExecutor getThreadExecutorForAppLoad(final String str) {
        return new LibraryBackgroundExecutor(this.mOwner, new LibraryBackgroundExecutor.BackgroundRunnable() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryFetcher$nyX73pLYKJFZqd-z7XWN5U8SXu8
            @Override // com.oculus.panelapp.library.utils.LibraryBackgroundExecutor.BackgroundRunnable
            public final Object execute() {
                return this.f$0.lambda$getThreadExecutorForAppLoad$2$LibraryFetcher(str);
            }
        }, new LibraryBackgroundExecutor.ForegroundRunnable() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryFetcher$pXYUzyaNFiJLOcd8e7u8fMhUqGo
            @Override // com.oculus.panelapp.library.utils.LibraryBackgroundExecutor.ForegroundRunnable
            public final void execute(Object obj) {
                this.f$0.lambda$getThreadExecutorForAppLoad$3$LibraryFetcher((App) obj);
            }
        }, "App Fetch for " + str);
    }

    private void logInitialOCMSAppsFetchFinished() {
        long jCurrentTimeMillis = System.currentTimeMillis() - this.initTimeMs;
        Log.d(LibraryUtils.LIBRARY_TTI_TAG, String.format("Initial OCMS apps fetch finished, %dms after initialization started.", Long.valueOf(jCurrentTimeMillis)));
        LibraryLogger libraryLogger = this.mLibraryLogger;
        if (libraryLogger != null) {
            libraryLogger.logLibraryFetchSuccess(jCurrentTimeMillis);
        }
    }

    public int getPendingTaskFetches() {
        return this.mBackgroundTaskDeduper.getPendingTasks();
    }

    @Nullable
    public Exception getLastError() {
        return this.lastError;
    }
}
