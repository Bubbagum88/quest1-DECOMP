package com.oculus.panelapp.sharing;

import android.accounts.AccountsException;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.res.Resources;
import android.database.ContentObserver;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.provider.MediaStore;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.FrameLayout;
import android.widget.GridLayout;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.databinding.ViewDataBinding;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.common.time.Clock;
import com.facebook.common.time.SystemClock;
import com.facebook.infer.annotation.Assertions;
import com.facebook.secure.context.SecureContextHelper;
import com.facebook.secure.receiver.BroadcastReceiverLike;
import com.facebook.secure.receiver.PublicDynamicBroadcastReceiver;
import com.facebook.secure.receiver.SecureActionReceiver;
import com.oculus.assistantcontextusered.AssistantContextualTipNavigationUtil;
import com.oculus.common.captureutil.ScreenCaptureButtonUtil;
import com.oculus.common.captureutil.ScreenCaptureUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemtooltip.TooltipController;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.device.DeviceType;
import com.oculus.metacam.client.MetaCamClient;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.notifications.OkHttpClientFactory;
import com.oculus.ocui.OCThemeUtil;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.sharing.SharingFileSyncStatusFetcher;
import com.oculus.panelapp.sharing.SharingFileUnsyncHelper;
import com.oculus.panelapp.sharing.SharingPanelUtils;
import com.oculus.panelapp.sharing.SharingViewModel;
import com.oculus.panelapp.sharing.databinding.SharingViewBinding;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.logging.SectionTrackerEvent;
import com.oculus.tablet.utils.IconUtils;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.stream.Stream;
import okhttp3.OkHttpClient;

@RequiresApi(api = 29)
/* loaded from: classes2.dex */
public class SharingView extends BaseView {
    private static final int AUTO_REFRESH_FREQUENCY = 30000;
    private static final String FILE_SYNC_RESULT_KEY = "file_sync_result";
    private static final int MAX_THUMBNAILS = 8;
    private static final String MEDIA_PREVIEW_RECENT_CAPTURE_SOURCE = "aui_recent_captures_max_view";
    private static final String TAG = LoggingUtil.tag(SharingView.class);
    private static final String TOOLTIP_ID_RECORD_VIDEO_BUTTON = "anytime_tablet_sharing_tooltip_record_video_button";
    private static final String TOOLTIP_ID_SCREENSHOT_BUTTON = "anytime_tablet_sharing_tooltip_screenshot_button";
    private static final int TOOLTIP_IMAGE_SIZE = 16;
    private boolean coldStart;
    private boolean isProgressUpdateOn;

    @Nullable
    private String mAccessToken;

    @Nullable
    private OCTooltip mAutoSyncNuxTooltip;

    @Nullable
    private Handler mBgHandler;
    private SharingViewBinding mBinding;

    @Nullable
    private List<SharingViewModel.RecentMedia> mCachedRecentMedia;

    @Nullable
    private MetaCamClient.CastStateListener mCastStateListener;
    private final Clock mClock;
    private long mCurTimeForProgressUpdate;
    private boolean mEnableCameraPanelStatusUpdate;
    private boolean mEnableSharingPanelSync;
    private boolean mIsCaptureAllowed;
    private boolean mIsCapturing;
    private boolean mIsCapturingAbuseReport;

    @Nullable
    private MetaCamClient.LivestreamStateListener mLivestreamStateListener;
    private int mMaxThumbnailsCount;
    private ContentObserver mMediaContentObserver;

    @Nullable
    private MediaSyncCompleteReceiver mMediaSyncCompleteReceiver;

    @Nullable
    private MediaSyncProgressReceiver mMediaSyncProgressReceiver;
    private OkHttpClient mOkHttpClient;
    private SharingPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private ScreenCaptureButtonUtil mScreenCaptureButtonUtil;
    private ScreenCaptureUtil.ChangeObserver mScreenCaptureChangeObserver;
    private ScreenCaptureUtil mScreenCaptureUtil;

    @Nullable
    private OCTooltip mScreenrecordingButtonControllerShortcutTooltip;

    @Nullable
    private OCTooltip mScreenshotButtonControllerShortcutTooltip;
    private SharingFileSyncLogger mSharingFileSyncLogger;

    @Nullable
    private OCTooltip mSharingThumbnailDropdownTooltip;
    private SharingViewModel mSharingViewModel;
    private StartBrowserCastingDialogHandler mStartBrowserCastingDialogHandler;

    @Nullable
    private Runnable mViewRefreshRunnable;
    private boolean renderListenerSet;

    static /* synthetic */ void lambda$maybeShowAutoSyncOptInNux$4() {
    }

    static /* synthetic */ void lambda$maybeShowAutoSyncOptOutNux$2() {
    }

    static /* synthetic */ void lambda$maybeShowAutoSyncOptOutNux$3() {
    }

    private class MediaSyncProgressReceiver extends PublicDynamicBroadcastReceiver {
        public MediaSyncProgressReceiver() {
            super(new MediaSyncProgressAction());
        }
    }

    private class MediaSyncProgressAction implements SecureActionReceiver {
        private static final String SYNC_PROGRESS_ACTION = "com.oculus.panelapp.anytimeui.tablet.sharing.file_sync_progress";

        private MediaSyncProgressAction() {
        }

        @Override // com.facebook.secure.receiver.SecureActionReceiver
        public ArrayList<IntentFilter> getIntentFilters() {
            ArrayList<IntentFilter> arrayList = new ArrayList<>();
            arrayList.add(new IntentFilter(SYNC_PROGRESS_ACTION));
            return arrayList;
        }

        @Override // com.facebook.secure.receiver.SecureActionReceiver
        public void onReceive(Context context, Intent intent, BroadcastReceiverLike broadcastReceiverLike) {
            String action = intent.getAction();
            if (action == null) {
                Log.d(SharingView.TAG, "MediaSyncProgressAction received null action.");
                return;
            }
            char c = 65535;
            if (action.hashCode() == -1800140338 && action.equals(SYNC_PROGRESS_ACTION)) {
                c = 0;
            }
            if (c != 0) {
                Log.d(SharingView.TAG, "Received unknown action: " + action);
                return;
            }
            SharingView.this.refreshMediaSyncProgress();
        }
    }

    private class MediaSyncCompleteReceiver extends PublicDynamicBroadcastReceiver {
        public MediaSyncCompleteReceiver() {
            super(new MediaSyncCompleteAction());
        }
    }

    private class MediaSyncCompleteAction implements SecureActionReceiver {
        private static final String OUTPUT_FILEPATHS_KEY = "paths";
        private static final String SYNC_COMPLETE_ACTION = "sync_complete_action";
        private final String MANUAL_SYNC_COMPLETE_ACTION;

        private MediaSyncCompleteAction() {
            this.MANUAL_SYNC_COMPLETE_ACTION = "com.oculus.panelapp.anytimeui.tablet.sharing.file_sync_completed";
        }

        @Override // com.facebook.secure.receiver.SecureActionReceiver
        public ArrayList<IntentFilter> getIntentFilters() {
            ArrayList<IntentFilter> arrayList = new ArrayList<>();
            IntentFilter intentFilter = new IntentFilter(SYNC_COMPLETE_ACTION);
            IntentFilter intentFilter2 = new IntentFilter("com.oculus.panelapp.anytimeui.tablet.sharing.file_sync_completed");
            arrayList.add(intentFilter);
            arrayList.add(intentFilter2);
            return arrayList;
        }

        @Override // com.facebook.secure.receiver.SecureActionReceiver
        public void onReceive(Context context, Intent intent, BroadcastReceiverLike broadcastReceiverLike) {
            Bundle extras = intent.getExtras();
            if (extras == null) {
                Log.e(SharingView.TAG, "Missing sync result extras.");
                return;
            }
            String action = intent.getAction();
            if (action == null) {
                Log.d(SharingView.TAG, "MediaSyncCompleteAction received null action.");
                return;
            }
            char c = 65535;
            int iHashCode = action.hashCode();
            if (iHashCode != -466550184) {
                if (iHashCode == -404053302 && action.equals("com.oculus.panelapp.anytimeui.tablet.sharing.file_sync_completed")) {
                    c = 1;
                }
            } else if (action.equals(SYNC_COMPLETE_ACTION)) {
                c = 0;
            }
            if (c == 0) {
                ArrayList<String> stringArrayList = extras.getStringArrayList(OUTPUT_FILEPATHS_KEY);
                if (stringArrayList == null || stringArrayList.isEmpty()) {
                    return;
                }
                Log.d(SharingView.TAG, "Media sync complete for total number of files: " + stringArrayList.size());
                SharingView.this.refreshRecentsRow();
                return;
            }
            if (c != 1) {
                Log.d(SharingView.TAG, "Received unknown action: " + action);
                return;
            }
            if (extras.getBoolean(SharingView.FILE_SYNC_RESULT_KEY)) {
                Log.d(SharingView.TAG, "Manual file sync complete successfully.");
                SharingPanelUtils.showMediaSyncupSuccessToast(context);
            } else {
                Log.d(SharingView.TAG, "Manual file sync complete with failure.");
                SharingPanelUtils.showMediaSyncupFailToast(context);
            }
        }
    }

    public SharingView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.coldStart = true;
        this.renderListenerSet = false;
        this.mEnableSharingPanelSync = false;
        this.mEnableCameraPanelStatusUpdate = false;
        this.mCachedRecentMedia = null;
        this.mBgHandler = null;
        this.mViewRefreshRunnable = null;
        this.mClock = SystemClock.get();
        this.mCurTimeForProgressUpdate = 0L;
        this.isProgressUpdateOn = false;
        this.mPreferencesManager = new PreferencesManager();
        Log.d(TAG, "Constructing SharingView");
    }

    public void initialize(SharingPanelApp sharingPanelApp, ViewDataBinding viewDataBinding, String str) {
        super.initialize(sharingPanelApp, viewDataBinding);
        Log.d(TAG, "Initializing SharingView");
        this.mPanelApp = sharingPanelApp;
        this.mOkHttpClient = OkHttpClientFactory.getInstance(this.mPanelApp.getContext().getApplicationContext()).getClient();
        this.mBinding = (SharingViewBinding) viewDataBinding;
        this.mSharingViewModel = new SharingViewModel(this.mPanelApp.getContext(), this.mPanelApp);
        this.mScreenCaptureUtil = this.mSharingViewModel.getScreenCaptureUtil();
        this.mScreenCaptureButtonUtil = this.mSharingViewModel.getScreenCaptureButtonUtil();
        this.mSharingFileSyncLogger = new SharingFileSyncLogger(this.mPanelApp.getContext());
        this.mMaxThumbnailsCount = 8;
        this.mStartBrowserCastingDialogHandler = this.mSharingViewModel.getStartBrowserCastingDialogHandler();
        this.mBinding.setViewModel(this.mSharingViewModel);
        this.mCurTimeForProgressUpdate = this.mClock.now();
        refreshRecentsRow();
        this.mScreenCaptureChangeObserver = new ScreenCaptureUtil.ChangeObserver() { // from class: com.oculus.panelapp.sharing.SharingView.1
            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onCastingAllowedChanged(boolean z) {
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onLivestreamAllowedChanged(boolean z) {
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onLocalStreamStateChanged(boolean z) {
                SharingView.this.mBinding.castingButton.setActivated(z);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onLivestreamStateChanged(boolean z) {
                SharingView.this.mBinding.livestreamingButton.setActivated(z);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onVideoCaptureStateChanged(boolean z) {
                SharingView.this.mIsCapturing = z;
                SharingView.this.setIsRecordingButtonActivated();
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onCaptureAllowedChanged(boolean z) {
                SharingView.this.mIsCaptureAllowed = z;
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onAbuseReportCaptureStateChanged(boolean z, Optional<Long> optional) {
                SharingView.this.mIsCapturingAbuseReport = z;
                SharingView.this.setIsRecordingButtonActivated();
            }
        };
        this.mScreenCaptureButtonUtil.initializeCastingButton(this.mBinding.castingButton, this.mPanelApp, ClickEventButtonId.AUI_SHARING_CASTING, ClickEventButtonId.AUI_SHARING_CASTING_STOP);
        this.mScreenCaptureButtonUtil.initializeScreenRecordingButton(this.mBinding.screenrecordingButton, this.mPanelApp, ClickEventButtonId.AUI_SHARING_RECORD_VIDEO, ClickEventButtonId.AUI_SHARING_RECORD_VIDEO_STOP, ClickEventButtonId.AUI_SHARING_RECORD_ABUSE_VIDEO_STOP);
        this.mScreenCaptureButtonUtil.initializeScreenshotButton(this.mBinding.screenshotButton, this.mPanelApp, ClickEventButtonId.AUI_SHARING_TAKE_SCREENSHOT, false);
        this.mScreenCaptureButtonUtil.initializeLivestreamButton(this.mBinding.livestreamingButton, this.mPanelApp, ClickEventButtonId.AUI_SHARING_LIVESTREAMING, ClickEventButtonId.AUI_SHARING_LIVESTREAMING_STOP);
        this.mScreenCaptureButtonUtil.initializeCaptureSettingButton(this.mBinding.captureSettingsLink, this.mPanelApp, ClickEventButtonId.AUI_SHARING_CAPTURE_SETTINGS);
        maybeShowAutoSyncNux();
        initializeViewAllButton();
        this.mBinding.screenrecordingButton.setEventHandler(this.mPanelApp);
        this.mBinding.screenshotButton.setEventHandler(this.mPanelApp);
        this.mBinding.castingButton.setEventHandler(this.mPanelApp);
        initializeTooltips(getContext(), sharingPanelApp.getTooltipController(), str);
        this.mScreenCaptureUtil.addObserver(this.mScreenCaptureChangeObserver);
        this.mScreenCaptureUtil.lambda$refreshAllObservers$9$ScreenCaptureUtil(this.mScreenCaptureChangeObserver);
        this.mMediaContentObserver = new ContentObserver(new Handler()) { // from class: com.oculus.panelapp.sharing.SharingView.2
            @Override // android.database.ContentObserver
            public boolean deliverSelfNotifications() {
                return true;
            }

            @Override // android.database.ContentObserver
            public void onChange(boolean z) {
                onChange(z, null);
            }

            @Override // android.database.ContentObserver
            public void onChange(boolean z, Uri uri) {
                SharingView.this.refreshRecentsRow();
            }
        };
        getContext().getContentResolver().registerContentObserver(MediaStore.Images.Media.EXTERNAL_CONTENT_URI, true, this.mMediaContentObserver);
        getContext().getContentResolver().registerContentObserver(MediaStore.Video.Media.EXTERNAL_CONTENT_URI, true, this.mMediaContentObserver);
        this.mPanelApp.logSectionEntry(SectionTrackerEvent.SHARING_TABLET);
        DeviceConfigHelper.getDeviceBooleanAsync(getContext(), this.mPanelApp.getUiThreadExecutor(), this.mPanelApp.getBgThreadExecutor(), SystemUXDeviceConfig.OCULUS_CASTING__VR_CASTING_METACAM_APK, new DeviceConfigHelper.GetDeviceBooleanCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$Anrx0RjpQMVpyqgUoP5J1CIOeMc
            @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.GetDeviceBooleanCallback
            public final void onValue(boolean z) {
                this.f$0.lambda$initialize$0$SharingView(z);
            }
        });
        DeviceConfigHelper.getDeviceBooleanAsync(getContext(), this.mPanelApp.getUiThreadExecutor(), this.mPanelApp.getBgThreadExecutor(), SystemUXDeviceConfig.OCULUS_CASTING__VR_GO_LIVE_2_GK, new DeviceConfigHelper.GetDeviceBooleanCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$XdRLSlnjhfk1-DLWmbw6C0Vd9lE
            @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.GetDeviceBooleanCallback
            public final void onValue(boolean z) {
                this.f$0.lambda$initialize$1$SharingView(z);
            }
        });
        this.mMediaSyncCompleteReceiver = new MediaSyncCompleteReceiver();
        SecureContextHelper secureContextHelper = SecureContextHelper.get();
        Context context = getContext();
        secureContextHelper.registerBroadcastReceiver(context, this.mMediaSyncCompleteReceiver);
        this.mMediaSyncProgressReceiver = new MediaSyncProgressReceiver();
        secureContextHelper.registerBroadcastReceiver(context, this.mMediaSyncProgressReceiver);
        this.mEnableSharingPanelSync = DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.ENABLE_SHARING_PANEL_SYNC);
        this.mEnableCameraPanelStatusUpdate = DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.ENABLE_CAMERA_PANEL_STATUS_UPDATE);
        if (this.mEnableCameraPanelStatusUpdate) {
            this.mBgHandler = new Handler();
            this.mViewRefreshRunnable = new Runnable() { // from class: com.oculus.panelapp.sharing.SharingView.3
                @Override // java.lang.Runnable
                public void run() {
                    SharingView.this.refreshViewPeriodically();
                }
            };
            this.mBgHandler.postDelayed(this.mViewRefreshRunnable, 30000L);
        }
    }

    public /* synthetic */ void lambda$initialize$0$SharingView(boolean z) {
        if (z) {
            Log.i(TAG, "Metacam is enabled for sharing view.");
            initializeMetacamListener();
        } else {
            Log.i(TAG, "Metacam is not enabled for sharing view.");
        }
    }

    public /* synthetic */ void lambda$initialize$1$SharingView(boolean z) {
        if (z) {
            Log.i(TAG, "Livestream is enabled.");
            initializeLivestreamListener();
        } else {
            Log.i(TAG, "Livestream is not enabled.");
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        Log.d(TAG, "Destroying SharingView");
        if (this.mCastStateListener != null) {
            MetaCamClientHolder.INSTANCE.getInstance(getContext()).removeCastStateListener(this.mCastStateListener);
            this.mCastStateListener = null;
        }
        this.mSharingViewModel.destroy();
        this.mScreenCaptureUtil.removeObserver(this.mScreenCaptureChangeObserver);
        getContext().getContentResolver().unregisterContentObserver(this.mMediaContentObserver);
        if (this.mMediaSyncCompleteReceiver != null) {
            getContext().unregisterReceiver(this.mMediaSyncCompleteReceiver);
            this.mMediaSyncCompleteReceiver = null;
        }
        if (this.mMediaSyncProgressReceiver != null) {
            getContext().unregisterReceiver(this.mMediaSyncProgressReceiver);
            this.mMediaSyncProgressReceiver = null;
        }
        if (this.mSharingThumbnailDropdownTooltip != null) {
            this.mSharingThumbnailDropdownTooltip = null;
        }
        if (this.mAutoSyncNuxTooltip != null) {
            this.mAutoSyncNuxTooltip = null;
        }
        this.mBgHandler = null;
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(String str) {
        Log.d(TAG, "Showing SharingView");
        if (this.coldStart) {
            setRenderListener(this);
        } else {
            logStartupLatency();
        }
        AssistantContextualTipNavigationUtil.sharePanelOpened(getContext());
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        Log.d(TAG, "Hiding SharingView");
        AssistantContextualTipNavigationUtil.sharePanelClosed(getContext());
    }

    private void maybeShowAutoSyncNux() {
        String string = DeviceConfigHelper.getString(getContext(), SystemUXDeviceConfig.VR_AUTO_SYNC_NUX_OPTION);
        SharingPanelUtils.AutoSyncEnableMode autoSyncEnableMode = SharingPanelUtils.getAutoSyncEnableMode(string, DeviceType.current());
        Log.d(TAG, "GK is: " + string);
        if (autoSyncEnableMode == SharingPanelUtils.AutoSyncEnableMode.OPT_IN) {
            maybeShowAutoSyncOptInNux();
        } else if (autoSyncEnableMode == SharingPanelUtils.AutoSyncEnableMode.OPT_OUT) {
            maybeShowAutoSyncOptOutNux();
        }
    }

    private void maybeShowAutoSyncOptOutNux() {
        SharingPanelUtils.showOptOutNUXForAutoSync(getContext(), this.mPanelApp, this.mPreferencesManager, new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$jiwLFLrh_Vs6iKGjhRPMC4B2Xi4
            @Override // java.lang.Runnable
            public final void run() {
                SharingView.lambda$maybeShowAutoSyncOptOutNux$2();
            }
        }, new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$uZ1bks_-J1NtL8QVYlZc8rdM-jw
            @Override // java.lang.Runnable
            public final void run() {
                SharingView.lambda$maybeShowAutoSyncOptOutNux$3();
            }
        });
    }

    private void maybeShowAutoSyncOptInNux() {
        SharingPanelUtils.showOptInNUXForAutoSync(getContext(), this.mPanelApp, this.mPreferencesManager, new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$RrYwbI3WMt6U5nCXqevOJMirJVM
            @Override // java.lang.Runnable
            public final void run() {
                SharingView.lambda$maybeShowAutoSyncOptInNux$4();
            }
        }, new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$S_qjDkvq7w2z3Gws1lJgLIAfP5Y
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$maybeShowAutoSyncOptInNux$7$SharingView();
            }
        });
    }

    public /* synthetic */ void lambda$maybeShowAutoSyncOptInNux$7$SharingView() {
        OCTooltip oCTooltip = this.mSharingThumbnailDropdownTooltip;
        if (oCTooltip != null && oCTooltip.isShowing()) {
            this.mSharingThumbnailDropdownTooltip.dismiss();
            this.mSharingThumbnailDropdownTooltip = null;
        }
        if (this.mAutoSyncNuxTooltip == null) {
            this.mAutoSyncNuxTooltip = new OCTooltip(getContext());
        }
        this.mAutoSyncNuxTooltip.configureTooltip(getContext().getResources().getString(R.string.auto_sync_nux_tooltip_text), OCTooltip.OCTooltipPosition.BOTTOM, this.mBinding.captureSettingsLink, this.mPanelApp, new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$hKdeNRVGCR246JSBikfZN31TRZo
            @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
            public final void onDismissTooltip() throws Resources.NotFoundException {
                this.f$0.lambda$maybeShowAutoSyncOptInNux$5$SharingView();
            }
        });
        this.mBinding.captureSettingsLink.postDelayed(new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$_7ice5gn6-v2vtPurl___GaK08M
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                this.f$0.lambda$maybeShowAutoSyncOptInNux$6$SharingView();
            }
        }, 40L);
    }

    public /* synthetic */ void lambda$maybeShowAutoSyncOptInNux$5$SharingView() throws Resources.NotFoundException {
        Log.d(TAG, "Dismiss auto sync tooltip, maybe show education tooltip next.");
        this.mAutoSyncNuxTooltip = null;
        maybeShowSharingEducationTooltip();
    }

    public /* synthetic */ void lambda$maybeShowAutoSyncOptInNux$6$SharingView() throws Resources.NotFoundException {
        OCTooltip oCTooltip = this.mAutoSyncNuxTooltip;
        if (oCTooltip != null) {
            oCTooltip.show();
            adjustTooltipAndShow(this.mAutoSyncNuxTooltip);
        }
    }

    private void adjustTooltipAndShow(final OCTooltip oCTooltip) throws Resources.NotFoundException {
        oCTooltip.setTextViewCustomWidth(200);
        ((TextView) Assertions.assertNotNull((TextView) oCTooltip.getContentView().findViewById(com.oculus.common.ocui.R.id.tooltip_text), "View @id/tooltip_text should be present")).setMaxLines(7);
        View contentView = oCTooltip.getContentView();
        final FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) contentView.getLayoutParams();
        int dimensionPixelSize = getContext().getResources().getDimensionPixelSize(com.oculus.common.ocui.R.dimen.octooltip_container_offset_gap);
        int dimensionPixelOffset = getContext().getResources().getDimensionPixelOffset(com.oculus.common.ocui.R.dimen.octooltip_arrow_half_size);
        Optional.ofNullable(getResources().getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_tips_filled_24_d2d2d2)).ifPresent(new Consumer() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$BWic_eaDXBqXiF9PtGdVuwHDfCU
            @Override // java.util.function.Consumer
            public final void accept(Object obj) throws Resources.NotFoundException {
                this.f$0.lambda$adjustTooltipAndShow$8$SharingView(oCTooltip, layoutParams, (Drawable) obj);
            }
        });
        layoutParams.leftMargin -= getPaddingRight() + dimensionPixelOffset;
        layoutParams.topMargin -= dimensionPixelSize;
        contentView.setLayoutParams(layoutParams);
    }

    public /* synthetic */ void lambda$adjustTooltipAndShow$8$SharingView(OCTooltip oCTooltip, FrameLayout.LayoutParams layoutParams, Drawable drawable) throws Resources.NotFoundException {
        int dimensionPixelSize = getContext().getResources().getDimensionPixelSize(com.oculus.common.ocui.R.dimen.ocbutton_height);
        oCTooltip.setIcon(drawable);
        oCTooltip.setIconVisibility(true);
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) ((ImageView) Assertions.assertNotNull((ImageView) oCTooltip.getContentView().findViewById(com.oculus.common.ocui.R.id.tooltip_caret_up), "View @id/tooltip_caret_up should be present")).getLayoutParams();
        marginLayoutParams.setMarginStart(marginLayoutParams.getMarginStart() + dimensionPixelSize);
        layoutParams.leftMargin -= dimensionPixelSize;
    }

    /* renamed from: com.oculus.panelapp.sharing.SharingView$4, reason: invalid class name */
    class AnonymousClass4 implements Runnable {
        final /* synthetic */ String val$mediaId;

        AnonymousClass4(String str) {
            this.val$mediaId = str;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                if (SharingView.this.mEnableSharingPanelSync) {
                    if (SharingView.this.mAccessToken == null) {
                        SharingView.this.mAccessToken = SharingPanelUtils.fetchAccessToken(SharingView.this.getContext());
                    }
                    SharingFileUnsyncHelper.delete(SharingView.this.mOkHttpClient, SharingView.this.mAccessToken, this.val$mediaId, new SharingFileUnsyncHelper.SuccessCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$4$miVbtCd6aYq9EnYXAUXrM6A_yjU
                        @Override // com.oculus.panelapp.sharing.SharingFileUnsyncHelper.SuccessCallback
                        public final void run() {
                            this.f$0.lambda$run$0$SharingView$4();
                        }
                    }, new SharingFileUnsyncHelper.FailCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$4$NfMMGNq36gsofuuIQBFhleohD78
                        @Override // com.oculus.panelapp.sharing.SharingFileUnsyncHelper.FailCallback
                        public final void run() {
                            this.f$0.lambda$run$1$SharingView$4();
                        }
                    });
                }
            } catch (AccountsException | IOException | IllegalArgumentException e) {
                Log.e(SharingView.TAG, "Failed to fetch access token:", e);
            }
        }

        public /* synthetic */ void lambda$run$0$SharingView$4() {
            Log.d(SharingView.TAG, "Time to update the unsync status and show Success Toast");
            SharingView.this.refreshRecentsRow();
            SharingPanelUtils.showMediaUnsyncToast(SharingView.this.getContext(), true);
        }

        public /* synthetic */ void lambda$run$1$SharingView$4() {
            Log.d(SharingView.TAG, "Time to update the unsync status and show Failed Toast");
            SharingView.this.refreshRecentsRow();
            SharingPanelUtils.showMediaUnsyncToast(SharingView.this.getContext(), false);
        }
    }

    private Runnable createUnsyncRunnable(String str) {
        return new AnonymousClass4(str);
    }

    private Runnable createDeleteRunnable(final String str) {
        return new Runnable() { // from class: com.oculus.panelapp.sharing.SharingView.5
            @Override // java.lang.Runnable
            public void run() {
                Log.d(SharingView.TAG, "Time to delete file from local storage");
                SharingView.this.deleteFileFromLocalStorage(str, false);
            }
        };
    }

    /* renamed from: com.oculus.panelapp.sharing.SharingView$6, reason: invalid class name */
    class AnonymousClass6 implements Runnable {
        final /* synthetic */ String val$filePath;
        final /* synthetic */ String val$mediaId;

        AnonymousClass6(String str, String str2) {
            this.val$mediaId = str;
            this.val$filePath = str2;
        }

        @Override // java.lang.Runnable
        public void run() {
            if (this.val$mediaId != null) {
                try {
                    if (SharingView.this.mEnableSharingPanelSync) {
                        if (SharingView.this.mAccessToken == null) {
                            SharingView.this.mAccessToken = SharingPanelUtils.fetchAccessToken(SharingView.this.getContext());
                        }
                        OkHttpClient okHttpClient = SharingView.this.mOkHttpClient;
                        String str = SharingView.this.mAccessToken;
                        String str2 = this.val$mediaId;
                        final String str3 = this.val$filePath;
                        SharingFileUnsyncHelper.delete(okHttpClient, str, str2, new SharingFileUnsyncHelper.SuccessCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$6$6yyLwHsqi9_BMoyCgZcF8ODfrkc
                            @Override // com.oculus.panelapp.sharing.SharingFileUnsyncHelper.SuccessCallback
                            public final void run() {
                                this.f$0.lambda$run$0$SharingView$6(str3);
                            }
                        }, new SharingFileUnsyncHelper.FailCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$6$Geye_flWCDSrq9iKVdfKk7Sg354
                            @Override // com.oculus.panelapp.sharing.SharingFileUnsyncHelper.FailCallback
                            public final void run() {
                                this.f$0.lambda$run$1$SharingView$6();
                            }
                        });
                        return;
                    }
                    return;
                } catch (AccountsException | IOException | IllegalArgumentException e) {
                    Log.e(SharingView.TAG, "Failed to fetch access token:", e);
                    SharingPanelUtils.showMediaDeleteToast(SharingView.this.getContext(), false, true);
                    return;
                }
            }
            Log.d(SharingView.TAG, "Time to directly delete file from local storage");
            SharingView.this.deleteFileFromLocalStorage(this.val$filePath, false);
        }

        public /* synthetic */ void lambda$run$0$SharingView$6(String str) {
            Log.d(SharingView.TAG, "Time to delete file from local storage");
            SharingView.this.deleteFileFromLocalStorage(str, true);
        }

        public /* synthetic */ void lambda$run$1$SharingView$6() {
            Log.d(SharingView.TAG, "Failed to unsync file first");
            SharingView.this.refreshRecentsRow();
            SharingPanelUtils.showMediaDeleteToast(SharingView.this.getContext(), false, true);
        }
    }

    private Runnable createDeleteAndUnsyncRunnable(String str, String str2) {
        return new AnonymousClass6(str, str2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void deleteFileFromLocalStorage(String str, boolean z) {
        if (getContext().getContentResolver().delete(MediaStore.Files.getContentUri("external"), "_data LIKE ?", new String[]{str}) != 0) {
            new File(str).delete();
            SharingPanelUtils.showMediaDeleteToast(getContext(), true, z);
        } else {
            SharingPanelUtils.showMediaDeleteToast(getContext(), false, z);
        }
        refreshRecentsRow();
    }

    private void initializeTooltips(final Context context, TooltipController tooltipController, final String str) {
        this.mBinding.screenshotButtonContainer.setOnHoverListener(new TooltipOnHoverListener(context, tooltipController, TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.sharing.SharingView.7
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                if (SharingView.this.mIsCaptureAllowed) {
                    return null;
                }
                return new TooltipDefinition(str, context.getResources().getString(R.string.tooltip_screen_capture_button), TooltipPosition.Top, SharingView.TOOLTIP_ID_SCREENSHOT_BUTTON);
            }
        });
        this.mBinding.screenrecordingButtonContainer.setOnHoverListener(new TooltipOnHoverListener(context, tooltipController, TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.sharing.SharingView.8
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                if (SharingView.this.mIsCaptureAllowed) {
                    return null;
                }
                return new TooltipDefinition(str, context.getResources().getString(R.string.tooltip_screen_capture_button), TooltipPosition.Top, SharingView.TOOLTIP_ID_RECORD_VIDEO_BUTTON);
            }
        });
        initializeControllerShortcutTooltips();
    }

    private void initializeControllerShortcutTooltips() {
        this.mBinding.screenshotButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$c41jKMCh02ge6hr1nNdeuk7nR34
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeControllerShortcutTooltips$9$SharingView(view, motionEvent);
            }
        });
        this.mBinding.screenrecordingButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$DMPKIJ8XycLDp2mJpIeEEPjPZf8
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeControllerShortcutTooltips$10$SharingView(view, motionEvent);
            }
        });
    }

    public /* synthetic */ boolean lambda$initializeControllerShortcutTooltips$9$SharingView(View view, MotionEvent motionEvent) {
        OCTooltip oCTooltip;
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked != 9) {
            if (actionMasked == 10 && (oCTooltip = this.mScreenshotButtonControllerShortcutTooltip) != null) {
                oCTooltip.dismiss();
                this.mScreenshotButtonControllerShortcutTooltip = null;
            }
            return false;
        }
        if (this.mScreenshotButtonControllerShortcutTooltip == null) {
            this.mScreenshotButtonControllerShortcutTooltip = new OCTooltip(getContext());
        }
        this.mScreenshotButtonControllerShortcutTooltip.setDismissButtonVisibility(false);
        configureAndMaybeShowTooltip(this.mScreenshotButtonControllerShortcutTooltip, getContext().getResources().getString(R.string.controller_shortcut_tooltip_screenshot_button), this.mBinding.screenshotButton);
        return false;
    }

    public /* synthetic */ boolean lambda$initializeControllerShortcutTooltips$10$SharingView(View view, MotionEvent motionEvent) {
        OCTooltip oCTooltip;
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked != 9) {
            if (actionMasked == 10 && (oCTooltip = this.mScreenrecordingButtonControllerShortcutTooltip) != null) {
                oCTooltip.dismiss();
                this.mScreenrecordingButtonControllerShortcutTooltip = null;
            }
            return false;
        }
        if (this.mScreenrecordingButtonControllerShortcutTooltip == null) {
            this.mScreenrecordingButtonControllerShortcutTooltip = new OCTooltip(getContext());
        }
        this.mScreenrecordingButtonControllerShortcutTooltip.setDismissButtonVisibility(false);
        configureAndMaybeShowTooltip(this.mScreenrecordingButtonControllerShortcutTooltip, getContext().getResources().getString(R.string.controller_shortcut_tooltip_screen_capture_button), this.mBinding.screenrecordingButton);
        return false;
    }

    private void configureAndMaybeShowTooltip(final OCTooltip oCTooltip, String str, View view) {
        oCTooltip.configureTooltip(IconUtils.replaceTextWithIcons(getContext(), str, 16, OCThemeUtil.getColorInt(getContext(), com.oculus.common.ocui.R.attr.ocPrimaryIcon, -1)), OCTooltip.OCTooltipPosition.BOTTOM, view, this.mPanelApp, null);
        DeviceConfigHelper.getDeviceBooleanAsync(getContext(), this.mPanelApp.getUiThreadExecutor(), this.mPanelApp.getBgThreadExecutor(), SystemUXDeviceConfig.OCULUS_CASTING__ENABLE_RECORDING_CONTROLLER_SHORTCUT, new DeviceConfigHelper.GetDeviceBooleanCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$Cg7pIGh8vnIgpW_ZCrpstTTPBXk
            @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.GetDeviceBooleanCallback
            public final void onValue(boolean z) {
                SharingView.lambda$configureAndMaybeShowTooltip$11(oCTooltip, z);
            }
        });
    }

    static /* synthetic */ void lambda$configureAndMaybeShowTooltip$11(OCTooltip oCTooltip, boolean z) {
        if (z) {
            Log.i(TAG, "Controller shortcut tooltip enabled.");
            oCTooltip.show();
        } else {
            Log.i(TAG, "Controller shortcut tooltip disabled.");
        }
    }

    private void initializeViewAllButton() {
        this.mBinding.sharingViewAllButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$rN0xFtkVz-LJOBFhwty1LCSdqv4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeViewAllButton$12$SharingView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeViewAllButton$12$SharingView(View view) {
        this.mPanelApp.actionNavigate(SystemUXRoute.FILE_MANAGER, "");
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_CAMERA_ROLL);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setIsRecordingButtonActivated() {
        this.mBinding.screenrecordingButton.setActivated(this.mIsCapturing || this.mIsCapturingAbuseReport);
    }

    @Nullable
    private String getAppNameFromFilePath(String str) {
        String name = new File(str).getName();
        if (!name.contains("-")) {
            return null;
        }
        String str2 = name.split("-")[0];
        if (str2.equals("com.oculus.shellenv") || str2.equals("com.oculus.vrshell")) {
            return getContext().getResources().getString(R.string.app_name_for_home);
        }
        return LibraryApiUtil.getSafeApplicationName_BLOCKING(getContext(), str2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void refreshViewPeriodically() {
        Runnable runnable;
        Log.d(TAG, "Refreshing SharingView");
        if (!this.isProgressUpdateOn) {
            refreshRecentsRow();
        }
        Handler handler = this.mBgHandler;
        if (handler == null || (runnable = this.mViewRefreshRunnable) == null) {
            return;
        }
        handler.postDelayed(runnable, 30000L);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void refreshMediaSyncProgress() {
        if (this.mClock.now() < this.mCurTimeForProgressUpdate) {
            return;
        }
        this.mCurTimeForProgressUpdate = this.mClock.now() + 3000;
        this.isProgressUpdateOn = true;
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$XIZXqKdeGPqrUmxrGdC3B8TiPsc
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$refreshMediaSyncProgress$13$SharingView();
            }
        });
    }

    public /* synthetic */ void lambda$refreshMediaSyncProgress$13$SharingView() {
        if (this.mCachedRecentMedia == null) {
            return;
        }
        List<SharingViewModel.RecentMedia> lastNRecents = this.mSharingViewModel.getLastNRecents(this.mMaxThumbnailsCount + 1);
        ArrayList arrayList = new ArrayList();
        Iterator<SharingViewModel.RecentMedia> it = lastNRecents.iterator();
        while (true) {
            boolean z = false;
            if (it.hasNext()) {
                SharingViewModel.RecentMedia next = it.next();
                Iterator<SharingViewModel.RecentMedia> it2 = this.mCachedRecentMedia.iterator();
                while (true) {
                    if (!it2.hasNext()) {
                        break;
                    }
                    SharingViewModel.RecentMedia next2 = it2.next();
                    if (next.filePath.equals(next2.filePath)) {
                        try {
                            next2.setPercentage(SharingPanelUtils.getMediaUploadStatusByFile(SharingPanelUtils.getFileChecksum(new File(next2.filePath)).toString()));
                            arrayList.add(next2);
                        } catch (IOException e) {
                            Log.e(TAG, "Failed to get the file checksum:", e);
                        }
                        z = true;
                        break;
                    }
                }
                if (!z) {
                    arrayList.add(next);
                }
            } else {
                updateTileGrid(arrayList);
                this.isProgressUpdateOn = false;
                return;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void refreshRecentsRow() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$_VMwktKGit20M460UNwntzDcZ1U
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$refreshRecentsRow$15$SharingView();
            }
        });
    }

    public /* synthetic */ void lambda$refreshRecentsRow$15$SharingView() {
        final List<SharingViewModel.RecentMedia> lastNRecents = this.mSharingViewModel.getLastNRecents(this.mMaxThumbnailsCount + 1);
        for (SharingViewModel.RecentMedia recentMedia : lastNRecents) {
            recentMedia.setAppName(getAppNameFromFilePath(recentMedia.filePath));
        }
        if (this.mEnableCameraPanelStatusUpdate) {
            List<SharingViewModel.RecentMedia> arrayList = new ArrayList<>();
            if (this.mCachedRecentMedia != null) {
                for (SharingViewModel.RecentMedia recentMedia2 : lastNRecents) {
                    boolean z = false;
                    Iterator<SharingViewModel.RecentMedia> it = this.mCachedRecentMedia.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        SharingViewModel.RecentMedia next = it.next();
                        if (recentMedia2.filePath.equals(next.filePath)) {
                            arrayList.add(next);
                            z = true;
                            break;
                        }
                    }
                    if (!z) {
                        arrayList.add(recentMedia2);
                    }
                }
            }
            if (this.mCachedRecentMedia == null) {
                arrayList = lastNRecents;
            }
            updateTileGrid(arrayList);
        } else {
            updateTileGrid(lastNRecents);
        }
        if (this.mEnableSharingPanelSync) {
            List<String> fileChecksums = SharingPanelUtils.getFileChecksums(lastNRecents);
            try {
                if (this.mAccessToken == null) {
                    this.mAccessToken = SharingPanelUtils.fetchAccessToken(getContext());
                }
                SharingFileSyncStatusFetcher.fetch(this.mOkHttpClient, this.mAccessToken, fileChecksums, new SharingFileSyncStatusFetcher.SuccessCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$Pm0RCpHUgG_Ct-rpUTlLzLSXNII
                    @Override // com.oculus.panelapp.sharing.SharingFileSyncStatusFetcher.SuccessCallback
                    public final void run(List list) {
                        this.f$0.lambda$refreshRecentsRow$14$SharingView(lastNRecents, list);
                    }
                });
            } catch (AccountsException | IOException | IllegalArgumentException e) {
                Log.e(TAG, "Failed to fetch access token:", e);
            }
        }
    }

    public /* synthetic */ void lambda$refreshRecentsRow$14$SharingView(List list, List list2) {
        try {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                SharingViewModel.RecentMedia recentMedia = (SharingViewModel.RecentMedia) it.next();
                String string = SharingPanelUtils.getFileChecksum(new File(recentMedia.filePath)).toString();
                if (this.mEnableCameraPanelStatusUpdate) {
                    recentMedia.setPercentage(SharingPanelUtils.getMediaUploadStatusByFile(string));
                }
                Iterator it2 = list2.iterator();
                while (true) {
                    if (it2.hasNext()) {
                        SharingFileSyncStatusRecord sharingFileSyncStatusRecord = (SharingFileSyncStatusRecord) it2.next();
                        if (string.equals(sharingFileSyncStatusRecord.getKey())) {
                            recentMedia.setTTL(sharingFileSyncStatusRecord.getTTL());
                            recentMedia.setSyncId(sharingFileSyncStatusRecord.getId());
                            break;
                        }
                    }
                }
            }
            updateTileGrid(list);
            if (this.mEnableCameraPanelStatusUpdate) {
                this.mCachedRecentMedia = list;
                cleanUpMediaUploadStatus(list);
            }
        } catch (IOException e) {
            Log.e(TAG, "Failed to retrieve file sync status:", e);
        }
    }

    private void cleanUpMediaUploadStatus(List<SharingViewModel.RecentMedia> list) {
        for (String str : SharingPanelUtils.getFileChecksums(list)) {
            if (SharingPanelUtils.getMediaUploadStatusByFile(str) == 1.0f) {
                SharingPanelUtils.deleteMediaUploadStatusByFile(str);
            }
        }
    }

    private void maybeShowSharingEducationTooltip() throws Resources.NotFoundException {
        int i;
        if (!this.mEnableSharingPanelSync) {
            Log.d(TAG, "Feature Sharing Panel Sync is not enabled. Skip showing sharing education tooltip.");
            return;
        }
        if (this.mAutoSyncNuxTooltip != null) {
            Log.d(TAG, "Auto sync NUX tooltip is displaying... Don't show education tooltip now.");
            return;
        }
        Pair pair = this.mPreferencesManager.getBoolean("sharing_panel_education_tooltip_dismissed");
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            return;
        }
        Pair pair2 = this.mPreferencesManager.getLong("universal_share_sheet_last_opened_date");
        if (((Boolean) pair2.first).booleanValue() && ((Long) pair2.second).longValue() > 0) {
            OCTooltip oCTooltip = this.mSharingThumbnailDropdownTooltip;
            if (oCTooltip != null) {
                oCTooltip.dismiss();
                this.mSharingThumbnailDropdownTooltip = null;
                return;
            }
            return;
        }
        if (this.mBinding.recentCaptureTilesGrid.getChildCount() > 0) {
            final boolean z = true;
            if (this.mSharingThumbnailDropdownTooltip == null) {
                this.mSharingThumbnailDropdownTooltip = new OCTooltip(getContext());
                z = false;
            }
            final SharingThumbnailButton sharingThumbnailButton = (SharingThumbnailButton) this.mBinding.recentCaptureTilesGrid.getChildAt(0);
            Resources resources = getContext().getResources();
            if (sharingThumbnailButton.getIsVideo()) {
                i = R.string.education_tooltip_text_video;
            } else {
                i = R.string.education_tooltip_text_photo;
            }
            this.mSharingThumbnailDropdownTooltip.configureTooltip(resources.getString(i), OCTooltip.OCTooltipPosition.RIGHT, sharingThumbnailButton.getContextButton(), this.mPanelApp, null);
            this.mSharingThumbnailDropdownTooltip.setDismissOnClickOutside(false);
            this.mSharingThumbnailDropdownTooltip.setOnIntentionalCloseHandler(new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$2rexyWAkmor5aqXOeDsmtC89y38
                @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
                public final void onDismissTooltip() {
                    this.f$0.lambda$maybeShowSharingEducationTooltip$16$SharingView();
                }
            });
            DeviceConfigHelper.getDeviceBooleanAsync(getContext(), this.mPanelApp.getUiThreadExecutor(), this.mPanelApp.getBgThreadExecutor(), SystemUXDeviceConfig.SHARING_PANEL_EDUCATION_TOOLTIP, new DeviceConfigHelper.GetDeviceBooleanCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$M23PzDU5eZkfFA410VnyfIjkU2E
                @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.GetDeviceBooleanCallback
                public final void onValue(boolean z2) {
                    this.f$0.lambda$maybeShowSharingEducationTooltip$18$SharingView(sharingThumbnailButton, z, z2);
                }
            });
        }
    }

    public /* synthetic */ void lambda$maybeShowSharingEducationTooltip$16$SharingView() {
        this.mSharingThumbnailDropdownTooltip = null;
        this.mPreferencesManager.setBooleanCurrent("sharing_panel_education_tooltip_dismissed", true);
        Log.d(TAG, "Close education tooltip manually.");
    }

    public /* synthetic */ void lambda$maybeShowSharingEducationTooltip$18$SharingView(final SharingThumbnailButton sharingThumbnailButton, final boolean z, boolean z2) {
        if (z2) {
            Log.i(TAG, "Sharing education tooltip enabled.");
            sharingThumbnailButton.getContextButton().postDelayed(new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$zBm36CCcUgLkJbZo28MKnidMGqU
                @Override // java.lang.Runnable
                public final void run() throws Resources.NotFoundException {
                    this.f$0.lambda$maybeShowSharingEducationTooltip$17$SharingView(z, sharingThumbnailButton);
                }
            }, 40L);
        } else {
            Log.i(TAG, "Sharing education tooltip disabled.");
        }
    }

    public /* synthetic */ void lambda$maybeShowSharingEducationTooltip$17$SharingView(boolean z, SharingThumbnailButton sharingThumbnailButton) throws Resources.NotFoundException {
        OCTooltip oCTooltip = this.mSharingThumbnailDropdownTooltip;
        if (oCTooltip != null) {
            oCTooltip.show();
            if (z) {
                return;
            }
            Log.d(TAG, "Adjust education tooltip position.");
            View contentView = this.mSharingThumbnailDropdownTooltip.getContentView();
            FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) contentView.getLayoutParams();
            layoutParams.leftMargin -= (sharingThumbnailButton.getContextButton().getWidth() / 2) + (getContext().getResources().getDimensionPixelSize(com.oculus.common.ocui.R.dimen.octooltip_container_offset_gap) / 2);
            contentView.setLayoutParams(layoutParams);
        }
    }

    private synchronized void updateTileGrid(final List<SharingViewModel.RecentMedia> list) {
        final int size = list.size();
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$9hAGqo27z9Rfnqy5v-a1jjIqK3g
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                this.f$0.lambda$updateTileGrid$19$SharingView(size, list);
            }
        });
    }

    public /* synthetic */ void lambda$updateTileGrid$19$SharingView(int i, List list) throws Resources.NotFoundException {
        this.mBinding.recentCaptureTilesGrid.removeAllViews();
        int i2 = this.mMaxThumbnailsCount;
        if (i != i2) {
            i2--;
        }
        Stream map = list.subList(0, Math.min(i, i2)).stream().map(new Function() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$NnDod_9VnGd3J0wO2u1yWeKXki0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.buildThumbnailButton((SharingViewModel.RecentMedia) obj);
            }
        });
        final GridLayout gridLayout = this.mBinding.recentCaptureTilesGrid;
        gridLayout.getClass();
        map.forEach(new Consumer() { // from class: com.oculus.panelapp.sharing.-$$Lambda$vj7cvxsE6kiO-ocZ2NmcNxhipk0
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                gridLayout.addView((SharingThumbnailButton) obj);
            }
        });
        if (i > 0) {
            maybeShowSharingEducationTooltip();
        } else {
            OCTooltip oCTooltip = this.mSharingThumbnailDropdownTooltip;
            if (oCTooltip != null) {
                oCTooltip.dismiss();
                this.mSharingThumbnailDropdownTooltip = null;
            }
        }
        this.mBinding.recentsNullState.setVisibility(i > 0 ? 8 : 0);
        this.mBinding.recentCaptureTilesGrid.setVisibility(i > 0 ? 0 : 8);
        this.mBinding.sharingViewAllButton.setVisibility(i <= this.mMaxThumbnailsCount ? 8 : 0);
        if (i > this.mMaxThumbnailsCount) {
            this.mBinding.sharingView.removeView(this.mBinding.sharingViewAllButton);
            this.mBinding.recentCaptureTilesGrid.addView(this.mBinding.sharingViewAllButton);
        }
        this.mBinding.loadingSpinner.setVisibility(8);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public SharingThumbnailButton buildThumbnailButton(final SharingViewModel.RecentMedia recentMedia) {
        SharingThumbnailButton sharingThumbnailButton = new SharingThumbnailButton(getContext(), this.mSharingFileSyncLogger, null);
        sharingThumbnailButton.setPanelApp(this.mPanelApp);
        sharingThumbnailButton.setIsVideo(recentMedia.isVideo);
        sharingThumbnailButton.setThumbnail(recentMedia.thumbnail);
        sharingThumbnailButton.setFilePath(recentMedia.filePath);
        sharingThumbnailButton.setAppName(recentMedia.appName);
        sharingThumbnailButton.setSyncStatus(SharingPanelUtils.getFileSubtitle(recentMedia.TTL, recentMedia.percentage, this.mPanelApp));
        sharingThumbnailButton.setIsSynced(recentMedia.TTL > 0);
        sharingThumbnailButton.setPercentage(recentMedia.percentage);
        sharingThumbnailButton.setEnableSharingPanelSync(this.mEnableSharingPanelSync);
        sharingThumbnailButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$kmDeVxplii2ik0UQNXJHzI00ktI
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$buildThumbnailButton$20$SharingView(recentMedia, view);
            }
        });
        sharingThumbnailButton.setUnsyncStatusRunner(recentMedia.syncId != null ? createUnsyncRunnable(recentMedia.syncId) : null);
        sharingThumbnailButton.setDeleteRunner(createDeleteRunnable(recentMedia.filePath));
        sharingThumbnailButton.setDeleteAndUnsyncRunner(recentMedia.syncId != null ? createDeleteAndUnsyncRunnable(recentMedia.syncId, recentMedia.filePath) : null);
        sharingThumbnailButton.setShareContextMenuCallback(new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$6OnZygfumPNtbG80z76SZAb-h7U
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$buildThumbnailButton$21$SharingView();
            }
        });
        return sharingThumbnailButton;
    }

    public /* synthetic */ void lambda$buildThumbnailButton$20$SharingView(SharingViewModel.RecentMedia recentMedia, View view) {
        this.mPanelApp.actionNavigateModal(SystemUXRoute.MEDIA_PREVIEW, StringFormatUtil.formatStrLocaleSafe("?filepath=%s&source=%s", recentMedia.filePath, MEDIA_PREVIEW_RECENT_CAPTURE_SOURCE));
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE.getSubButtonId(Integer.toString(recentMedia.index)));
    }

    public /* synthetic */ void lambda$buildThumbnailButton$21$SharingView() {
        if (this.mSharingThumbnailDropdownTooltip != null) {
            Log.d(TAG, "User clicks USS. No longer show education tooltip.");
            this.mSharingThumbnailDropdownTooltip.dismiss();
            this.mSharingThumbnailDropdownTooltip = null;
        }
    }

    private void setRenderListener(final View view) {
        if (this.renderListenerSet) {
            return;
        }
        this.renderListenerSet = true;
        view.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.sharing.SharingView.9
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                view.getViewTreeObserver().removeGlobalOnLayoutListener(this);
                SharingView.this.logStartupLatency();
            }
        });
    }

    private void initializeMetacamListener() {
        this.mCastStateListener = new MetaCamClient.CastStateListener() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$34WXqvun3mg_GETh-yDDqnKQDTo
            @Override // com.oculus.metacam.client.MetaCamClient.CastStateListener
            public final void onChange(boolean z) {
                this.f$0.lambda$initializeMetacamListener$22$SharingView(z);
            }
        };
        MetaCamClientHolder.INSTANCE.getInstance(getContext()).addCastStateListener(this.mCastStateListener);
        MetaCamClientHolder.INSTANCE.getInstance(getContext()).waitForServiceConnected(new OnServiceConnected() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$lxJ0LQpZ5o5O9QI8eAC_RTl0ih4
            @Override // com.oculus.metacam.client.OnServiceConnected
            public final void onConnected() {
                this.f$0.lambda$initializeMetacamListener$23$SharingView();
            }
        });
    }

    public /* synthetic */ void lambda$initializeMetacamListener$22$SharingView(boolean z) {
        Log.v(TAG, "CastStateListener.onChange(isCasting = " + z + ")");
        this.mScreenCaptureUtil.onIsMetacamCastingUpdate(z);
    }

    public /* synthetic */ void lambda$initializeMetacamListener$23$SharingView() {
        Log.v(TAG, "Metacam Client connected.");
        Boolean boolM13isCasting = MetaCamClientHolder.INSTANCE.getInstance(getContext()).m13isCasting();
        if (boolM13isCasting == null) {
            Log.w(TAG, "isCasting() returned null. Fallback to false.");
            boolM13isCasting = false;
        }
        Log.d(TAG, "isCasting(): " + boolM13isCasting);
        this.mScreenCaptureUtil.onIsMetacamCastingUpdate(boolM13isCasting.booleanValue());
    }

    private void initializeLivestreamListener() {
        this.mLivestreamStateListener = new MetaCamClient.LivestreamStateListener() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$sBO2FB9go_Q39Ucyw3jeU7DTpck
            @Override // com.oculus.metacam.client.MetaCamClient.LivestreamStateListener
            public final void onChange(boolean z) {
                this.f$0.lambda$initializeLivestreamListener$24$SharingView(z);
            }
        };
        MetaCamClientHolder.INSTANCE.getInstance(getContext()).waitForLivestreamingServiceConnected(new OnServiceConnected() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingView$rMN1YuL20aXt6lsHqv9q3RRXGxE
            @Override // com.oculus.metacam.client.OnServiceConnected
            public final void onConnected() {
                this.f$0.lambda$initializeLivestreamListener$25$SharingView();
            }
        });
    }

    public /* synthetic */ void lambda$initializeLivestreamListener$24$SharingView(boolean z) {
        Log.v(TAG, "LivestreamStateListener.onChange(isLivestreaming = " + z + ")");
        this.mScreenCaptureUtil.onIsLivestreamingUpdate(z);
    }

    public /* synthetic */ void lambda$initializeLivestreamListener$25$SharingView() {
        Log.v(TAG, "Metacam Client Livestream service connected.");
        Boolean boolM14isLivestreaming = MetaCamClientHolder.INSTANCE.getInstance(getContext()).m14isLivestreaming();
        if (boolM14isLivestreaming == null) {
            Log.w(TAG, "isLivestreaming() returned null. Fallback to false.");
            boolM14isLivestreaming = false;
        }
        Log.d(TAG, "isLivestreaming(): " + boolM14isLivestreaming);
        this.mScreenCaptureUtil.onIsLivestreamingUpdate(boolM14isLivestreaming.booleanValue());
        MetaCamClientHolder.INSTANCE.getInstance(getContext()).addLivestreamStateListener(this.mLivestreamStateListener);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logStartupLatency() {
        this.mPanelApp.markTabletAppShown(this.coldStart);
        this.coldStart = false;
    }
}
