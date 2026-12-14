package com.facebook.videolite.uploader;

import android.content.Context;
import com.facebook.cameracore.common.Size;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.fbuploader.EventLogger;
import com.facebook.fbuploader.FbUploader;
import com.facebook.fbuploader.FbUploaderImpl;
import com.facebook.fbuploader.MediaUploadLogger;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.Token;
import com.facebook.videolite.base.creativetools.CreativeToolsProvider;
import com.facebook.videolite.base.logs.Logs;
import com.facebook.videolite.base.thread.ExecutorType;
import com.facebook.videolite.logView.LogViewReporter;
import com.facebook.videolite.logger.EnhancedEventLogger;
import com.facebook.videolite.logger.MediaFlowLogger;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import com.facebook.videolite.transcoder.base.MediaTranscodeParams;
import com.facebook.videolite.transcoder.base.TempFileProvider;
import com.facebook.videolite.transcoder.base.Transcoder;
import com.facebook.videolite.transcoder.base.composition.MediaComposition;
import com.facebook.videolite.transcoder.base.composition.MediaCompositionFeatureExtractor;
import com.facebook.videolite.uploader.MediaUploadLogContext;
import com.facebook.videolite.uploader.UploadSettingsRequest;
import com.facebook.videolite.uploader.VideoUploadLoggingUtil;
import com.facebook.videolite.uploader.backup.BackupManager;
import com.facebook.videolite.uploader.qualityScore.QualityScoreProcessor;
import com.facebook.videolite.uploader.qualityScore.QualityScoreProcessorFactory;
import com.facebook.videolite.uploader.servercreativetools.ServerCreativeToolsParams;
import com.facebook.videolite.uploader.servercreativetools.ServerCreativeToolsStrategy;
import com.facebook.videolite.util.Util;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import java.io.File;
import java.lang.Thread;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.atomic.AtomicReference;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class MediaUploader {
    private BackupFileLoader mBackupFileLoader;
    private BackupManager mBackupManager;
    private final Context mContext;
    MediaUploadStrategy mCurrentStrategy;
    private int mCurrentStrategyIndex;
    private final EventLogger mEventLogger;
    private final FbUploader mFbUploader;
    private boolean mIsStarted;
    private VideoUploadLifecycleListener mLifecycleListener;
    private final VideoUploadListener mListener;
    private MediaComposition mLocalMediaComposition;
    private MediaFlowLogger mMediaFlowLogger;
    private MediaMetadata mMediaMetadata;
    private MediaUploadLogContext mMediaUploadLogContext;
    MediaUploadParams mMediaUploadParams;
    private PersistentStore mPersistentStore;
    final QualityScoreProcessor mQualityScoreProcessor;
    private MediaComposition mRequestedMediaComposition;
    private File mSourceFile;
    private List<MediaUploadStrategy> mStrategies;
    private TempFileProvider mTempFileProvider;
    private VideoUploadToken mToken;
    private final Transcoder mTranscoder;
    private UploadProtocolFactory mUploadProtocolFactory;
    private VideoUploadExperiment mVideoUploadExperiment;
    private final String mWaterfallId;
    ExecutorService mWorkerExecutor;
    private VideoUploadLoggingUtil.CrashRecoveryStatus mCrashRecoveryStatus = VideoUploadLoggingUtil.CrashRecoveryStatus.NO_RECORD;
    private final MediaUploaderUncaughtExceptionHandler mUncaughtExceptionHandler = new MediaUploaderUncaughtExceptionHandler(this);

    public MediaUploader(String str, Context context, VideoUploadListener videoUploadListener, EventLogger eventLogger, MediaUploadParams mediaUploadParams) {
        String str2;
        this.mContext = context;
        this.mWaterfallId = str;
        this.mMediaUploadParams = mediaUploadParams;
        this.mVideoUploadExperiment = this.mMediaUploadParams.mVideoUploadExperiment;
        this.mTempFileProvider = this.mMediaUploadParams.mTempFileProvider;
        this.mFbUploader = new FbUploaderImpl(mediaUploadParams.mHttpRequestExecutor);
        if (this.mMediaUploadParams.mDataSource == null) {
            this.mRequestedMediaComposition = null;
            this.mTranscoder = new Transcoder(createExecutorService(ExecutorType.TRANSCODER_QUEUE, null), this.mMediaUploadParams.mLogViewReporter);
            this.mWorkerExecutor = createExecutorService(ExecutorType.UPLOADER_FLOW, this.mUncaughtExceptionHandler);
            this.mListener = videoUploadListener;
            EnhancedEventLogger enhancedEventLogger = new EnhancedEventLogger(eventLogger);
            enhancedEventLogger.mNetworkStatusProvider = mediaUploadParams.mNetworkStatusProvider;
            enhancedEventLogger.mAppStateProvider = mediaUploadParams.mAppStateProvider;
            enhancedEventLogger.mBatteryInfoProvider = mediaUploadParams.mBatteryInfoProvider;
            enhancedEventLogger.mInternetStatusProvider = mediaUploadParams.mInternetStatusProvider;
            this.mEventLogger = enhancedEventLogger;
            MediaUploadLogContext mediaUploadLogContext = new MediaUploadLogContext(str, this.mMediaUploadParams.mMediaFilePath, this.mRequestedMediaComposition, this.mMediaUploadParams.mLoggingContext);
            MediaUploadParams mediaUploadParams2 = this.mMediaUploadParams;
            mediaUploadLogContext.mIsVideo = mediaUploadParams2.mAssetType == AssetType.VIDEO;
            Map<String, String> map = mediaUploadLogContext.mMap;
            AssetType assetType = mediaUploadParams2.mAssetType;
            int i = MediaUploadLogContext.AnonymousClass1.$SwitchMap$com$facebook$videolite$uploader$AssetType[assetType.ordinal()];
            if (i != 1) {
                str2 = i != 2 ? assetType.mName : "photo";
            } else {
                str2 = "video";
            }
            map.put("media_type", str2);
            MediaTranscodeParams mediaTranscodeParams = mediaUploadParams2.mMediaTranscodeParams;
            if (mediaUploadLogContext.mIsVideo && mediaTranscodeParams != null) {
                mediaUploadLogContext.mMap.put("is_video_with_effects", Boolean.toString(mediaTranscodeParams.isVideoWithEffects()));
                if (mediaTranscodeParams.cropRectangle != null) {
                    mediaUploadLogContext.mMap.put("video_crop_rectangle", mediaTranscodeParams.cropRectangle.toString());
                }
                mediaUploadLogContext.mMap.put("is_mirror_mode_specified", Boolean.toString(mediaTranscodeParams.isMirrorModeSpecified()));
                mediaUploadLogContext.mMap.put("video_output_rotation_angle", Integer.toString(mediaTranscodeParams.outputVideoRotationDegreesClockwise));
            }
            if (mediaUploadParams2.mOriginalPhotoSize != null) {
                Map<String, String> map2 = mediaUploadLogContext.mMap;
                Size size = mediaUploadParams2.mOriginalPhotoSize;
                throw null;
            }
            if (mediaUploadParams2.mPreparedMediaSize != null) {
                Map<String, String> map3 = mediaUploadLogContext.mMap;
                Size size2 = mediaUploadParams2.mPreparedMediaSize;
                throw null;
            }
            mediaUploadLogContext.mMap.put(AssetContract.AssetTableColumns.ASSET_TYPE, mediaUploadParams2.mAssetType.name());
            if (mediaUploadLogContext.mIsVideo) {
                long j = mediaUploadParams2.mTrimStartMs;
                long j2 = mediaUploadParams2.mTrimEndMs;
                if (mediaUploadLogContext.mIsVideo) {
                    mediaUploadLogContext.mStartTrimTimeMs = j;
                    mediaUploadLogContext.mEndTrimTimeMs = j2;
                    mediaUploadLogContext.mMap.put("video_trim_start_time_ms", Long.toString(j));
                    mediaUploadLogContext.mMap.put("video_trim_end_time_ms", Long.toString(j2));
                    mediaUploadLogContext.mMap.put("is_video_trim", Boolean.toString(j > 0 || j2 > 0));
                }
                boolean z = mediaUploadParams2.mMuteAudio;
                if (mediaUploadLogContext.mIsVideo) {
                    mediaUploadLogContext.mMap.put("is_video_muted", Boolean.toString(z));
                }
            }
            mediaUploadLogContext.mMap.put("usable_space_in_device", Long.toString(Util.getAvailableInternalStorageSize()));
            mediaUploadLogContext.mMap.put("total_space_in_device", Long.toString(Util.getTotalInternalStorageSize()));
            MediaComposition mediaComposition = this.mRequestedMediaComposition;
            if (mediaComposition != null) {
                JSONObject jSONObject = new MediaCompositionFeatureExtractor(mediaComposition).features;
                if (jSONObject.length() > 0) {
                    mediaUploadLogContext.mMap.put("creation_feature_params", jSONObject.toString());
                }
            }
            this.mMediaUploadLogContext = mediaUploadLogContext;
            this.mLifecycleListener = mediaUploadParams.mVideoUploadLifecycleListener;
            this.mStrategies = new ArrayList();
            this.mBackupFileLoader = new BackupFileLoader(this.mWaterfallId, this.mContext, this.mBackupManager);
            Logs logs = Logs.getInstance();
            logs.mDisable = true;
            logs.mLogs.clear();
            if (!this.mMediaUploadParams.mSsimEnabled) {
                this.mQualityScoreProcessor = null;
                return;
            }
            QualityScoreProcessorFactory qualityScoreProcessorFactory = this.mMediaUploadParams.mQualityScoreProcessorFactory;
            this.mMediaUploadParams.mExecutorServiceFactory.createExecutorService(ExecutorType.QUALITY_SCORE, this.mUncaughtExceptionHandler);
            this.mQualityScoreProcessor = qualityScoreProcessorFactory.createQualityScoreProcessor$69520c9d();
            return;
        }
        DataSource dataSource = this.mMediaUploadParams.mDataSource;
        throw null;
    }

    public final synchronized Token upload() {
        if (this.mToken != null) {
            throw new IllegalStateException("upload can be called only one time!");
        }
        this.mToken = new VideoUploadToken(this);
        this.mWorkerExecutor.execute(new Runnable() { // from class: com.facebook.videolite.uploader.MediaUploader.1
            @Override // java.lang.Runnable
            public final void run() {
                try {
                    MediaUploader.this.doUpload();
                } catch (Exception e) {
                    LogViewReporter logViewReporter = MediaUploader.this.mMediaUploadParams.mLogViewReporter;
                    MediaUploader.this.onUploadFailure(e);
                }
            }
        });
        return this.mToken;
    }

    /* JADX WARN: Can't wrap try/catch for region: R(23:9|(20:13|14|(1:20)|21|(1:23)(2:150|(2:152|(1:156))(2:157|158))|24|(5:139|140|(1:142)|143|(2:145|(1:147)(1:148)))|26|27|28|(1:30)(2:131|(1:133)(2:134|(1:136)(1:137)))|31|32|(1:34)(1:129)|35|(2:37|(3:39|(1:43)|44))|45|(2:47|(1:49))|50|(3:52|53|54)(6:56|(1:(1:59)(3:64|(1:66)|67))(2:68|(1:70)(2:71|(1:73)(9:74|(10:76|(4:78|(1:80)(1:126)|81|(15:89|(2:94|(9:96|(1:98)(1:109)|99|(3:101|(1:103)(1:105)|104)|106|(1:108)|61|62|63))|110|(2:112|(1:114)(9:124|(9:120|(1:123)|122|(0)|106|(0)|61|62|63)|119|(0)|106|(0)|61|62|63))(1:125)|115|(1:117)|120|(0)|122|(0)|106|(0)|61|62|63)(1:88))|127|119|(0)|106|(0)|61|62|63)|128|(0)|106|(0)|61|62|63)))|60|61|62|63))|159|(1:161)(1:162)|14|(3:16|18|20)|21|(0)(0)|24|(0)|26|27|28|(0)(0)|31|32|(0)(0)|35|(0)|45|(0)|50|(0)(0)) */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x018d, code lost:
    
        r0 = r20.mMediaUploadParams.mLogViewReporter;
     */
    /* JADX WARN: Removed duplicated region for block: B:101:0x0429 A[Catch: all -> 0x0460, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:108:0x0447 A[Catch: all -> 0x0460, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:123:0x040b A[Catch: all -> 0x0460, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:129:0x01c4 A[Catch: all -> 0x0460, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:131:0x015d A[Catch: IOException | RuntimeException -> 0x018d, all -> 0x0460, TryCatch #2 {IOException | RuntimeException -> 0x018d, blocks: (B:28:0x0142, B:30:0x0146, B:31:0x018a, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b), top: B:27:0x0142, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:139:0x00ee A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:150:0x0087 A[Catch: all -> 0x0460, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0081 A[Catch: all -> 0x0460, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0146 A[Catch: IOException | RuntimeException -> 0x018d, all -> 0x0460, TryCatch #2 {IOException | RuntimeException -> 0x018d, blocks: (B:28:0x0142, B:30:0x0146, B:31:0x018a, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b), top: B:27:0x0142, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x01a6 A[Catch: all -> 0x0460, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x01d3 A[Catch: all -> 0x0460, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x029a A[Catch: all -> 0x0460, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x02c0 A[Catch: all -> 0x0460, TRY_LEAVE, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x02c5 A[Catch: all -> 0x0460, TRY_ENTER, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:7:0x0017, B:9:0x002e, B:13:0x0037, B:14:0x005a, B:16:0x0062, B:18:0x0068, B:20:0x0070, B:21:0x0078, B:23:0x0081, B:24:0x00d9, B:140:0x00ee, B:142:0x00f8, B:143:0x00fb, B:145:0x0105, B:147:0x0115, B:148:0x0126, B:26:0x013f, B:28:0x0142, B:30:0x0146, B:31:0x018a, B:32:0x0191, B:34:0x01a6, B:35:0x01cf, B:37:0x01d3, B:39:0x01f3, B:41:0x0258, B:43:0x0262, B:44:0x027e, B:45:0x0282, B:47:0x029a, B:49:0x02a4, B:50:0x02ae, B:52:0x02c0, B:56:0x02c5, B:59:0x02e9, B:61:0x044e, B:64:0x02f1, B:66:0x02f5, B:67:0x0301, B:68:0x0309, B:70:0x030d, B:71:0x031e, B:73:0x0322, B:74:0x0329, B:76:0x032f, B:78:0x0333, B:80:0x0337, B:81:0x033d, B:83:0x0343, B:86:0x0349, B:88:0x034f, B:89:0x0375, B:91:0x0379, B:94:0x037e, B:96:0x0382, B:98:0x0388, B:99:0x038d, B:101:0x0429, B:103:0x042f, B:104:0x0434, B:105:0x0432, B:106:0x043f, B:108:0x0447, B:109:0x038b, B:110:0x03b9, B:112:0x03c1, B:117:0x03e3, B:120:0x03e9, B:123:0x040b, B:129:0x01c4, B:131:0x015d, B:133:0x0165, B:134:0x0173, B:136:0x017b, B:138:0x018d, B:149:0x0137, B:150:0x0087, B:152:0x008d, B:154:0x0095, B:156:0x009d, B:157:0x0456, B:158:0x045b, B:159:0x003a, B:161:0x003e, B:162:0x0052, B:163:0x045c, B:164:0x045f), top: B:3:0x0003, inners: #1, #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    synchronized void doUpload() throws java.io.IOException, com.facebook.videolite.transcoder.base.reconstructor.MediaCompositionMutationException, com.facebook.videolite.util.ValidationException {
        /*
            Method dump skipped, instructions count: 1125
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.videolite.uploader.MediaUploader.doUpload():void");
    }

    synchronized void onCreateStrategiesComplete(List<StrategyConfig> list) {
        if (list != null) {
            if (!list.isEmpty()) {
                this.mStrategies.addAll(createStrategies(list));
                this.mCurrentStrategy = this.mStrategies.get(this.mCurrentStrategyIndex);
                this.mIsStarted = true;
                this.mCurrentStrategy.upload();
                return;
            }
        }
        onUploadFailure(new Exception("Strategy config list is empty"));
    }

    private ExecutorService createExecutorService(ExecutorType executorType, Thread.UncaughtExceptionHandler uncaughtExceptionHandler) {
        return this.mMediaUploadParams.mExecutorServiceFactory.createExecutorService(executorType, uncaughtExceptionHandler);
    }

    private List<MediaUploadStrategy> createStrategies(List<StrategyConfig> list) {
        long j;
        VideoUploadListener videoUploadListener;
        MediaComposition mediaComposition;
        ServerCreativeToolsStrategy serverCreativeToolsStrategy;
        Iterator<StrategyConfig> it;
        ServerCreativeToolsStrategy serverCreativeToolsStrategy2;
        MediaUploadStrategy segmentedMediaUploadStrategy;
        String path;
        ArrayList arrayList = new ArrayList();
        Iterator<StrategyConfig> it2 = list.iterator();
        while (it2.hasNext()) {
            StrategyConfig next = it2.next();
            UploadMode uploadMode = next.mUploadMode;
            Map<String, String> asMap = this.mMediaUploadLogContext.asMap();
            MediaMetadata mediaMetadata = this.mMediaMetadata;
            MediaTranscodeParams mediaTranscodeParams = next.mMediaTranscodeParams;
            boolean z = next.mIsStreamingEnabled;
            HashMap hashMap = new HashMap(asMap);
            byte b = 0;
            if (uploadMode == UploadMode.RAW) {
                hashMap.put("target_upload_settings_mode", "raw");
            } else {
                if (mediaTranscodeParams != null) {
                    j = ((mediaMetadata.durationMs / 1000) * mediaTranscodeParams.getBitRate()) / 8;
                } else {
                    j = mediaMetadata.fileSizeBytes;
                }
                hashMap.put("target_upload_settings_mode", "transcode");
                hashMap.put("estimated_resized_file_size", Long.toString(j));
                hashMap.put("is_streaming_transcode", Boolean.toString(z));
                hashMap.put("video_transcode_is_segmented", Boolean.toString(uploadMode == UploadMode.SEGMENTED_TRANSCODE));
            }
            MediaUploadLogger mediaUploadLogger = new MediaUploadLogger(hashMap, this.mEventLogger);
            VideoUploadListener strategyListener = new StrategyListener(mediaUploadLogger);
            MediaTranscodeParams mediaTranscodeParams2 = next.mMediaTranscodeParams;
            MediaComposition mediaComposition2 = this.mRequestedMediaComposition;
            if (VideoUploadUtil.useServerCreativeToolsFlow(this.mMediaUploadParams)) {
                VideoUploadExperiment videoUploadExperiment = this.mMediaUploadParams.mVideoUploadExperiment;
                StrategyListener strategyListener2 = new StrategyListener(mediaUploadLogger);
                ExecutorService executorService = this.mWorkerExecutor;
                VideoUploadExperiment videoUploadExperiment2 = this.mMediaUploadParams.mVideoUploadExperiment;
                ServerRequestDataProvider requestDataProvider = this.mMediaUploadParams.mServerRequestDispatcherFactory.create(UploadMode.SEGMENTED_TRANSCODE).getRequestDataProvider();
                ServerCreativeToolsParams serverCreativeToolsParams = new ServerCreativeToolsParams((CreativeToolsProvider) Preconditions.checkNotNull(this.mMediaUploadParams.mCreativeToolsProvider));
                String sessionId = this.mMediaUploadLogContext.getSessionId();
                MediaUploadParams mediaUploadParams = this.mMediaUploadParams;
                ServerCreativeToolsStrategy serverCreativeToolsStrategy3 = new ServerCreativeToolsStrategy(sessionId, mediaUploadParams, this.mFbUploader, serverCreativeToolsParams, mediaUploadParams.mHttpRequestExecutor, requestDataProvider, strategyListener2, executorService, this.mMediaMetadata);
                VideoUploadListener mediaUploadStrategyAsyncListener = new MediaUploadStrategyAsyncListener(new ServerCreativeToolsStrategy.StrategyListener(serverCreativeToolsStrategy3, b), serverCreativeToolsStrategy3.mCallbackExecutorService);
                if (VideoUploadUtil.useServerCreativeToolsVideoTrackRendering(this.mMediaUploadParams) && mediaTranscodeParams2 != null) {
                    mediaTranscodeParams2.glRenderers = null;
                }
                videoUploadListener = mediaUploadStrategyAsyncListener;
                mediaComposition = this.mLocalMediaComposition;
                serverCreativeToolsStrategy = serverCreativeToolsStrategy3;
            } else {
                videoUploadListener = strategyListener;
                mediaComposition = mediaComposition2;
                serverCreativeToolsStrategy = null;
            }
            if (uploadMode == UploadMode.RAW) {
                UploadProtocolFactory uploadProtocolFactory = this.mUploadProtocolFactory;
                MediaUploadParams mediaUploadParams2 = this.mMediaUploadParams;
                if (mediaUploadParams2.mUsePrevRenderResult) {
                    path = (String) Preconditions.checkNotNull(this.mMediaUploadParams.mOutputFilePath);
                } else {
                    path = this.mSourceFile.getPath();
                }
                segmentedMediaUploadStrategy = new RawMediaUploadStrategy(mediaUploadParams2, path, this.mMediaUploadLogContext.asMap(), this.mEventLogger, videoUploadListener, uploadProtocolFactory, this.mMediaMetadata);
                it = it2;
                serverCreativeToolsStrategy2 = serverCreativeToolsStrategy;
            } else {
                it = it2;
                serverCreativeToolsStrategy2 = serverCreativeToolsStrategy;
                segmentedMediaUploadStrategy = new SegmentedMediaUploadStrategy(this.mSourceFile.getPath(), this.mMediaMetadata, this.mMediaUploadParams, this.mMediaUploadLogContext.asMap(), this.mEventLogger, this.mTranscoder, videoUploadListener, mediaTranscodeParams2, uploadMode, next.mIsStreamingEnabled, next.mShouldEnableVideoSegmentationMode, next.mTargetSegmentDurationUs, next.mMinSegmentDurationUs, this.mUploadProtocolFactory, this.mPersistentStore, this.mCurrentStrategyIndex, this.mWorkerExecutor, this.mMediaUploadParams.mAssetType, mediaComposition);
            }
            if (serverCreativeToolsStrategy2 != null) {
                serverCreativeToolsStrategy2.setStrategy(segmentedMediaUploadStrategy);
            }
            arrayList.add(segmentedMediaUploadStrategy);
            it2 = it;
        }
        return arrayList;
    }

    synchronized void onStrategyFailure(Exception exc) {
        int indexOf = this.mStrategies.indexOf(this.mCurrentStrategy) + 1;
        if (indexOf < this.mStrategies.size()) {
            this.mCurrentStrategy = this.mStrategies.get(indexOf);
            this.mCurrentStrategyIndex = indexOf;
            saveState();
            this.mCurrentStrategy.upload();
            return;
        }
        onUploadFailure(exc);
    }

    synchronized void onUploadFailure(Exception exc) {
        if (this.mMediaFlowLogger != null) {
            this.mMediaFlowLogger.logEvent("media_upload_flow_fatal", exc);
        }
        if (!this.mIsStarted) {
            MediaUploadLogger mediaUploadLogger = new MediaUploadLogger(this.mMediaUploadLogContext.asMap(), this.mEventLogger);
            mediaUploadLogger.logStart();
            mediaUploadLogger.logFail(exc);
        }
        this.mListener.onFailure(exc);
        onUploadStopped();
        this.mToken.notifyResult();
    }

    synchronized void onStrategySuccess(VideoUploaderResult videoUploaderResult) {
        if (this.mMediaFlowLogger != null) {
            this.mMediaFlowLogger.logEvent("media_upload_flow_success", null);
        }
        this.mListener.onSuccess(videoUploaderResult);
        onUploadStopped();
        this.mToken.notifyResult();
    }

    synchronized void logCancelFlowEvent() {
        if (this.mMediaFlowLogger != null) {
            this.mMediaFlowLogger.logEvent("media_upload_flow_cancel", null);
        }
    }

    synchronized void onStrategyCancel(Exception exc) {
        this.mListener.onCancelled(exc);
        onUploadStopped();
        this.mToken.notifyResult();
    }

    private void onUploadStopped() {
        BackupManager backupManager = this.mBackupManager;
        if (backupManager != null) {
            backupManager.performCleanupAsync(this.mContext);
        }
        this.mUncaughtExceptionHandler.cleanUp();
    }

    synchronized void onStrategyProgress(float f) {
        this.mListener.onProgress(f);
    }

    class StrategyListener implements VideoUploadListener<VideoUploaderResult, Exception> {
        private final MediaUploadLogger mMediaUploadLogger;

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final /* bridge */ /* synthetic */ void onCancelled(Exception exc) {
            this.mMediaUploadLogger.logEvent("media_upload_cancel");
            MediaUploader.this.onStrategyCancel(exc);
            if (MediaUploader.this.mQualityScoreProcessor != null) {
                QualityScoreProcessor qualityScoreProcessor = MediaUploader.this.mQualityScoreProcessor;
            }
        }

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final /* bridge */ /* synthetic */ void onFailure(Exception exc) {
            Exception exc2 = exc;
            this.mMediaUploadLogger.logFail(exc2);
            MediaUploader.this.onStrategyFailure(exc2);
            if (MediaUploader.this.mQualityScoreProcessor != null) {
                QualityScoreProcessor qualityScoreProcessor = MediaUploader.this.mQualityScoreProcessor;
            }
        }

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final /* bridge */ /* synthetic */ void onSuccess(VideoUploaderResult videoUploaderResult) {
            this.mMediaUploadLogger.logEvent("media_upload_success");
            MediaUploader.this.onStrategySuccess(videoUploaderResult);
            if (MediaUploader.this.mQualityScoreProcessor != null) {
                QualityScoreProcessor qualityScoreProcessor = MediaUploader.this.mQualityScoreProcessor;
            }
        }

        public StrategyListener(MediaUploadLogger mediaUploadLogger) {
            this.mMediaUploadLogger = mediaUploadLogger;
        }

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final void onStart() {
            this.mMediaUploadLogger.logStart();
            if (MediaUploader.this.mQualityScoreProcessor != null) {
                QualityScoreProcessor qualityScoreProcessor = MediaUploader.this.mQualityScoreProcessor;
            }
        }

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final void onProgress(float f) {
            MediaUploader.this.onStrategyProgress(f);
        }
    }

    class UploadSettingsListener implements UploadSettingsRequest.UploadSettingsListener {
        private UploadSettingsListener() {
        }

        /* synthetic */ UploadSettingsListener(MediaUploader mediaUploader, byte b) {
            this();
        }

        @Override // com.facebook.videolite.uploader.UploadSettingsRequest.UploadSettingsListener
        public final void onComplete(List<StrategyConfig> list) {
            MediaUploader.this.onCreateStrategiesComplete(list);
        }
    }

    private synchronized void saveState() {
        if (this.mPersistentStore != null) {
            try {
                PersistentStore persistentStore = this.mPersistentStore;
                JSONObject jSONObject = new JSONObject();
                jSONObject.put("mCurrentStrategyIndex", this.mCurrentStrategyIndex);
                jSONObject.put("libraryConfigHashCode", calculateHashForParams());
                try {
                    persistentStore.mPersistentJSON.put("video_uploader", jSONObject);
                    persistentStore.writeToDataStore();
                } catch (JSONException e) {
                    throw new PersistentStoreException("Failed to update MediaUploader data", e);
                }
            } catch (PersistentStoreException | JSONException unused) {
                LogViewReporter logViewReporter = this.mMediaUploadParams.mLogViewReporter;
            }
        }
    }

    private String calculateHashForParams() {
        return Arrays.toString(new Object[]{Long.valueOf(this.mMediaUploadParams.mTrimStartMs), Long.valueOf(this.mMediaUploadParams.mTrimEndMs), Boolean.valueOf(this.mMediaUploadParams.mMuteAudio), this.mMediaUploadParams.mMediaTranscodeParams, this.mMediaUploadParams.mStrategyConfigs});
    }

    static class MediaUploaderUncaughtExceptionHandler implements Thread.UncaughtExceptionHandler {
        private AtomicReference<MediaUploader> mMediaUploaderRef;

        public MediaUploaderUncaughtExceptionHandler(MediaUploader mediaUploader) {
            this.mMediaUploaderRef = new AtomicReference<>(mediaUploader);
        }

        @Override // java.lang.Thread.UncaughtExceptionHandler
        public final void uncaughtException(Thread thread, Throwable th) {
            MediaUploader mediaUploader = this.mMediaUploaderRef.get();
            if (mediaUploader != null) {
                LogViewReporter logViewReporter = mediaUploader.mMediaUploadParams.mLogViewReporter;
                new Exception(th);
                mediaUploader.onUploadFailure(new Exception(th));
            }
        }

        public final void cleanUp() {
            this.mMediaUploaderRef.set(null);
        }
    }

    @Nullsafe(Nullsafe.Mode.LOCAL)
    public static class BackupFileLoader {
        private final BackupManager mBackupManager;
        private final Context mContext;
        private final String mWaterfallId;

        public BackupFileLoader(String str, Context context, BackupManager backupManager) {
            this.mContext = context;
            this.mWaterfallId = str;
            this.mBackupManager = backupManager;
        }

        public final File loadBackupFileIfNecessary(String str) {
            if (this.mBackupManager != null && !Util.isContentPath(str)) {
                File file = new File(str);
                File existingBackupFile = BackupManager.getExistingBackupFile(this.mContext, this.mWaterfallId, str);
                if (!Util.isFileAccessible(file)) {
                    return existingBackupFile;
                }
                if (existingBackupFile == null) {
                    this.mBackupManager.backupFileAsync(this.mContext, this.mWaterfallId, str);
                }
            }
            return null;
        }
    }
}
