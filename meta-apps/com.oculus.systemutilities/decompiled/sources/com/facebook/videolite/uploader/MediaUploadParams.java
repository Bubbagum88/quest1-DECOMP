package com.facebook.videolite.uploader;

import com.facebook.cameracore.common.Size;
import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.videolite.base.appstate.AppStateProvider;
import com.facebook.videolite.base.battery.BatteryInfoProvider;
import com.facebook.videolite.base.creativetools.CreativeToolsProvider;
import com.facebook.videolite.base.datastore.DataStore;
import com.facebook.videolite.base.network.InternetStatusProvider;
import com.facebook.videolite.base.network.NetworkBandwidthProvider;
import com.facebook.videolite.base.network.NetworkStatusProvider;
import com.facebook.videolite.base.thread.ExecutorServiceFactory;
import com.facebook.videolite.logView.LogViewReporter;
import com.facebook.videolite.transcoder.base.MediaMetadataExtractor;
import com.facebook.videolite.transcoder.base.MediaTranscodeParams;
import com.facebook.videolite.transcoder.base.TempFileProvider;
import com.facebook.videolite.transcoder.extract.MediaExtractorFactory;
import com.facebook.videolite.transcoder.stub.AudioTranscodeParams;
import com.facebook.videolite.uploader.e2ee.MediaUploadEncryptionFactory;
import com.facebook.videolite.uploader.qualityScore.QualityScoreProcessorFactory;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class MediaUploadParams {
    public final AccessTokenProvider mAccessTokenProvider;

    @Nullable
    final AppStateProvider mAppStateProvider;
    public final AssetType mAssetType;
    final boolean mAttachWaterfallIdDuringTransfer;

    @Nullable
    private final AudioTranscodeParams mAudioTranscodeParams;

    @Nullable
    final BatteryInfoProvider mBatteryInfoProvider;
    final long mBitRateMultiplier;

    @Nullable
    final CreativeToolsProvider mCreativeToolsProvider;

    @Nullable
    final DataSource mDataSource;

    @Nullable
    private final DataStore mDataStore;
    final boolean mDisableSegmentedMode;
    final ExecutorServiceFactory mExecutorServiceFactory;
    final FallbackStrategyConfigProvider mFallbackStrategyConfigProvider;
    public final Config mFbUploaderConfig;
    final boolean mForceOriginalFileUpload;
    final HttpRequestExecutor mHttpRequestExecutor;

    @Nullable
    final InternetStatusProvider mInternetStatusProvider;
    final boolean mIsEncryptionEnabled;

    @Nullable
    final LogViewReporter mLogViewReporter;
    final Map<String, String> mLoggingContext;

    @Nullable
    final MediaExtractorFactory mMediaExtractorFactory;
    final String mMediaFilePath;

    @Nullable
    final MediaTranscodeParams mMediaTranscodeParams;

    @Nullable
    final MediaUploadEncryptionFactory mMediaUploadEncryptionFactory;
    final boolean mMuteAudio;

    @Nullable
    final NetworkBandwidthProvider mNetworkBandwidthProvider;

    @Nullable
    final NetworkStatusProvider mNetworkStatusProvider;

    @Nullable
    final Size mOriginalPhotoSize;

    @Nullable
    final String mOutputFilePath;
    final MediaMetadataExtractor mPhotoMetadataExtractor;

    @Nullable
    final TranscodeOperationFactory mPhotoTranscodeOperationFactory;

    @Nullable
    final Size mPreparedMediaSize;

    @Nullable
    final int mQualityPreset$23abfe42;

    @Nullable
    QualityScoreProcessorFactory mQualityScoreProcessorFactory;
    final ServerRequestDispatcherFactory mServerRequestDispatcherFactory;
    private final boolean mShouldReverseFullFileInNormalization;
    final boolean mSsimEnabled;
    private final int mSsimNumReports;
    final List<StrategyConfig> mStrategyConfigs;

    @Nullable
    final TempFileProvider mTempFileProvider;
    final long mTrimEndMs;
    final long mTrimStartMs;
    final boolean mUseDefaultTranscodeSettings;
    final boolean mUsePrevRenderResult;
    final MediaMetadataExtractor mVideoMetadataExtractor;

    @Nullable
    final TranscodeOperationFactory mVideoTranscodeOperationFactory;
    final VideoUploadExperiment mVideoUploadExperiment;
    final VideoUploadLifecycleListener mVideoUploadLifecycleListener;
    public final VideoUploadSettingsParams mVideoUploadSettingsParams;

    public /* synthetic */ MediaUploadParams(Builder builder, byte b) {
        this(builder);
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class QualityPreset {
        public static final int FBLite$23abfe42 = 1;
        public static final int FBLiteReels$23abfe42 = 2;
        public static final int WearableCamera$23abfe42 = 3;
        public static final int WearableSelfCare$23abfe42 = 4;
        private static final /* synthetic */ int[] $VALUES$1d6e9eb9 = {FBLite$23abfe42, FBLiteReels$23abfe42, WearableCamera$23abfe42, WearableSelfCare$23abfe42};

        public static int[] values$7a425df8() {
            return (int[]) $VALUES$1d6e9eb9.clone();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x00e2  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0106  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x010e  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00ea  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private MediaUploadParams(com.facebook.videolite.uploader.MediaUploadParams.Builder r10) {
        /*
            Method dump skipped, instructions count: 313
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.videolite.uploader.MediaUploadParams.<init>(com.facebook.videolite.uploader.MediaUploadParams$Builder):void");
    }

    public final boolean isTrimSpecified() {
        return this.mTrimStartMs >= 0 || this.mTrimEndMs >= 0;
    }

    public static final class Builder {
        public AccessTokenProvider mAccessTokenProvider;

        @Nullable
        AppStateProvider mAppStateProvider;
        public boolean mAttachWaterfallIdDuringTransfer;

        @Nullable
        BatteryInfoProvider mBatteryInfoProvider;

        @Nullable
        CreativeToolsProvider mCreativeToolsProvider;

        @Nullable
        DataSource mDataSource;

        @Nullable
        DataStore mDataStore;
        boolean mDisableSegmentationMode;
        ExecutorServiceFactory mExecutorServiceFactory;

        @Nullable
        FallbackStrategyConfigProvider mFallbackStrategyConfigProvider;
        public Config mFbUploaderConfig;
        public HttpRequestExecutor mHttpRequestExecutor;
        InternetStatusProvider mInternetStatusProvider;
        boolean mIsEncryptionEnabled;

        @Nullable
        LogViewReporter mLogViewReporter;

        @Nullable
        MediaExtractorFactory mMediaExtractorFactory;
        final String mMediaFilePath;

        @Nullable
        MediaUploadEncryptionFactory mMediaUploadEncryptionFactory;

        @Nullable
        NetworkBandwidthProvider mNetworkBandwidthProvider;

        @Nullable
        NetworkStatusProvider mNetworkStatusProvider;

        @Nullable
        Size mOriginalPhotoSize;

        @Nullable
        String mOutputFilePath;

        @Nullable
        MediaMetadataExtractor mPhotoMetadataExtractor;

        @Nullable
        TranscodeOperationFactory mPhotoTranscodeOperationFactory;

        @Nullable
        Size mPreparedMediaSize;

        @Nullable
        int mQualityPreset$23abfe42;
        public ServerRequestDispatcherFactory mServerRequestDispatcherFactory;
        public boolean mShouldReverseFullFileInNormalization;
        List<StrategyConfig> mStrategyConfigs;

        @Nullable
        TempFileProvider mTempFileProvider;
        boolean mUseDefaultTranscodeSettings;

        @Nullable
        MediaMetadataExtractor mVideoMetadataExtractor;

        @Nullable
        TranscodeOperationFactory mVideoTranscodeOperationFactory;
        VideoUploadExperiment mVideoUploadExperiment;
        VideoUploadLifecycleListener mVideoUploadLifecycleListener;
        VideoUploadSettingsParams mVideoUploadSettingsParams;
        long mTrimStartMs = -1;
        long mTrimEndMs = -1;

        @Nullable
        MediaTranscodeParams mMediaTranscodeParams = null;

        @Nullable
        AudioTranscodeParams mAudioTranscodeParams = null;
        public boolean mForceOriginalFileUpload = false;
        boolean mSsimEnabled = false;
        int mSsimNumReports = 10;

        @Nullable
        QualityScoreProcessorFactory mQualityScoreProcessorFactory = null;
        boolean mMuteAudio = false;
        final Map<String, String> mLoggingContext = new HashMap();
        public AssetType mAssetType = AssetType.VIDEO;
        boolean mUsePrevRenderResult = false;
        long mBitRateMultiplier = 1;

        public Builder(String str) {
            this.mMediaFilePath = str;
        }
    }
}
