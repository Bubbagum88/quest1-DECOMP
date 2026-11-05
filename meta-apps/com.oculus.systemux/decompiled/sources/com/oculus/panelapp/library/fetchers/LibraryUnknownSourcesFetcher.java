package com.oculus.panelapp.library.fetchers;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.lifecycle.LifecycleOwner;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.library.utils.LibraryBackgroundExecutor;
import com.oculus.panelapp.library.utils.LibraryLogger;
import com.oculus.panelapp.library.utils.LibraryUtils;
import com.oculus.tablet.library.common.models.UnknownSource;
import com.oculus.vrshell.util.UnknownSourcesUtil;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryUnknownSourcesFetcher {
    private static final String TAG = LoggingUtil.tag(LibraryUnknownSourcesFetcher.class);
    private final Context mContext;
    private final LibraryLogger mLibraryLogger;
    private final LibraryUnknownSourcesCallback mLibraryUnknownSourcesCallback;
    private final LifecycleOwner mOwner;
    private boolean mIsFetchingUnknownSources = false;
    private boolean mHasPendingUnknownSourcesFetch = false;
    private boolean mIsInitialUnknownSourcesFetch = true;
    private final long mInitTime = System.currentTimeMillis();

    @Nullable
    private Exception lastError = null;
    private final LibraryBackgroundTaskDeduper mLibraryBackgroundTaskDeduper = new LibraryBackgroundTaskDeduper();

    public interface LibraryUnknownSourcesCallback {
        void setUnkownSources(List<UnknownSource> list);
    }

    public LibraryUnknownSourcesFetcher(LifecycleOwner lifecycleOwner, Context context, LibraryLogger libraryLogger, LibraryUnknownSourcesCallback libraryUnknownSourcesCallback) {
        this.mOwner = lifecycleOwner;
        this.mLibraryLogger = libraryLogger;
        this.mContext = context;
        this.mLibraryUnknownSourcesCallback = libraryUnknownSourcesCallback;
    }

    public void fetchUnknownSourcesAsync() {
        if (this.mIsFetchingUnknownSources) {
            this.mHasPendingUnknownSourcesFetch = true;
        } else {
            this.mIsFetchingUnknownSources = true;
            executeFetchUnknownSources();
        }
    }

    private void logInitialUnknownSourcesFetchFinished() {
        long jCurrentTimeMillis = System.currentTimeMillis() - this.mInitTime;
        Log.d(LibraryUtils.LIBRARY_TTI_TAG, String.format("Initial unknown sources fetch finished, %dms after initialization started.", Long.valueOf(jCurrentTimeMillis)));
        LibraryLogger libraryLogger = this.mLibraryLogger;
        if (libraryLogger != null) {
            libraryLogger.logLibraryUnknownSourcesFetchSuccess(jCurrentTimeMillis);
        }
    }

    private void executeFetchUnknownSources() {
        this.mIsFetchingUnknownSources = true;
        this.mLibraryBackgroundTaskDeduper.execute("UnknownSources", new LibraryBackgroundExecutor<>(this.mOwner, new LibraryBackgroundExecutor.BackgroundRunnable() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryUnknownSourcesFetcher$IEtdlncXld0oYRTtSzj24LIW3Ao
            @Override // com.oculus.panelapp.library.utils.LibraryBackgroundExecutor.BackgroundRunnable
            public final Object execute() {
                return this.f$0.lambda$executeFetchUnknownSources$0$LibraryUnknownSourcesFetcher();
            }
        }, new LibraryBackgroundExecutor.ForegroundRunnable() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryUnknownSourcesFetcher$SqepwKYyQFasUItRYdHSzQZNZYY
            @Override // com.oculus.panelapp.library.utils.LibraryBackgroundExecutor.ForegroundRunnable
            public final void execute(Object obj) {
                this.f$0.lambda$executeFetchUnknownSources$1$LibraryUnknownSourcesFetcher((List) obj);
            }
        }, "Unknown Sources Fetch"));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: fetchAppsSync, reason: merged with bridge method [inline-methods] */
    public List<UnknownSource> lambda$executeFetchUnknownSources$0$LibraryUnknownSourcesFetcher() {
        this.lastError = null;
        Log.d(TAG, "Fetching unknown sources");
        try {
            return UnknownSourcesUtil.Companion.getUnknownSources(this.mContext);
        } catch (Exception e) {
            Log.d(TAG, "Exception while fetching unknown sources", e);
            this.lastError = e;
            return new ArrayList();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onFetchAppsSync, reason: merged with bridge method [inline-methods] */
    public void lambda$executeFetchUnknownSources$1$LibraryUnknownSourcesFetcher(@Nullable List<UnknownSource> list) {
        if (list == null) {
            Log.d(TAG, "Fetching unknown sources returned null");
        } else {
            this.mLibraryUnknownSourcesCallback.setUnkownSources(list);
        }
        if (this.mIsInitialUnknownSourcesFetch) {
            logInitialUnknownSourcesFetchFinished();
        }
        if (this.mHasPendingUnknownSourcesFetch) {
            this.mHasPendingUnknownSourcesFetch = false;
            Log.d(TAG, "Executing pending fetch for unknown sources");
            executeFetchUnknownSources();
            return;
        }
        this.mIsFetchingUnknownSources = false;
    }

    @Nullable
    public Exception getLastError() {
        return this.lastError;
    }

    public boolean isFetchingUnknownSources() {
        return this.mIsFetchingUnknownSources;
    }
}
