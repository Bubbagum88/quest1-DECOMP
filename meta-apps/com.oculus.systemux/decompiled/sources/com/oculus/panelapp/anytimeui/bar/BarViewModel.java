package com.oculus.panelapp.anytimeui.bar;

import android.content.Context;
import android.database.Cursor;
import android.provider.MediaStore;
import android.text.TextUtils;
import android.util.Log;
import android.webkit.MimeTypeMap;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import com.oculus.library.model.App;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.tablet.notifications.NotificationsBadgeLiveData;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.video.MediaConstants;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BarViewModel extends BaseObservable implements ViewModelLifecycle {
    private static final String SCREENSHOT_FILE_PATH = "%/Oculus/VideoShots/%";
    private static final String VIDEO_FILE_PATH = "%/Oculus/Screenshots/%";
    private final Context mContext;
    private boolean mOnlinePresenceDotVisible;
    private final AnytimeUIAndroidPanelApp mPanelApp;
    private final SystemUXConfiguration mSystemUXConfiguration;
    private static final String TAG = LoggingUtil.tag(BarViewModel.class);
    private static final PrefKey EMPLOYEE_DEBUG_BAR_PINNED = SharedKeys.SETTINGS.extend("employee_debug_bar_pinned");
    private static final String[] METADATA_PROJECTIONS = {"_id", "_data", "mime_type"};
    private final Set<DebugBarPinnedChangeListener> mDebugBarPinnedChangeListeners = new HashSet();

    @Nullable
    private NotificationsBadgeLiveData mNotifsBadgeCountData = null;

    @Nullable
    private App mPausedApp = null;

    public interface DebugBarPinnedChangeListener {
        void onDebugBarPinnedChanged(boolean z);
    }

    public enum Section {
        STATUS,
        DYNAMIC,
        LIBRARY
    }

    public BarViewModel(Context context, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        Log.d(TAG, "Constructing BarViewModel");
        this.mContext = context;
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mSystemUXConfiguration = this.mPanelApp.getSystemUXConfig();
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying BarViewModel");
    }

    @Bindable
    public boolean isPaused() {
        return this.mPanelApp.isInOverlayMode() || !isPackageEmptyOrShell();
    }

    private boolean isPackageEmptyOrShell() {
        App app = this.mPausedApp;
        return app == null || TextUtils.isEmpty(app.packageName) || PackageUtil.isShellApp(this.mPausedApp.packageName);
    }

    public void updatePausedApp(final String str) {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$BarViewModel$9smvKiFWjZ-Z_ZKR4DjrUWOY89c
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updatePausedApp$0$BarViewModel(str);
            }
        });
    }

    public /* synthetic */ void lambda$updatePausedApp$0$BarViewModel(String str) {
        this.mPausedApp = LibraryApiUtil.getApplication_BLOCKING(this.mContext, str);
    }

    public boolean profileNavigationButtonVisible() {
        return this.mSystemUXConfiguration.isProfileNavigationButtonVisible;
    }

    public boolean socialNavigationButtonVisible() {
        return this.mSystemUXConfiguration.isSocialNavigationButtonVisible;
    }

    public boolean messengerNavigationButtonVisible() {
        return this.mSystemUXConfiguration.isMessengerNavigationButtonVisible;
    }

    public boolean notificationsNavigationButtonVisible() {
        return this.mSystemUXConfiguration.hasAuiNotificationsTab;
    }

    public boolean storeNavigationButtonVisible() {
        return this.mSystemUXConfiguration.isStoreLeftNavigationButtonVisible;
    }

    public boolean getDebugBarPinned() {
        return SharedPreferencesHelper.getBoolean(this.mContext, EMPLOYEE_DEBUG_BAR_PINNED, false);
    }

    public void setDebugBarPinned(boolean z) {
        SharedPreferencesHelper.putBoolean(this.mContext, EMPLOYEE_DEBUG_BAR_PINNED, z);
        Iterator<DebugBarPinnedChangeListener> it = this.mDebugBarPinnedChangeListeners.iterator();
        while (it.hasNext()) {
            it.next().onDebugBarPinnedChanged(z);
        }
    }

    public void addDebugBarPinnedChangeListener(DebugBarPinnedChangeListener debugBarPinnedChangeListener) {
        this.mDebugBarPinnedChangeListeners.add(debugBarPinnedChangeListener);
    }

    public void removeDebugBarPinnedChangeListener(DebugBarPinnedChangeListener debugBarPinnedChangeListener) {
        this.mDebugBarPinnedChangeListeners.remove(debugBarPinnedChangeListener);
    }

    public NotificationsBadgeLiveData getNotificationBadgeCount() {
        NotificationsBadgeLiveData notificationsBadgeLiveData = this.mNotifsBadgeCountData;
        if (notificationsBadgeLiveData != null) {
            return notificationsBadgeLiveData;
        }
        this.mNotifsBadgeCountData = new NotificationsBadgeLiveData(this.mPanelApp);
        return this.mNotifsBadgeCountData;
    }

    @Bindable
    public boolean getOnlinePresenceDotVisible() {
        return this.mOnlinePresenceDotVisible && this.mSystemUXConfiguration.isOnlinePresenceDotVisible;
    }

    public void setOnlinePresenceDotVisible(boolean z) {
        this.mOnlinePresenceDotVisible = z;
        notifyPropertyChanged(BR.onlinePresenceDotVisible);
    }

    public boolean isMediaSavedBefore(Context context) {
        String[] strArr = {MimeTypeMap.getSingleton().getMimeTypeFromExtension(MediaConstants.STREAMING_TYPE_MP4), MimeTypeMap.getSingleton().getMimeTypeFromExtension("png"), MimeTypeMap.getSingleton().getMimeTypeFromExtension("jpeg"), VIDEO_FILE_PATH, SCREENSHOT_FILE_PATH};
        Cursor cursorQuery = context.getContentResolver().query(MediaStore.Files.getContentUri("external"), METADATA_PROJECTIONS, "(mime_type = ? or mime_type = ? or mime_type = ?) and (_data like ? or _data like ?)", strArr, null);
        if (cursorQuery != null) {
            try {
                if (cursorQuery.moveToFirst()) {
                    cursorQuery.close();
                    return true;
                }
            } catch (Throwable th) {
                if (cursorQuery != null) {
                    try {
                        cursorQuery.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        }
        Log.d(TAG, "No file in: " + Arrays.toString(strArr));
        if (cursorQuery != null) {
            cursorQuery.close();
        }
        return false;
    }
}
