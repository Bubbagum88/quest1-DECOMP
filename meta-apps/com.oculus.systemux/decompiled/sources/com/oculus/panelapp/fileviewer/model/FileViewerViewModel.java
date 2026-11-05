package com.oculus.panelapp.fileviewer.model;

import android.content.ContentResolver;
import android.database.Cursor;
import android.media.MediaPlayer;
import android.net.Uri;
import android.os.Bundle;
import android.provider.MediaStore;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.ViewModel;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fbauth.FBAccountManager;
import com.oculus.common.socialtablet.fbauth.FBUser;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.user.LinkedAccountsInfo;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.localfilemanager.FileModel;
import com.oculus.panelapp.fileviewer.FileViewerPanelApp;
import io.reactivex.Single;
import java.io.IOException;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.io.CloseableKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FileViewerViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class FileViewerViewModel extends ViewModel {

    @NotNull
    private static final String EXTERNAL_CONTENT = "external";

    @NotNull
    private static final String FILEPATH_QUERY_PARAM = "filepath";

    @NotNull
    private static final String FILE_PICKER = "file_picker";

    @NotNull
    private static final String LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY = "local_account_mode_enabled_v1";

    @NotNull
    private static final String OCULUS_SCREENSHOTS_PATH = "/Oculus/Screenshots";

    @NotNull
    private static final String OCULUS_VIDEOSHOTS_PATH = "/Oculus/VideoShots";
    private static final int QUERY_LIMIT = 1;

    @NotNull
    private static final String SOURCE_QUERY_PARAM = "source";

    @NotNull
    private final MutableLiveData<Boolean> _isImage;

    @NotNull
    private final MutableLiveData<Boolean> _isSendToMyselfVisible;

    @NotNull
    private final MutableLiveData<Boolean> _isVideo;
    private final boolean backNavigationEnabled;
    private int currentVideoPosition;

    @Nullable
    private String filepath;
    private final boolean inLocalAccountMode;
    private final boolean isEmployee;

    @NotNull
    private final LiveData<Boolean> isImage;
    private boolean isManuallyPaused;
    private boolean isMuted;
    private boolean isPausedOnBackground;

    @NotNull
    private final LiveData<Boolean> isSendToMyselfVisible;

    @NotNull
    private final MutableLiveData<Boolean> isSharingVisible;

    @NotNull
    private final LiveData<Boolean> isVideo;

    @Nullable
    private MediaPlayer mediaPlayer;

    @Nullable
    private FileModel.FileMetadata metadata;
    private final boolean openSharePanelEnabled;

    @NotNull
    private final FileViewerPanelApp panelApp;

    @Nullable
    private AsyncQueryHandle queryHandle;
    private long size;

    @Nullable
    private String source;

    @Nullable
    private Single<FBUser> user;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(FileViewerViewModel.class);

    @NotNull
    private static final String[] FILE_PROJECTION = {"media_type", "_data", "mime_type", "width", "height", "_size"};

    @Deprecated(message = "Not use for ImmersiveIntegration")
    public static /* synthetic */ void getMediaPlayer$annotations() {
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x008a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public FileViewerViewModel(@org.jetbrains.annotations.NotNull com.oculus.panelapp.fileviewer.FileViewerPanelApp r2, @org.jetbrains.annotations.NotNull com.oculus.os.PreferencesManager r3, boolean r4) {
        /*
            r1 = this;
            java.lang.String r0 = "panelApp"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r2, r0)
            java.lang.String r0 = "preferencesManager"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r3, r0)
            r1.<init>()
            r1.panelApp = r2
            r1.isEmployee = r4
            androidx.lifecycle.MutableLiveData r2 = new androidx.lifecycle.MutableLiveData
            r2.<init>()
            r1._isImage = r2
            androidx.lifecycle.MutableLiveData<java.lang.Boolean> r2 = r1._isImage
            androidx.lifecycle.LiveData r2 = (androidx.lifecycle.LiveData) r2
            r1.isImage = r2
            androidx.lifecycle.MutableLiveData r2 = new androidx.lifecycle.MutableLiveData
            r2.<init>()
            r1._isVideo = r2
            androidx.lifecycle.MutableLiveData<java.lang.Boolean> r2 = r1._isVideo
            androidx.lifecycle.LiveData r2 = (androidx.lifecycle.LiveData) r2
            r1.isVideo = r2
            androidx.lifecycle.MutableLiveData r2 = new androidx.lifecycle.MutableLiveData
            r2.<init>()
            r1.isSharingVisible = r2
            com.oculus.panelapp.fileviewer.FileViewerPanelApp r2 = r1.panelApp
            java.lang.String r4 = "_oc_shell_back_navigation_enabled"
            java.lang.String r2 = r2.getEnvironmentArg(r4)
            boolean r2 = java.lang.Boolean.parseBoolean(r2)
            r1.backNavigationEnabled = r2
            com.oculus.panelapp.fileviewer.FileViewerPanelApp r2 = r1.panelApp
            android.content.Context r2 = r2.getContext()
            com.oculus.common.gatekeepers.SystemUXDeviceConfig r4 = com.oculus.common.gatekeepers.SystemUXDeviceConfig.FILE_PREVIEW_BACK_TO_SHARE_PANEL
            com.oculus.deviceconfigclient.DeviceConfigMC r4 = (com.oculus.deviceconfigclient.DeviceConfigMC) r4
            boolean r2 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r2, r4)
            r1.openSharePanelEnabled = r2
            androidx.lifecycle.MutableLiveData r2 = new androidx.lifecycle.MutableLiveData
            r2.<init>()
            r1._isSendToMyselfVisible = r2
            androidx.lifecycle.MutableLiveData<java.lang.Boolean> r2 = r1._isSendToMyselfVisible
            androidx.lifecycle.LiveData r2 = (androidx.lifecycle.LiveData) r2
            r1.isSendToMyselfVisible = r2
            java.lang.String r2 = com.oculus.panelapp.fileviewer.model.FileViewerViewModel.TAG
            java.lang.String r4 = "Creating FileViewerViewModel"
            android.util.Log.d(r2, r4)
            java.lang.String r2 = "local_account_mode_enabled_v1"
            android.util.Pair r2 = r3.getBoolean(r2)
            java.lang.Object r3 = r2.first
            java.lang.String r4 = "localAccountModePref.first"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r3, r4)
            java.lang.Boolean r3 = (java.lang.Boolean) r3
            boolean r3 = r3.booleanValue()
            if (r3 == 0) goto L8a
            java.lang.Object r2 = r2.second
            java.lang.String r3 = "localAccountModePref.second"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r2, r3)
            java.lang.Boolean r2 = (java.lang.Boolean) r2
            boolean r2 = r2.booleanValue()
            if (r2 == 0) goto L8a
            r2 = 1
            goto L8b
        L8a:
            r2 = 0
        L8b:
            r1.inLocalAccountMode = r2
            r1.initFBAccountStatus()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.fileviewer.model.FileViewerViewModel.<init>(com.oculus.panelapp.fileviewer.FileViewerPanelApp, com.oculus.os.PreferencesManager, boolean):void");
    }

    @Nullable
    public final Single<FBUser> getUser() {
        return this.user;
    }

    public final void setUser(@Nullable Single<FBUser> single) {
        this.user = single;
    }

    @NotNull
    public final LiveData<Boolean> isImage() {
        return this.isImage;
    }

    @NotNull
    public final LiveData<Boolean> isVideo() {
        return this.isVideo;
    }

    @NotNull
    public final MutableLiveData<Boolean> isSharingVisible() {
        return this.isSharingVisible;
    }

    public final boolean getBackNavigationEnabled() {
        return this.backNavigationEnabled;
    }

    public final boolean getOpenSharePanelEnabled() {
        return this.openSharePanelEnabled;
    }

    @Nullable
    public final String getFilepath() {
        return this.filepath;
    }

    public final void setFilepath(@Nullable String str) {
        this.filepath = str;
    }

    @Nullable
    public final String getSource() {
        return this.source;
    }

    public final void setSource(@Nullable String str) {
        this.source = str;
    }

    @Nullable
    public final FileModel.FileMetadata getMetadata() {
        return this.metadata;
    }

    public final void setMetadata(@Nullable FileModel.FileMetadata fileMetadata) {
        this.metadata = fileMetadata;
    }

    @Nullable
    public final MediaPlayer getMediaPlayer() {
        return this.mediaPlayer;
    }

    public final void setMediaPlayer(@Nullable MediaPlayer mediaPlayer) {
        this.mediaPlayer = mediaPlayer;
        MediaPlayer mediaPlayer2 = this.mediaPlayer;
        if (mediaPlayer2 == null) {
            return;
        }
        mediaPlayer2.setLooping(true);
    }

    public final boolean isMuted() {
        return this.isMuted;
    }

    public final void setMuted(boolean z) {
        MediaPlayer mediaPlayer = this.mediaPlayer;
        if (mediaPlayer != null) {
            this.isMuted = z;
            float f = this.isMuted ? 0.0f : 1.0f;
            mediaPlayer.setVolume(f, f);
        }
    }

    public final boolean isPausedOnBackground() {
        return this.isPausedOnBackground;
    }

    public final void setPausedOnBackground(boolean z) {
        this.isPausedOnBackground = z;
    }

    public final boolean isManuallyPaused() {
        return this.isManuallyPaused;
    }

    public final void setManuallyPaused(boolean z) {
        this.isManuallyPaused = z;
    }

    public final int getCurrentVideoPosition() {
        return this.currentVideoPosition;
    }

    public final void setCurrentVideoPosition(int i) {
        this.currentVideoPosition = i;
    }

    public final long getSize() {
        return this.size;
    }

    public final void setSize(long j) {
        this.size = j;
    }

    @NotNull
    public final LiveData<Boolean> isSendToMyselfVisible() {
        return this.isSendToMyselfVisible;
    }

    public final void setDeepLink(@Nullable String str) {
        if (str == null) {
            str = "";
        }
        Uri uri = Uri.parse(str);
        String queryParameter = uri.getQueryParameter(FILEPATH_QUERY_PARAM);
        if (queryParameter == null) {
            queryParameter = uri.getPath();
        }
        setMediaData(queryParameter, uri.getQueryParameter("source"));
    }

    public final void setPathFromFilePicker(@NotNull String path) throws IOException {
        Intrinsics.checkNotNullParameter(path, "path");
        setMediaData(path, FILE_PICKER);
    }

    private final void setMediaData(String str, String str2) throws IOException {
        if (str != null) {
            boolean z = true;
            if (str.length() == 0) {
                return;
            }
            this.filepath = str;
            this.source = str2;
            Companion companion = Companion;
            ContentResolver contentResolver = this.panelApp.getContext().getContentResolver();
            Intrinsics.checkNotNullExpressionValue(contentResolver, "panelApp.context.contentResolver");
            Uri contentUri = MediaStore.Files.getContentUri(EXTERNAL_CONTENT);
            Intrinsics.checkNotNullExpressionValue(contentUri, "getContentUri(EXTERNAL_CONTENT)");
            Cursor mediaCursor = companion.getMediaCursor(contentResolver, contentUri, new Bundle(), str);
            try {
                Cursor cursor = mediaCursor;
                if (cursor != null && cursor.moveToNext()) {
                    int i = cursor.getInt(cursor.getColumnIndex("media_type"));
                    this.size = cursor.getLong(cursor.getColumnIndex("_size"));
                    boolean z2 = i == 3;
                    this.metadata = new FileModel.FileMetadata(this.size, cursor.getInt(cursor.getColumnIndex("width")), cursor.getInt(cursor.getColumnIndex("height")), z2 ? FileModel.FileType.VIDEO : FileModel.FileType.IMAGE, cursor.getString(cursor.getColumnIndex("mime_type")), 0L);
                    this._isVideo.setValue(Boolean.valueOf(z2));
                    MutableLiveData<Boolean> mutableLiveData = this._isImage;
                    if (i != 1) {
                        z = false;
                    }
                    mutableLiveData.setValue(Boolean.valueOf(z));
                    setIsSharingVisible(str);
                    this.isPausedOnBackground = false;
                    this.panelApp.getLogger().setAndLogNewMedia(i, this.source);
                }
                Unit unit = Unit.INSTANCE;
                CloseableKt.closeFinally(mediaCursor, null);
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    CloseableKt.closeFinally(mediaCursor, th);
                    throw th2;
                }
            }
        }
    }

    private final void initFBAccountStatus() {
        if (this.inLocalAccountMode || !this.isEmployee) {
            return;
        }
        this.queryHandle = HorizonContentProviderHelper.fetchLinkedAccountsInfoForViewer(this.panelApp.getContext(), new HorizonContentProviderHelper.FetchLinkedAccountsInfoForViewerCallback() { // from class: com.oculus.panelapp.fileviewer.model.FileViewerViewModel.initFBAccountStatus.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchLinkedAccountsInfoForViewerCallback
            public void onSuccess(@Nullable LinkedAccountsInfo linkedAccountsInfo) {
                FileViewerViewModel.this.setUser(FBAccountManager.queryUser());
                FileViewerViewModel.this._isSendToMyselfVisible.setValue(linkedAccountsInfo != null ? Boolean.valueOf(linkedAccountsInfo.isFbLinked()) : null);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.d(FileViewerViewModel.TAG, "Unable to get account linked status");
            }
        });
    }

    @VisibleForTesting
    public final void setIsSharingVisible(@NotNull String filepath) {
        Intrinsics.checkNotNullParameter(filepath, "filepath");
        MutableLiveData<Boolean> mutableLiveData = this.isSharingVisible;
        boolean z = false;
        if (!this.inLocalAccountMode) {
            String str = filepath;
            if (StringsKt.contains$default(str, OCULUS_SCREENSHOTS_PATH, false, 2, null) || StringsKt.contains$default(str, OCULUS_VIDEOSHOTS_PATH, false, 2, null)) {
                z = true;
            }
        }
        mutableLiveData.setValue(Boolean.valueOf(z));
    }

    public final void setError() {
        this._isImage.setValue(false);
        this._isVideo.setValue(false);
        this.isSharingVisible.setValue(false);
    }

    @Override // androidx.lifecycle.ViewModel
    protected void onCleared() {
        AsyncQueryHandle asyncQueryHandle = this.queryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
        }
        this.queryHandle = null;
    }

    public final boolean isControlBarEnabled() {
        return this.panelApp.isControlBarEnabled();
    }

    /* compiled from: FileViewerViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @VisibleForTesting
        public static /* synthetic */ void getFILE_PROJECTION$annotations() {
        }

        private Companion() {
        }

        @NotNull
        public final String[] getFILE_PROJECTION() {
            return FileViewerViewModel.FILE_PROJECTION;
        }

        @VisibleForTesting
        @Nullable
        public final Cursor getMediaCursor(@NotNull ContentResolver contentResolver, @NotNull Uri contentUri, @NotNull Bundle queryArgs, @NotNull String path) {
            Intrinsics.checkNotNullParameter(contentResolver, "contentResolver");
            Intrinsics.checkNotNullParameter(contentUri, "contentUri");
            Intrinsics.checkNotNullParameter(queryArgs, "queryArgs");
            Intrinsics.checkNotNullParameter(path, "path");
            queryArgs.putInt("android:query-arg-limit", 1);
            queryArgs.putString("android:query-arg-sql-selection", "_data = ?");
            queryArgs.putStringArray("android:query-arg-sql-selection-args", new String[]{path});
            return contentResolver.query(contentUri, getFILE_PROJECTION(), queryArgs, null);
        }
    }
}
