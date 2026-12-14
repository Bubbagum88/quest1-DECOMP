package com.facebook.fbuploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes.dex */
public final class Config {
    final DedupEvaluator mDedupEvaluator;
    final DedupPolicy mDedupPolicy;
    final FbUploaderLogger mFbUploaderLogger;

    @Nullable
    final String mFileKey;
    final boolean mIsAttemptDedupForStreaming;
    boolean mIsFNAUploadDomain;
    final boolean mIsStreamingEnabled;
    public final Namespace mNamespace;

    @Nullable
    final NetworkMonitor mNetworkMonitor;
    final long mOffset;
    public final Map<String, String> mRequestHeaders;
    final RetryEvaluator mRetryEvaluator;
    private final RetryPolicy mRetryPolicy;
    final boolean mShouldGetOffset;

    @Nullable
    public final String mUploadDomain;

    @Nullable
    final String mUploadJobVersion;

    @Nullable
    public final String mUploadRegionHint;

    public interface NetworkMonitor {
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class UploadResponseFieldType {
        public static final int CDN_URL$35f3ae35 = 1;
        public static final int MEDIA_ID$35f3ae35 = 2;
        public static final int HANDLE$35f3ae35 = 3;
        private static final /* synthetic */ int[] $VALUES$6e6d1e70 = {CDN_URL$35f3ae35, MEDIA_ID$35f3ae35, HANDLE$35f3ae35};

        public static int[] values$400c6c51() {
            return (int[]) $VALUES$6e6d1e70.clone();
        }
    }

    public enum Namespace {
        DEFAULT("up", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MESSENGER("up", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MESSENGER_IMAGE("messenger_image", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MESSENGER_ANIMATED_IMAGE("messenger_gif", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MESSENGER_VIDEO("messenger_video", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MESSENGER_VIDEO_SEGMENTED("messenger_videos", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MESSENGER_AUDIO("messenger_audio", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MESSENGER_FILE("messenger_file", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        FACEBOOK("fb_video", UploadResponseFieldType.HANDLE$35f3ae35),
        FACEBOOK_VIDEO2("fb_video2", UploadResponseFieldType.HANDLE$35f3ae35),
        FBLITE_PHOTO("fb_lite_photo", UploadResponseFieldType.HANDLE$35f3ae35),
        INSTAGRAM_VIDEO("rupload_igvideo", UploadResponseFieldType.HANDLE$35f3ae35),
        INSTAGRAM_PHOTO("rupload_igphoto", UploadResponseFieldType.HANDLE$35f3ae35),
        INSTAGRAM_SHARED_CANVAS("rupload_igphoto", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        IG_MINTABLE_PHOTO("rupload_igphoto", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        IGWB_SELFIE_CAPTCHA("rupload_igvideo", UploadResponseFieldType.HANDLE$35f3ae35),
        GRAPHQL("graphql_mutations", UploadResponseFieldType.HANDLE$35f3ae35),
        GROUPS("groups", UploadResponseFieldType.HANDLE$35f3ae35),
        FLASH("flash", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        HELIUM_UPLOAD("helium_upload", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        SPUTNIK_PHOTO("sputnik_photo", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        SPUTNIK_VIDEO("sputnik_video", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        RTC_PHOTOBOOTH("messenger_image", UploadResponseFieldType.CDN_URL$35f3ae35),
        RTC_SNAPSHOT("up", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        OCULUS_CLOUD_STORAGE("oculus_cloud_storage", UploadResponseFieldType.HANDLE$35f3ae35),
        OCULUS_ARIANE_RECORDING_UPLOAD("oculus_ariane_recording_upload", UploadResponseFieldType.HANDLE$35f3ae35),
        PAGES_MANAGER("pma", UploadResponseFieldType.HANDLE$35f3ae35),
        RELIABILITY_EVENT_LOG("reliability_event_log", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        AUTHENTICITY("authenticity_upload", UploadResponseFieldType.HANDLE$35f3ae35),
        HALO_CROWDSOURCING("halo_crowdsourcing", UploadResponseFieldType.HANDLE$35f3ae35),
        ADS_SCREEN_CAPTURE("ads_screen_capture", UploadResponseFieldType.HANDLE$35f3ae35),
        HOBBI("hobbi", UploadResponseFieldType.HANDLE$35f3ae35),
        TRANSIENT_ANALYSIS("transient_analysis", UploadResponseFieldType.HANDLE$35f3ae35),
        OCULUS_PHOTOSHUB_MEDIA("photoshub_upload_media", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        OCULUS_PHOTOSHUB_VIDEO("frl_photoshub_video_upload", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        FRL_PHOTOSHUB_MEDIA("photoshub_upload_media_frl", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        FRL_PHOTOSHUB_VIDEO("frl_photoshub_video_upload_frl", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        PORTAL_PHOTOSHUB_MEDIA("photoshub_upload_media", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        WEARABLE_PHOTOSHUB("photoshub_upload_media_ar", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        PORTAL_COMMS_SECURE_FILE_UPLOAD("secure_file_upload", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        CALIBRA("calibra", UploadResponseFieldType.HANDLE$35f3ae35),
        CALIBRA_RC("calibra_rc", UploadResponseFieldType.HANDLE$35f3ae35),
        NOVI_RC("novi_rc", UploadResponseFieldType.HANDLE$35f3ae35),
        NOVI_RC_STABLE("novi_rc_stable", UploadResponseFieldType.HANDLE$35f3ae35),
        NOVI_PROD_INTERN("novi_prod_intern", UploadResponseFieldType.HANDLE$35f3ae35),
        NOVI_PROD("novi_prod", UploadResponseFieldType.HANDLE$35f3ae35),
        STELLA_PLAYGROUND_CAPTURE("stella_playground_capture", UploadResponseFieldType.HANDLE$35f3ae35),
        FB_PHOTO("fb_photo", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        FB_PHOTO_EXPERIMENTAL("fb_photo_experimental", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        AI_DEMOS("ai_demos", UploadResponseFieldType.HANDLE$35f3ae35),
        COMPOSER_MEDIA_TEMPLATES("composer_media_templates-preview", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        WEARABLES_BACKUP("wearables_backup_uploader", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        AR_WEARABLES_BACKUP("ar_wearables_backup_uploader", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        SERVICE_MENU_UPLOADS("service_menu_uploads", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MACHINE_PERCEPTION("machine_perception", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        WEARABLES_SELFCARE_UPLOADER("wearables_selfcare_uploader", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        AR_WEARABLES_SELFCARE_UPLOADER("ar_wearables_selfcare_uploader", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        WEARABLE_SLEEP_DEBUG_UPLOADER("wearable_sleep", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        WEARABLE_UNTETHERED_RELAY_MMS_UPLOAD("wearable_untethered_relay_mms_upload", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        AR_WEARABLE_UNTETHERED_RELAY_MMS_UPLOAD("ar_wearable_untethered_relay_mms_upload", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        CATALOG_ITEM_UPLOADS("catalog_item_uploads", UploadResponseFieldType.HANDLE$35f3ae35),
        FB_AVATAR_COVER_PHOTO_UGC("fb_avatar_cover_photo_ugc", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        RP_RTC_LOG("rp_rtc_log_ondemand", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        IG_RP_RTC_LOG("rupload_igphoto", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        WEARABLES_MOTIONALGS_UPLOADER("wearables_motionalgs_uploader", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        AR_WEARABLES_MOTIONALGS_UPLOADER("ar_wearables_motionalgs_uploader", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MK_HEADER_PHOTO("rupload_igphoto", UploadResponseFieldType.MEDIA_ID$35f3ae35),
        MK_HEADER_VIDEO("rupload_igvideo", UploadResponseFieldType.MEDIA_ID$35f3ae35);

        final int mJsonResponseFieldType$35f3ae35;
        final String mUriPathElement;

        Namespace(String str, int i) {
            this.mUriPathElement = str;
            this.mJsonResponseFieldType$35f3ae35 = i;
        }
    }

    @Immutable
    public static final class RetryPolicy {
        public final int mMaxRetries = 50;
        public final int mMinBackoffMillis = 1;
        public final int mMaxBackoffMillis = 500;

        public RetryPolicy(int i, int i2, int i3) {
        }

        public RetryPolicy() {
        }
    }

    public static final class DedupPolicy {
        final int mDigestReadBlockSize;
        boolean mEnabled;
        Hash mHashType;
        public final int mMaxFailures;
        long mMaxFileSize;

        public static DedupPolicy createDisabledPolicy() {
            return new DedupPolicy(false, 0, Hash.SHA256.name(), -1L);
        }

        public DedupPolicy() {
            this(false, 0, Hash.SHA256.name(), -1L);
        }

        private DedupPolicy(boolean z, int i, String str, long j) {
            this.mEnabled = false;
            this.mDigestReadBlockSize = 0;
            this.mMaxFileSize = -1L;
            try {
                this.mHashType = Hash.valueOf(str);
            } catch (IllegalArgumentException unused) {
                this.mHashType = null;
                this.mEnabled = false;
            }
            this.mMaxFailures = 1;
        }

        @Immutable
        public enum Hash {
            SHA256("SHA-256", "sha256");

            final String mDigestInstanceString;
            final String mHeaderPrefix;

            Hash(String str, String str2) {
                this.mDigestInstanceString = str;
                this.mHeaderPrefix = str2;
            }
        }
    }

    public final boolean shouldRetry() {
        RetryEvaluator retryEvaluator = this.mRetryEvaluator;
        int i = retryEvaluator.mRetryCount;
        retryEvaluator.mRetryCount = i + 1;
        return i < retryEvaluator.mRetryPolicy.mMaxRetries;
    }

    public final int millisToRetry() {
        RetryEvaluator retryEvaluator = this.mRetryEvaluator;
        int i = retryEvaluator.mCurrentBackoff;
        retryEvaluator.mCurrentBackoff = Math.min(retryEvaluator.mCurrentBackoff << 1, retryEvaluator.mRetryPolicy.mMaxBackoffMillis);
        return i;
    }

    public final String getNamespaceUriPathElement() {
        return this.mNamespace.mUriPathElement;
    }

    public Config(Builder builder) {
        this.mNamespace = builder.mNamespace;
        this.mRequestHeaders = builder.mRequestHeaders;
        this.mRetryPolicy = builder.mRetryPolicy;
        this.mRetryEvaluator = builder.mRetryEvaluator;
        this.mDedupPolicy = builder.mDedupPolicy;
        this.mDedupEvaluator = builder.mDedupEvaluator;
        this.mUploadJobVersion = builder.mUploadJobVersion;
        this.mUploadDomain = builder.mUploadDomain;
        this.mUploadRegionHint = builder.mUploadRegionHint;
        this.mIsFNAUploadDomain = builder.mIsFNAUploadDomain;
        this.mNetworkMonitor = builder.mNetworkMonitor;
        this.mIsStreamingEnabled = builder.mIsStreamingEnabled;
        this.mIsAttemptDedupForStreaming = builder.mIsAttemptDedupForStreaming;
        this.mShouldGetOffset = builder.mShouldGetOffset;
        this.mFbUploaderLogger = builder.mFbUploaderLogger;
        this.mOffset = builder.mOffset;
        this.mFileKey = builder.mFileKey;
    }

    public static final class Builder {
        public DedupEvaluator mDedupEvaluator;
        public DedupPolicy mDedupPolicy;
        FbUploaderLogger mFbUploaderLogger;

        @Nullable
        String mFileKey;
        boolean mIsAttemptDedupForStreaming;
        public boolean mIsFNAUploadDomain;
        public boolean mIsStreamingEnabled;
        public Namespace mNamespace;

        @Nullable
        NetworkMonitor mNetworkMonitor;
        long mOffset;
        public Map<String, String> mRequestHeaders;
        public RetryEvaluator mRetryEvaluator;
        public RetryPolicy mRetryPolicy;
        boolean mShouldGetOffset;

        @Nullable
        public String mUploadDomain;

        @Nullable
        String mUploadJobVersion;

        @Nullable
        String mUploadRegionHint;

        public Builder(Namespace namespace) {
            this.mRequestHeaders = new HashMap();
            this.mRetryPolicy = new RetryPolicy();
            this.mRetryEvaluator = new RetryEvaluator(this.mRetryPolicy);
            this.mDedupPolicy = DedupPolicy.createDisabledPolicy();
            this.mDedupEvaluator = new DedupEvaluator(this.mDedupPolicy);
            this.mUploadJobVersion = null;
            this.mUploadDomain = null;
            this.mUploadRegionHint = null;
            this.mIsFNAUploadDomain = false;
            this.mNetworkMonitor = null;
            this.mIsStreamingEnabled = false;
            this.mIsAttemptDedupForStreaming = false;
            this.mShouldGetOffset = true;
            this.mOffset = 0L;
            this.mFileKey = null;
            this.mFbUploaderLogger = null;
            this.mNamespace = namespace;
        }

        public Builder() {
            this.mRequestHeaders = new HashMap();
            this.mRetryPolicy = new RetryPolicy();
            this.mRetryEvaluator = new RetryEvaluator(this.mRetryPolicy);
            this.mDedupPolicy = DedupPolicy.createDisabledPolicy();
            this.mDedupEvaluator = new DedupEvaluator(this.mDedupPolicy);
            this.mUploadJobVersion = null;
            this.mUploadDomain = null;
            this.mUploadRegionHint = null;
            this.mIsFNAUploadDomain = false;
            this.mNetworkMonitor = null;
            this.mIsStreamingEnabled = false;
            this.mIsAttemptDedupForStreaming = false;
            this.mShouldGetOffset = true;
            this.mOffset = 0L;
            this.mFileKey = null;
            this.mFbUploaderLogger = null;
        }

        public Builder(Config config) {
            this.mRequestHeaders = new HashMap();
            this.mRetryPolicy = new RetryPolicy();
            this.mRetryEvaluator = new RetryEvaluator(this.mRetryPolicy);
            this.mDedupPolicy = DedupPolicy.createDisabledPolicy();
            this.mDedupEvaluator = new DedupEvaluator(this.mDedupPolicy);
            this.mUploadJobVersion = null;
            this.mUploadDomain = null;
            this.mUploadRegionHint = null;
            this.mIsFNAUploadDomain = false;
            this.mNetworkMonitor = null;
            this.mIsStreamingEnabled = false;
            this.mIsAttemptDedupForStreaming = false;
            this.mShouldGetOffset = true;
            this.mOffset = 0L;
            this.mFileKey = null;
            this.mFbUploaderLogger = null;
            this.mNamespace = config.mNamespace;
            this.mRequestHeaders.putAll(config.mRequestHeaders);
            this.mRetryPolicy = config.mRetryPolicy;
            this.mRetryEvaluator = new RetryEvaluator(config.mRetryPolicy);
            this.mDedupPolicy = config.mDedupPolicy;
            this.mDedupEvaluator = new DedupEvaluator(config.mDedupPolicy);
            this.mUploadJobVersion = config.mUploadJobVersion;
            this.mUploadDomain = config.mUploadDomain;
            this.mUploadRegionHint = config.mUploadRegionHint;
            this.mIsFNAUploadDomain = config.mIsFNAUploadDomain;
            this.mNetworkMonitor = config.mNetworkMonitor;
            this.mIsStreamingEnabled = config.mIsStreamingEnabled;
            this.mIsAttemptDedupForStreaming = config.mIsAttemptDedupForStreaming;
            this.mShouldGetOffset = config.mShouldGetOffset;
            this.mFbUploaderLogger = config.mFbUploaderLogger;
            this.mOffset = config.mOffset;
            this.mFileKey = config.mFileKey;
        }

        public final Config build() {
            return new Config(this);
        }
    }
}
