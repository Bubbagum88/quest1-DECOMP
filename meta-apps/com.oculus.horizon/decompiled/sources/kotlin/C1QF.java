package kotlin;

import com.oculus.graphql.oculus.calls.VRProfileType;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1QF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1QF {
    public static final /* synthetic */ C1QF[] $VALUES;
    public static final C1QF ADS_SCREEN_CAPTURE;
    public static final C1QF AI_DEMOS;
    public static final C1QF AR_WEARABLES_BACKUP;
    public static final C1QF AR_WEARABLES_MOTIONALGS_UPLOADER;
    public static final C1QF AR_WEARABLES_SELFCARE_UPLOADER;
    public static final C1QF AR_WEARABLE_UNTETHERED_RELAY_MMS_UPLOAD;
    public static final C1QF AUTHENTICITY;
    public static final C1QF CALIBRA;
    public static final C1QF CALIBRA_RC;
    public static final C1QF CATALOG_ITEM_UPLOADS;
    public static final C1QF COMPOSER_MEDIA_TEMPLATES;
    public static final C1QF DEFAULT;
    public static final C1QF FACEBOOK;
    public static final C1QF FACEBOOK_VIDEO2;
    public static final C1QF FBLITE_PHOTO;
    public static final C1QF FB_AVATAR_COVER_PHOTO_UGC;
    public static final C1QF FB_PHOTO;
    public static final C1QF FB_PHOTO_EXPERIMENTAL;
    public static final C1QF FLASH;
    public static final C1QF FRL_PHOTOSHUB_MEDIA;
    public static final C1QF FRL_PHOTOSHUB_VIDEO;
    public static final C1QF GRAPHQL;
    public static final C1QF GROUPS;
    public static final C1QF HALO_CROWDSOURCING;
    public static final C1QF HELIUM_UPLOAD;
    public static final C1QF HOBBI;
    public static final C1QF IGWB_SELFIE_CAPTCHA;
    public static final C1QF IG_MINTABLE_PHOTO;
    public static final C1QF IG_RP_RTC_LOG;
    public static final C1QF INSTAGRAM_PHOTO;
    public static final C1QF INSTAGRAM_SHARED_CANVAS;
    public static final C1QF INSTAGRAM_VIDEO;
    public static final C1QF MACHINE_PERCEPTION;
    public static final C1QF MESSENGER;
    public static final C1QF MESSENGER_ANIMATED_IMAGE;
    public static final C1QF MESSENGER_AUDIO;
    public static final C1QF MESSENGER_FILE;
    public static final C1QF MESSENGER_IMAGE;
    public static final C1QF MESSENGER_VIDEO;
    public static final C1QF MESSENGER_VIDEO_SEGMENTED;
    public static final C1QF MK_HEADER_PHOTO;
    public static final C1QF MK_HEADER_VIDEO;
    public static final C1QF NOVI_PROD;
    public static final C1QF NOVI_PROD_INTERN;
    public static final C1QF NOVI_RC;
    public static final C1QF NOVI_RC_STABLE;
    public static final C1QF OCULUS_ARIANE_RECORDING_UPLOAD;
    public static final C1QF OCULUS_CLOUD_STORAGE;
    public static final C1QF OCULUS_PHOTOSHUB_MEDIA;
    public static final C1QF OCULUS_PHOTOSHUB_VIDEO;
    public static final C1QF PAGES_MANAGER;
    public static final C1QF PORTAL_COMMS_SECURE_FILE_UPLOAD;
    public static final C1QF PORTAL_PHOTOSHUB_MEDIA;
    public static final C1QF RELIABILITY_EVENT_LOG;
    public static final C1QF RP_RTC_LOG;
    public static final C1QF RTC_PHOTOBOOTH;
    public static final C1QF RTC_SNAPSHOT;
    public static final C1QF SERVICE_MENU_UPLOADS;
    public static final C1QF SPUTNIK_PHOTO;
    public static final C1QF SPUTNIK_VIDEO;
    public static final C1QF STELLA_PLAYGROUND_CAPTURE;
    public static final C1QF TRANSIENT_ANALYSIS;
    public static final C1QF WEARABLES_BACKUP;
    public static final C1QF WEARABLES_MOTIONALGS_UPLOADER;
    public static final C1QF WEARABLES_SELFCARE_UPLOADER;
    public static final C1QF WEARABLE_PHOTOSHUB;
    public static final C1QF WEARABLE_SLEEP_DEBUG_UPLOADER;
    public static final C1QF WEARABLE_UNTETHERED_RELAY_MMS_UPLOAD;
    public final C1QI mJsonResponseFieldType;
    public final String mUriPathElement;

    static {
        C1QI c1qi = C1QI.MEDIA_ID;
        C1QF c1qfA00 = A00(c1qi, "DEFAULT", "up", 0);
        DEFAULT = c1qfA00;
        C1QF c1qfA002 = A00(c1qi, "MESSENGER", "up", 1);
        MESSENGER = c1qfA002;
        C1QF c1qfA003 = A00(c1qi, "MESSENGER_IMAGE", "messenger_image", 2);
        MESSENGER_IMAGE = c1qfA003;
        C1QF c1qfA004 = A00(c1qi, "MESSENGER_ANIMATED_IMAGE", "messenger_gif", 3);
        MESSENGER_ANIMATED_IMAGE = c1qfA004;
        C1QF c1qfA005 = A00(c1qi, "MESSENGER_VIDEO", "messenger_video", 4);
        MESSENGER_VIDEO = c1qfA005;
        C1QF c1qfA006 = A00(c1qi, "MESSENGER_VIDEO_SEGMENTED", "messenger_videos", 5);
        MESSENGER_VIDEO_SEGMENTED = c1qfA006;
        C1QF c1qfA007 = A00(c1qi, "MESSENGER_AUDIO", "messenger_audio", 6);
        MESSENGER_AUDIO = c1qfA007;
        C1QF c1qfA008 = A00(c1qi, "MESSENGER_FILE", "messenger_file", 7);
        MESSENGER_FILE = c1qfA008;
        C1QI c1qi2 = C1QI.HANDLE;
        C1QF c1qfA009 = A00(c1qi2, VRProfileType.FACEBOOK, "fb_video", 8);
        FACEBOOK = c1qfA009;
        C1QF c1qfA0010 = A00(c1qi2, "FACEBOOK_VIDEO2", "fb_video2", 9);
        FACEBOOK_VIDEO2 = c1qfA0010;
        C1QF c1qfA0011 = A00(c1qi2, "FBLITE_PHOTO", "fb_lite_photo", 10);
        FBLITE_PHOTO = c1qfA0011;
        C1QF c1qfA0012 = A00(c1qi2, "INSTAGRAM_VIDEO", "rupload_igvideo", 11);
        INSTAGRAM_VIDEO = c1qfA0012;
        C1QF c1qfA0013 = A00(c1qi2, "INSTAGRAM_PHOTO", "rupload_igphoto", 12);
        INSTAGRAM_PHOTO = c1qfA0013;
        C1QF c1qfA0014 = A00(c1qi, "INSTAGRAM_SHARED_CANVAS", "rupload_igphoto", 13);
        INSTAGRAM_SHARED_CANVAS = c1qfA0014;
        C1QF c1qfA0015 = A00(c1qi, "IG_MINTABLE_PHOTO", "rupload_igphoto", 14);
        IG_MINTABLE_PHOTO = c1qfA0015;
        C1QF c1qfA0016 = A00(c1qi2, "IGWB_SELFIE_CAPTCHA", "rupload_igvideo", 15);
        IGWB_SELFIE_CAPTCHA = c1qfA0016;
        C1QF c1qfA0017 = A00(c1qi2, "GRAPHQL", "graphql_mutations", 16);
        GRAPHQL = c1qfA0017;
        C1QF c1qfA0018 = A00(c1qi2, "GROUPS", "groups", 17);
        GROUPS = c1qfA0018;
        C1QF c1qfA0019 = A00(c1qi, "FLASH", "flash", 18);
        FLASH = c1qfA0019;
        C1QF c1qfA0020 = A00(c1qi, "HELIUM_UPLOAD", "helium_upload", 19);
        HELIUM_UPLOAD = c1qfA0020;
        C1QF c1qfA0021 = A00(c1qi, "SPUTNIK_PHOTO", "sputnik_photo", 20);
        SPUTNIK_PHOTO = c1qfA0021;
        C1QF c1qfA0022 = A00(c1qi, "SPUTNIK_VIDEO", "sputnik_video", 21);
        SPUTNIK_VIDEO = c1qfA0022;
        C1QF c1qfA0023 = A00(C1QI.CDN_URL, "RTC_PHOTOBOOTH", "messenger_image", 22);
        RTC_PHOTOBOOTH = c1qfA0023;
        C1QF c1qfA0024 = A00(c1qi, "RTC_SNAPSHOT", "up", 23);
        RTC_SNAPSHOT = c1qfA0024;
        C1QF c1qfA0025 = A00(c1qi2, "OCULUS_CLOUD_STORAGE", "oculus_cloud_storage", 24);
        OCULUS_CLOUD_STORAGE = c1qfA0025;
        C1QF c1qfA0026 = A00(c1qi2, "OCULUS_ARIANE_RECORDING_UPLOAD", "oculus_ariane_recording_upload", 25);
        OCULUS_ARIANE_RECORDING_UPLOAD = c1qfA0026;
        C1QF c1qfA0027 = A00(c1qi2, "PAGES_MANAGER", "pma", 26);
        PAGES_MANAGER = c1qfA0027;
        C1QF c1qfA0028 = A00(c1qi, "RELIABILITY_EVENT_LOG", "reliability_event_log", 27);
        RELIABILITY_EVENT_LOG = c1qfA0028;
        C1QF c1qfA0029 = A00(c1qi2, "AUTHENTICITY", "authenticity_upload", 28);
        AUTHENTICITY = c1qfA0029;
        C1QF c1qfA0030 = A00(c1qi2, "HALO_CROWDSOURCING", "halo_crowdsourcing", 29);
        HALO_CROWDSOURCING = c1qfA0030;
        C1QF c1qfA0031 = A00(c1qi2, "ADS_SCREEN_CAPTURE", "ads_screen_capture", 30);
        ADS_SCREEN_CAPTURE = c1qfA0031;
        C1QF c1qfA0032 = A00(c1qi2, "HOBBI", "hobbi", 31);
        HOBBI = c1qfA0032;
        C1QF c1qfA0033 = A00(c1qi2, "TRANSIENT_ANALYSIS", "transient_analysis", 32);
        TRANSIENT_ANALYSIS = c1qfA0033;
        C1QF c1qfA0034 = A00(c1qi, "OCULUS_PHOTOSHUB_MEDIA", "photoshub_upload_media", 33);
        OCULUS_PHOTOSHUB_MEDIA = c1qfA0034;
        C1QF c1qfA0035 = A00(c1qi, "OCULUS_PHOTOSHUB_VIDEO", "frl_photoshub_video_upload", 34);
        OCULUS_PHOTOSHUB_VIDEO = c1qfA0035;
        C1QF c1qfA0036 = A00(c1qi, "FRL_PHOTOSHUB_MEDIA", "photoshub_upload_media_frl", 35);
        FRL_PHOTOSHUB_MEDIA = c1qfA0036;
        C1QF c1qfA0037 = A00(c1qi, "FRL_PHOTOSHUB_VIDEO", "frl_photoshub_video_upload_frl", 36);
        FRL_PHOTOSHUB_VIDEO = c1qfA0037;
        C1QF c1qfA0038 = A00(c1qi, "PORTAL_PHOTOSHUB_MEDIA", "photoshub_upload_media", 37);
        PORTAL_PHOTOSHUB_MEDIA = c1qfA0038;
        C1QF c1qfA0039 = A00(c1qi, "WEARABLE_PHOTOSHUB", "photoshub_upload_media_ar", 38);
        WEARABLE_PHOTOSHUB = c1qfA0039;
        C1QF c1qfA0040 = A00(c1qi, "PORTAL_COMMS_SECURE_FILE_UPLOAD", "secure_file_upload", 39);
        PORTAL_COMMS_SECURE_FILE_UPLOAD = c1qfA0040;
        C1QF c1qfA0041 = A00(c1qi2, "CALIBRA", "calibra", 40);
        CALIBRA = c1qfA0041;
        C1QF c1qfA0042 = A00(c1qi2, "CALIBRA_RC", "calibra_rc", 41);
        CALIBRA_RC = c1qfA0042;
        C1QF c1qfA0043 = A00(c1qi2, "NOVI_RC", "novi_rc", 42);
        NOVI_RC = c1qfA0043;
        C1QF c1qfA0044 = A00(c1qi2, "NOVI_RC_STABLE", "novi_rc_stable", 43);
        NOVI_RC_STABLE = c1qfA0044;
        C1QF c1qfA0045 = A00(c1qi2, "NOVI_PROD_INTERN", "novi_prod_intern", 44);
        NOVI_PROD_INTERN = c1qfA0045;
        C1QF c1qfA0046 = A00(c1qi2, "NOVI_PROD", "novi_prod", 45);
        NOVI_PROD = c1qfA0046;
        C1QF c1qfA0047 = A00(c1qi2, "STELLA_PLAYGROUND_CAPTURE", "stella_playground_capture", 46);
        STELLA_PLAYGROUND_CAPTURE = c1qfA0047;
        C1QF c1qfA0048 = A00(c1qi, "FB_PHOTO", "fb_photo", 47);
        FB_PHOTO = c1qfA0048;
        C1QF c1qfA0049 = A00(c1qi, "FB_PHOTO_EXPERIMENTAL", "fb_photo_experimental", 48);
        FB_PHOTO_EXPERIMENTAL = c1qfA0049;
        C1QF c1qfA0050 = A00(c1qi2, "AI_DEMOS", "ai_demos", 49);
        AI_DEMOS = c1qfA0050;
        C1QF c1qfA0051 = A00(c1qi, "COMPOSER_MEDIA_TEMPLATES", "composer_media_templates-preview", 50);
        COMPOSER_MEDIA_TEMPLATES = c1qfA0051;
        C1QF c1qfA0052 = A00(c1qi, "WEARABLES_BACKUP", "wearables_backup_uploader", 51);
        WEARABLES_BACKUP = c1qfA0052;
        C1QF c1qfA0053 = A00(c1qi, "AR_WEARABLES_BACKUP", "ar_wearables_backup_uploader", 52);
        AR_WEARABLES_BACKUP = c1qfA0053;
        C1QF c1qfA0054 = A00(c1qi, "SERVICE_MENU_UPLOADS", "service_menu_uploads", 53);
        SERVICE_MENU_UPLOADS = c1qfA0054;
        C1QF c1qfA0055 = A00(c1qi, "MACHINE_PERCEPTION", "machine_perception", 54);
        MACHINE_PERCEPTION = c1qfA0055;
        C1QF c1qfA0056 = A00(c1qi, "WEARABLES_SELFCARE_UPLOADER", "wearables_selfcare_uploader", 55);
        WEARABLES_SELFCARE_UPLOADER = c1qfA0056;
        C1QF c1qfA0057 = A00(c1qi, "AR_WEARABLES_SELFCARE_UPLOADER", "ar_wearables_selfcare_uploader", 56);
        AR_WEARABLES_SELFCARE_UPLOADER = c1qfA0057;
        C1QF c1qfA0058 = A00(c1qi, "WEARABLE_SLEEP_DEBUG_UPLOADER", "wearable_sleep", 57);
        WEARABLE_SLEEP_DEBUG_UPLOADER = c1qfA0058;
        C1QF c1qfA0059 = A00(c1qi, "WEARABLE_UNTETHERED_RELAY_MMS_UPLOAD", "wearable_untethered_relay_mms_upload", 58);
        WEARABLE_UNTETHERED_RELAY_MMS_UPLOAD = c1qfA0059;
        C1QF c1qfA0060 = A00(c1qi, "AR_WEARABLE_UNTETHERED_RELAY_MMS_UPLOAD", "ar_wearable_untethered_relay_mms_upload", 59);
        AR_WEARABLE_UNTETHERED_RELAY_MMS_UPLOAD = c1qfA0060;
        C1QF c1qfA0061 = A00(c1qi2, "CATALOG_ITEM_UPLOADS", "catalog_item_uploads", 60);
        CATALOG_ITEM_UPLOADS = c1qfA0061;
        C1QF c1qfA0062 = A00(c1qi, "FB_AVATAR_COVER_PHOTO_UGC", "fb_avatar_cover_photo_ugc", 61);
        FB_AVATAR_COVER_PHOTO_UGC = c1qfA0062;
        C1QF c1qfA0063 = A00(c1qi, "RP_RTC_LOG", "rp_rtc_log_ondemand", 62);
        RP_RTC_LOG = c1qfA0063;
        C1QF c1qfA0064 = A00(c1qi, "IG_RP_RTC_LOG", "rupload_igphoto", 63);
        IG_RP_RTC_LOG = c1qfA0064;
        C1QF c1qfA0065 = A00(c1qi, "WEARABLES_MOTIONALGS_UPLOADER", "wearables_motionalgs_uploader", 64);
        WEARABLES_MOTIONALGS_UPLOADER = c1qfA0065;
        C1QF c1qfA0066 = A00(c1qi, "AR_WEARABLES_MOTIONALGS_UPLOADER", "ar_wearables_motionalgs_uploader", 65);
        AR_WEARABLES_MOTIONALGS_UPLOADER = c1qfA0066;
        C1QF c1qfA0067 = A00(c1qi, "MK_HEADER_PHOTO", "rupload_igphoto", 66);
        MK_HEADER_PHOTO = c1qfA0067;
        C1QF c1qfA0068 = A00(c1qi, "MK_HEADER_VIDEO", "rupload_igvideo", 67);
        MK_HEADER_VIDEO = c1qfA0068;
        C1QF[] c1qfArr = new C1QF[68];
        c1qfArr[0] = c1qfA00;
        c1qfArr[1] = c1qfA002;
        c1qfArr[2] = c1qfA003;
        c1qfArr[3] = c1qfA004;
        c1qfArr[4] = c1qfA005;
        c1qfArr[5] = c1qfA006;
        c1qfArr[6] = c1qfA007;
        c1qfArr[7] = c1qfA008;
        c1qfArr[8] = c1qfA009;
        c1qfArr[9] = c1qfA0010;
        C08530qc.A1G(c1qfA0011, c1qfA0012, c1qfA0013, c1qfArr);
        AnonymousClass000.A0z(c1qfA0014, c1qfA0015, c1qfA0016, c1qfA0017, c1qfArr);
        C08520qb.A1J(c1qfA0018, c1qfA0019, c1qfA0020, c1qfA0021, c1qfArr);
        c1qfArr[21] = c1qfA0022;
        c1qfArr[22] = c1qfA0023;
        AnonymousClass000.A11(c1qfA0024, c1qfA0025, c1qfA0026, c1qfA0027, c1qfArr);
        C08520qb.A1K(c1qfA0028, c1qfA0029, c1qfA0030, c1qfA0031, c1qfArr);
        C08520qb.A1L(c1qfA0032, c1qfA0033, c1qfA0034, c1qfA0035, c1qfArr);
        C08530qc.A1R(c1qfArr, c1qfA0036, c1qfA0037);
        AnonymousClass000.A14(c1qfA0038, c1qfA0039, c1qfA0040, c1qfA0041, c1qfArr);
        C08520qb.A1M(c1qfA0042, c1qfA0043, c1qfA0044, c1qfA0045, c1qfArr);
        C08520qb.A1N(c1qfA0046, c1qfA0047, c1qfA0048, c1qfA0049, c1qfArr);
        c1qfArr[49] = c1qfA0050;
        C08520qb.A1O(c1qfA0051, c1qfA0052, c1qfA0053, c1qfA0054, c1qfArr);
        c1qfArr[54] = c1qfA0055;
        C08520qb.A1P(c1qfA0056, c1qfA0057, c1qfA0058, c1qfA0059, c1qfArr);
        C08520qb.A1Q(c1qfA0060, c1qfA0061, c1qfA0062, c1qfA0063, c1qfArr);
        C08520qb.A1R(c1qfA0064, c1qfA0065, c1qfA0066, c1qfA0067, c1qfArr);
        c1qfArr[67] = c1qfA0068;
        $VALUES = c1qfArr;
    }

    public static C1QF A00(C1QI c1qi, String str, String str2, int i) {
        return new C1QF(str, i, str2, c1qi);
    }

    public static C1QF valueOf(String str) {
        return (C1QF) Enum.valueOf(C1QF.class, str);
    }

    public static C1QF[] values() {
        return (C1QF[]) $VALUES.clone();
    }

    public C1QF(String str, int i, String str2, C1QI c1qi) {
        this.mUriPathElement = str2;
        this.mJsonResponseFieldType = c1qi;
    }

    public static C1QF getNamespaceFromString(String str) {
        for (C1QF c1qf : values()) {
            if (c1qf.getUriPathElement().equals(str)) {
                return c1qf;
            }
        }
        return FACEBOOK;
    }

    public C1QI getJsonResponseFieldType() {
        return this.mJsonResponseFieldType;
    }

    public String getUriPathElement() {
        return this.mUriPathElement;
    }
}
