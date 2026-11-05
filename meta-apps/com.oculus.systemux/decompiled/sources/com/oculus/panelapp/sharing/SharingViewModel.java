package com.oculus.panelapp.sharing;

import android.content.Context;
import android.content.res.Resources;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.provider.MediaStore;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.common.captureutil.AbuseReportCaptureUtil;
import com.oculus.common.captureutil.ScreenCaptureButtonUtil;
import com.oculus.common.captureutil.ScreenCaptureUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.ArrayList;
import java.util.List;
import java.util.Optional;

/* loaded from: classes2.dex */
public class SharingViewModel extends BaseObservable implements ViewModelLifecycle {
    private static final float CENTER_BIAS = 0.5f;
    private static final String EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY = "experimental_capture_advanced_setting_key";
    private static final float LEFT_BIAS = 0.0f;
    private static final int START_MARGIN_DP = 12;
    private AbuseReportCaptureUtil mAbuseReportCaptureUtil;
    private AbuseReportCaptureUtil.AbuseReportTimerObserver mAbuseReportTimerObserver;
    private boolean mCaptureAllowed;
    private boolean mCastingAllowed;
    private final Context mContext;
    private AsyncQueryHandle mFetchCurrentPartyAsyncQueryHandle;
    private AsyncQueryHandle mFetchLinkedAccountsInfoAsyncQueryHandle;
    private boolean mInviteEnabled;
    private boolean mIsAbuseReportRecording;
    private boolean mIsCasting;
    private boolean mIsLivestreaming;
    private boolean mIsRecording;
    private boolean mLivestreamAllowed;
    private LivestreamConnectingDialogHandler mLivestreamConnectingDialogHandler;
    private final SharingPanelApp mPanelApp;
    private final Resources mResources;
    private ScreenCaptureButtonUtil mScreenCaptureButtonUtil;
    private ScreenCaptureUtil.ChangeObserver mScreenCaptureChangeObserver;
    private ScreenCaptureUtil mScreenCaptureUtil;
    private StartBrowserCastingDialogHandler mStartBrowserCastingDialogHandler;
    private static final String TAG = LoggingUtil.tag(SharingViewModel.class);
    private static final String[] FILE_PROJECTION = {"_id", "media_type", "_data"};

    public SharingViewModel(Context context, SharingPanelApp sharingPanelApp) {
        Log.d(TAG, "Constructing ViewModel");
        this.mContext = context;
        this.mResources = context.getResources();
        this.mPanelApp = sharingPanelApp;
        this.mCaptureAllowed = true;
        this.mCastingAllowed = true;
        this.mLivestreamAllowed = true;
        this.mIsCasting = false;
        this.mIsLivestreaming = false;
        this.mIsRecording = false;
        this.mIsAbuseReportRecording = false;
        this.mInviteEnabled = false;
        this.mScreenCaptureUtil = new ScreenCaptureUtil(this.mContext);
        this.mScreenCaptureButtonUtil = new ScreenCaptureButtonUtil(this.mScreenCaptureUtil);
        this.mStartBrowserCastingDialogHandler = new StartBrowserCastingDialogHandler(context, sharingPanelApp);
        this.mLivestreamConnectingDialogHandler = new LivestreamConnectingDialogHandler(context, sharingPanelApp);
        this.mAbuseReportTimerObserver = new AbuseReportCaptureUtil.AbuseReportTimerObserver() { // from class: com.oculus.panelapp.sharing.SharingViewModel.1
            @Override // com.oculus.common.captureutil.AbuseReportCaptureUtil.AbuseReportTimerObserver
            public void onTimerTick() {
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.recordingText);
            }

            @Override // com.oculus.common.captureutil.AbuseReportCaptureUtil.AbuseReportTimerObserver
            public void onTimerFinish() {
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.recordingText);
            }
        };
        this.mAbuseReportCaptureUtil = new AbuseReportCaptureUtil(context, this.mAbuseReportTimerObserver);
        initializeScreenCaptureObserver();
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying ViewModel");
        this.mStartBrowserCastingDialogHandler.destroy();
        this.mLivestreamConnectingDialogHandler.destroy();
        this.mScreenCaptureUtil.removeObserver(this.mScreenCaptureChangeObserver);
        clearFetchLinkedAccountsInfoAsyncQueryHandle();
        this.mAbuseReportCaptureUtil.destroy();
    }

    private void initializeScreenCaptureObserver() {
        this.mScreenCaptureChangeObserver = new ScreenCaptureUtil.ChangeObserver() { // from class: com.oculus.panelapp.sharing.SharingViewModel.2
            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onCaptureAllowedChanged(boolean z) {
                SharingViewModel.this.mCaptureAllowed = z;
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.captureAllowed);
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.videoRecordingButtonEnabled);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onLocalStreamStateChanged(boolean z) {
                SharingViewModel.this.mIsCasting = z;
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.castingText);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onCastingAllowedChanged(boolean z) {
                SharingViewModel.this.mCastingAllowed = z;
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.castingAllowed);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onLivestreamStateChanged(boolean z) {
                SharingViewModel.this.mIsLivestreaming = z;
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.livestreamingText);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onLivestreamAllowedChanged(boolean z) {
                SharingViewModel.this.mLivestreamAllowed = z;
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.livestreamAllowed);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onVideoCaptureStateChanged(boolean z) {
                SharingViewModel.this.mIsRecording = z;
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.recordingText);
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.videoRecordingButtonEnabled);
            }

            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.ChangeObserver
            public void onAbuseReportCaptureStateChanged(boolean z, Optional<Long> optional) {
                SharingViewModel.this.mIsAbuseReportRecording = z;
                if (z) {
                    SharingViewModel.this.mAbuseReportCaptureUtil.setAbuseReportRecordingTimer(optional);
                } else {
                    SharingViewModel.this.mAbuseReportCaptureUtil.clearAbuseReportRecordingTimer();
                }
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.recordingText);
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.recordingIcon);
                SharingViewModel.this.notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.videoRecordingButtonEnabled);
            }
        };
        this.mScreenCaptureUtil.addObserver(this.mScreenCaptureChangeObserver);
        this.mScreenCaptureUtil.lambda$refreshAllObservers$9$ScreenCaptureUtil(this.mScreenCaptureChangeObserver);
    }

    public void setIsAbuseReportRecording(boolean z) {
        this.mIsAbuseReportRecording = z;
        notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.recordingText);
        notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.videoRecordingButtonEnabled);
    }

    public void fetchCurrentPartyID(final HorizonContentProviderHelper.SingleIDCallback singleIDCallback) {
        clearFetchCurrentPartyAsyncQueryHandle();
        this.mFetchCurrentPartyAsyncQueryHandle = HorizonContentProviderHelper.fetchCurrentPartyV2(this.mPanelApp.getContext(), new HorizonContentProviderHelper.FetchCurrentPartyCallBack() { // from class: com.oculus.panelapp.sharing.SharingViewModel.3
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchCurrentPartyCallBack
            public void onSuccess(SocialParty socialParty) {
                String str = SharingViewModel.TAG;
                Object[] objArr = new Object[1];
                objArr[0] = socialParty == null ? "null" : socialParty.toString();
                Log.d(str, String.format("Successfully fetched party: %s", objArr));
                SharingViewModel.this.clearFetchCurrentPartyAsyncQueryHandle();
                singleIDCallback.onSuccess(socialParty == null ? null : socialParty.getID());
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(SharingViewModel.TAG, "Failed to fetch party");
                SharingViewModel.this.clearFetchCurrentPartyAsyncQueryHandle();
            }
        });
    }

    private void clearFetchLinkedAccountsInfoAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchLinkedAccountsInfoAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchLinkedAccountsInfoAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearFetchCurrentPartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchCurrentPartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchCurrentPartyAsyncQueryHandle = null;
        }
    }

    @Bindable
    public boolean getInviteEnabled() {
        return this.mInviteEnabled;
    }

    @Bindable
    public Boolean getCaptureSettingsVisible() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.AUI_CAPTURE_SETTING));
    }

    private Cursor getMediaCursor() {
        return this.mContext.getContentResolver().query(MediaStore.Files.getContentUri("external"), FILE_PROJECTION, "(media_type = 1 or media_type = 3) and (_data like ? or _data like ?)", new String[]{"%/Oculus/VideoShots/%", "%/Oculus/Screenshots/%"}, "date_added DESC");
    }

    public List<RecentMedia> getLastNRecents(int i) {
        Bitmap thumbnail;
        ArrayList arrayList = new ArrayList();
        Cursor mediaCursor = getMediaCursor();
        if (mediaCursor == null) {
            Log.e(TAG, "Unable to get cursor to query media files thumbnails");
        } else {
            int columnIndex = mediaCursor.getColumnIndex("media_type");
            int columnIndex2 = mediaCursor.getColumnIndex("_data");
            int columnIndex3 = mediaCursor.getColumnIndex("_id");
            while (arrayList.size() < i && mediaCursor.moveToNext()) {
                int i2 = mediaCursor.getInt(columnIndex3);
                String string = mediaCursor.getString(columnIndex2);
                boolean z = mediaCursor.getInt(columnIndex) != 1;
                if (z) {
                    thumbnail = MediaStore.Video.Thumbnails.getThumbnail(this.mContext.getContentResolver(), i2, 1, null);
                } else {
                    thumbnail = MediaStore.Images.Thumbnails.getThumbnail(this.mContext.getContentResolver(), i2, 1, null);
                }
                arrayList.add(new RecentMedia(new BitmapDrawable(this.mContext.getResources(), thumbnail), string, z, arrayList.size() + 1));
            }
            mediaCursor.close();
        }
        return arrayList;
    }

    @Bindable
    public String getCastingText() {
        if (this.mIsCasting) {
            return this.mResources.getString(R.string.detail_button_localstream_stop);
        }
        return this.mResources.getString(R.string.detail_button_localstream);
    }

    @Bindable
    public String getLivestreamingText() {
        if (this.mIsLivestreaming) {
            return this.mResources.getString(R.string.detail_button_livestream_stop);
        }
        return this.mResources.getString(R.string.detail_button_livestream);
    }

    @Bindable
    public String getRecordingText() {
        if (this.mIsRecording) {
            return this.mResources.getString(R.string.detail_button_videocapture_stop);
        }
        if (this.mIsAbuseReportRecording) {
            return this.mAbuseReportCaptureUtil.getAbuseReportRecordingText();
        }
        return this.mResources.getString(R.string.detail_button_videocapture);
    }

    @Bindable
    public Drawable getRecordingIcon() {
        if (this.mIsAbuseReportRecording) {
            return this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_stop_circle_filled_24, null);
        }
        return this.mResources.getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_video_capture_filled_24, null);
    }

    @Bindable
    public boolean getCaptureAllowed() {
        return this.mCaptureAllowed;
    }

    @Bindable
    public boolean getVideoRecordingButtonEnabled() {
        return this.mCaptureAllowed || this.mIsRecording || this.mIsAbuseReportRecording;
    }

    @Bindable
    public boolean getIsAbuseReportRecording() {
        return this.mIsAbuseReportRecording;
    }

    public boolean isCastingButtonVisible() {
        return this.mPanelApp.getSystemUXConfig().isCastingButtonVisible;
    }

    @Bindable
    public boolean getCastingAllowed() {
        return this.mCastingAllowed;
    }

    public boolean getIsLivestreamingButtonVisible() {
        boolean z = DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCULUS_CASTING__VR_GO_LIVE_2_GK);
        Log.d(TAG, "Livestream enabled:" + z);
        return z;
    }

    @Bindable
    public boolean getLivestreamAllowed() {
        return this.mLivestreamAllowed;
    }

    @Bindable
    public boolean getIsCameraPanelEnabled() {
        return this.mPanelApp.isCameraPanelEnabled();
    }

    @Bindable
    public boolean getIsNewTakePhotoIconEnabled() {
        return this.mPanelApp.isNewTakePhotoIconEnabled();
    }

    public StartBrowserCastingDialogHandler getStartBrowserCastingDialogHandler() {
        return this.mStartBrowserCastingDialogHandler;
    }

    @Bindable
    public boolean getIsControlBarEnabled() {
        return this.mPanelApp.isControlBarEnabled();
    }

    public ScreenCaptureUtil getScreenCaptureUtil() {
        return this.mScreenCaptureUtil;
    }

    public ScreenCaptureButtonUtil getScreenCaptureButtonUtil() {
        return this.mScreenCaptureButtonUtil;
    }

    public static class RecentMedia {
        public long TTL;
        public String appName;
        public final String filePath;
        public final int index;
        public final boolean isVideo;
        public float percentage;

        @Nullable
        public String syncId = null;
        public final Drawable thumbnail;

        public RecentMedia(Drawable drawable, String str, boolean z, int i) {
            this.thumbnail = drawable;
            this.filePath = str;
            this.isVideo = z;
            this.index = i;
        }

        public void setTTL(long j) {
            this.TTL = j;
        }

        public void setAppName(String str) {
            this.appName = str;
        }

        public void setSyncId(String str) {
            this.syncId = str;
        }

        public void setPercentage(float f) {
            this.percentage = f;
        }
    }
}
