package com.facebook.secure.trustedapp.signatures;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.build.BuildConfig;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AllFamilyTrustedSignatures {
    public static final Set<AppSignatureHash> ALL_FAMILY_DEBUG;
    public static final Set<AppSignatureHash> ALL_FAMILY_PROD;
    public static final Set<AppSignatureHash> ALL_FB;
    public static final Set<AppSignatureHash> ALL_INHOUSE;
    static final Set<AppSignatureHash> FB_DEBUG;
    public static final Set<AppSignatureHash> FB_FAMILY_PROD;
    public static final Set<AppSignatureHash> FB_INHOUSE;
    public static final Set<AppSignatureHash> FB_INHOUSE_DEBUG;
    public static final Set<AppSignatureHash> FB_PROD;
    public static final Set<AppSignatureHash> INSTAGRAM_PROD;
    static final Set<AppSignatureHash> METATV_DEBUG;
    public static final Set<AppSignatureHash> METATV_PROD;
    static final AppSignatureHash MILAN_1P_APPS_SIGNATURE_HASH_DEBUG;
    public static final AppSignatureHash MILAN_1P_APPS_SIGNATURE_HASH_RELEASE;
    static final AppSignatureHash MILAN_1P_NON_PRIV_APPS_SIGNATURE_HASH_DEBUG;
    public static final AppSignatureHash MILAN_1P_NON_PRIV_APPS_SIGNATURE_HASH_RELEASE;
    static final AppSignatureHash MILAN_1P_PRIV_APPS_SIGNATURE_HASH_DEBUG;
    public static final AppSignatureHash MILAN_1P_PRIV_APPS_SIGNATURE_HASH_RELEASE;
    static final AppSignatureHash MILAN_2P_APPS_SIGNATURE_HASH_DEBUG;
    public static final AppSignatureHash MILAN_2P_APPS_SIGNATURE_HASH_RELEASE;
    static final AppSignatureHash MILAN_COMPANION_APP_SIGNATURE_HASH_DEBUG;
    public static final AppSignatureHash MILAN_COMPANION_APP_SIGNATURE_HASH_RELEASE;
    public static final Set<AppSignatureHash> MILAN_DEBUG;
    public static final Set<AppSignatureHash> MILAN_PROD;
    static final Set<AppSignatureHash> NOVI_WALLET_DEBUG;
    public static final Set<AppSignatureHash> NOVI_WALLET_PROD;
    public static final AppSignatureHash NOVI_WALLET_SIGNATURE_HASH;
    static final AppSignatureHash NOVI_WALLET_SIGNATURE_HASH_DEBUG;
    static final Set<AppSignatureHash> OCULUS_DEBUG;
    public static final Set<AppSignatureHash> OCULUS_PLATFORM_PROD;
    public static final Set<AppSignatureHash> OCULUS_SYSTEM_PLATFORM_PROD;
    static final Set<AppSignatureHash> OXYGEN_DEBUG;
    public static final Set<AppSignatureHash> OXYGEN_PROD;
    static final Set<AppSignatureHash> PORTAL_DEBUG;
    public static final Set<AppSignatureHash> PORTAL_INHOUSE_PROD;
    static final Set<AppSignatureHash> PORTAL_PLATFORM_DEBUG;
    public static final Set<AppSignatureHash> PORTAL_PLATFORM_PROD;
    public static final Set<AppSignatureHash> PORTAL_PROD;
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_APPMANAGER;
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_APPMANAGER_DEBUG;
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_DF;
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_DF_DEBUG;
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_PLATFORM_ALOHA_DEBUG;
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_PLATFORM_CATALINA_DEBUG;
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_PLATFORM_OMNI_DEBUG;
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_WORK;
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_WORK_DEBUG;
    static final Set<AppSignatureHash> STELLA_DEBUG;
    public static final Set<AppSignatureHash> STELLA_PROD;
    static final AppSignatureHash STELLA_SIGNATURE_HASH_DEBUG;
    public static final AppSignatureHash STELLA_SIGNATURE_HASH_RELEASE;
    static final Set<AppSignatureHash> WHATSAPP_DEBUG;
    public static final Set<AppSignatureHash> WHATSAPP_PROD;

    @SuppressLint({"NotAccessedPrivateField"})
    private static final Map<AppSignatureHash, Set<AppSignatureHash>> mDebugSignaturesMap;
    public static final AppSignatureHash FBANDROID_SIGNATURE_HASH_DEBUG = new AppSignatureHash("fbandroid_debug", "Xo8WBi6jzSxKDVR4drqm84yr9iU", "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w");
    public static final AppSignatureHash FBANDROID_SIGNATURE_HASH_IN_OCULUS_ASSISTANT = new AppSignatureHash("fbandroid_oculus_assistant", "eBLxbTAHR6nuEIur96W48dDc7Io", "rO1i0-x-Hhu8_RdBiQjfrXe1WnMMVVkuOoFfs8ri2eE");
    public static final AppSignatureHash FBANDROID_SIGNATURE_HASH_IN_HOUSE_V1 = new AppSignatureHash("fbandroid_inhouse_v1", "pLdFLi7Y9fGRBYynu_0msNMhS_w", "Ep3FNIDivxtVz27sIF_g9Z0rn4Hn7k-2fOy77iWgsIA");
    public static final AppSignatureHash FBANDROID_SIGNATURE_HASH_IN_HOUSE_V2 = new AppSignatureHash("fbandroid_inhouse_v2", "RkHFCTArxterQ7h9g2sQjVr4Ej0", "wDby32gn_uCqMVAmAc62_hOfNu_VSqMa5uyB5sNI4dk");
    public static final AppSignatureHash FBANDROID_SIGNATURE_HASH_SAMPLES = new AppSignatureHash("fbandroid_samples", "BcapvdaWLq6ZfAglJbxXazMNBFU", "jW-jYWbZ4GQZ28iGykpgUFoIDlGPXHb2sIWpDljhlYw");
    public static final AppSignatureHash FBANDROID_SIGNATURE_HASH_RELEASE = new AppSignatureHash("fbandroid_release", "ijxLJi1yGs1JpL-X1SExmchvork", "4_nh4M-Z0OVqBVumXiQbM5n3zqUkMmsM3W7BMn7Q_cE");
    public static final AppSignatureHash FBANDROID_FAMILY_SIGNATURE_HASH_RELEASE = new AppSignatureHash("fbandroid_family_release", "JDi84d23vQJtX_ifWYs7Xlu4JLM", "gHUKrFoWceNwTt-LAmskjOi6tbjZz0g1PCk6sS5ZNZo");
    public static final AppSignatureHash INSTAGRAM_SIGNATURE_HASH_RELEASE = new AppSignatureHash("instagram_release", "xW-31ZG6ZwTfBH_Zj1NTcv6gAhE", "Xz5Q9DVYPJrmJjAqcfc0AEQIen4sYK2s_CVCBamT4wU");
    public static final AppSignatureHash OCULUS_PROD_SIGNATURE_HASH_RELEASE = new AppSignatureHash("oculus_prod_release", "Sr9mhPKOEwo6NysnYn803dZ3UiY", "ZSEpCPBvG4p97Oj7FYJ_pqcOLvWpiwfdZ4BcNkPF08M");
    public static final AppSignatureHash OCULUS_CORE_APPS_SIGNATURE_HASH_RELEASE = new AppSignatureHash("oculus_core_apps_release", "mKGAnzw-eRcOXfgTW1AOz6Od8b4", "AS-BZcGR7-j7DW1GBqpKusFNd9HZfVNAhgyfgQRaoVc");
    public static final AppSignatureHash OCULUS_APPS_SIGNATURE_HASH_RELEASE = new AppSignatureHash("oculus_apps_release", "MxZgtt071YLz39PLrkVGckZooCE", "3C-DTjwZQjeLFPB2yCzRq1nqZWa_9HMLIEfpjvyfna8");
    public static final AppSignatureHash OCULUS_PRIV_APPS_SIGNATURE_HASH_RELEASE = new AppSignatureHash("oculus_priv_apps_release", "eBLxbTAHR6nuEIur96W48dDc7Io", "rO1i0-x-Hhu8_RdBiQjfrXe1WnMMVVkuOoFfs8ri2eE");
    static final AppSignatureHash OCULUS_PLATFORM_SIGNATURE_HASH_DEBUG = new AppSignatureHash("oculus_system_debug", "JxluOGuHXnat9wDn6oTkxu7jPfo", "yKLpvM9ZfC-23Ga-4pP8E_L8R-x3vGsrDVLBH1EZKrg");
    public static final AppSignatureHash OCULUS_QUEST_PLATFORM_SIGNATURE_HASH_RELEASE = new AppSignatureHash("oculus_system_release", "2KUshwWT2olt01Y9V_BeTOrMcrg", "6PDrONEnh3P7htSccijrhAA8B9sXJeGvGHy-ZuMff34");
    public static final AppSignatureHash OCULUS_QUEST2_PLATFORM_SIGNATURE_HASH_RELEASE = new AppSignatureHash("oculus_system_release", "j7CX6aQ1hv171mwrubptrNdpqZs", "Vbp2NjfUrxP3oENKQRG8ePxWU-Z-ShV2n0jLNhU21Vc");
    public static final AppSignatureHash OCULUS_DEVICE_A_PLATFORM_SIGNATURE_HASH_RELEASE = new AppSignatureHash("oculus_system_release", "XH5OcAipjBtr2hyOUfAN2Iioz7g", "62Yjx8iYhpF3VA6BQQvyUObpLzjXx0Gs5PEm1cLJaf4");
    static final AppSignatureHash WHATSAPP_SIGNATURE_HASH_DEBUG = new AppSignatureHash("whatsapp_debug", "HfqsFpVx2hvmL2FpTQgY5bCSyHo", "HEIr5yy3eXd1ynm5SueBb-3LsOp9aEYClzuRNXxJzFc");
    public static final AppSignatureHash WHATSAPP_SIGNATURE_HASH_RELEASE = new AppSignatureHash("whatsapp_release", "OKD31QX-GP7GT780Psqq8xDb15k", "OYfQQ9EK769ahxCzZxQY_lfg4ZtlPJ34JVj-tf_OXUQ");
    static final AppSignatureHash OXYGEN_PRELOADS_OLD_SIGNATURE_HASH_DEBUG = FBANDROID_SIGNATURE_HASH_DEBUG;
    public static final AppSignatureHash OXYGEN_PRELOADS_OLD_SIGNATURE_HASH_RELEASE = FBANDROID_SIGNATURE_HASH_RELEASE;
    static final AppSignatureHash OXYGEN_PRELOADS_SIGNATURE_HASH_DEBUG = new AppSignatureHash("oxygen_debug", "7XE60X540nq3JXIiFpcVSgM8diY", "Jm4bl26QMphvIVgzVUeQb6f37Ys3IKRmCw0LBgLJBzs");
    public static final AppSignatureHash OXYGEN_PRELOADS_SIGNATURE_HASH_RELEASE = new AppSignatureHash("oxygen_release", "e6fv6XFRr-tXEDJmsSANhagF19Y", "uSEJtZCVlVzKr17Lzw8VPslkCkZYwQFmetlrfkmaQJI");
    static final AppSignatureHash OXYGEN_PRELOADS_UPDATE_ONLY_SIGNATURE_HASH_DEBUG = new AppSignatureHash("oxygen_update_only_debug", "IIi8UGlEtWJZu9Pd7CjQO8rHxTA", "xKJ0He2wbJgBPy1QZHuL-99ZEKlpZCx4TNftPqpTurg");
    public static final AppSignatureHash OXYGEN_PRELOADS_UPDATE_ONLY_SIGNATURE_HASH_RELEASE = new AppSignatureHash("oxygen_update_only_release", "G4bVD0bfwS907N2Sq3dzT3rt7vc", "zFZR62r-Ur7nLg_yOBbGmS4O9_qeJEbnEfKZr7E6NZ8");
    public static final AppSignatureHash STUDY_SIGNATURE_HASH_RELEASE = new AppSignatureHash("study_release", "r9BCZbqOeyVExd0xAOMmz1UyHz4", "GVQYWvhotR_1RBv0Am3VA2bLMifS4uOCNDeaKSVc7CU");
    public static final AppSignatureHash VIEWPOINTS_SIGNATURE_HASH_RELEASE = new AppSignatureHash("viewpoints_release", "XuWTzVfchfTAN8XtLJfChtm7034", "XdkQEeiVeIyDkvBEAHtGJKKHfdsrOFf9te68UpyJVhA");
    public static final AppSignatureHash GAMES_SIGNATURE_HASH_RELEASE = new AppSignatureHash("games_release", "nFGQkG3LpFTag1g8R3ppoA0_NjA", "cUlH0jQYllHE5u0OaOFfOj_2ZPBtYk1dZtKmV4QmWOY");
    public static final AppSignatureHash METATV_SIGNATURE_HASH_DEBUG = FBANDROID_SIGNATURE_HASH_DEBUG;
    public static final AppSignatureHash METATV_SIGNATURE_HASH_RELEASE = new AppSignatureHash("metatv_release", "6p-oWhHa-f-ytkJU5uOJ51abaKk", "xqH14_kemAfh7L_jEoaSk2Xch2pV0eJ3F1wkHXgMNYk");
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_COMPANION_APPS = new AppSignatureHash("portal_companionapps", "X64eihZAou6lkJdulh7SBnnTnDU", "2eC54WVokOBCMfraLI5w5AkPzV4OhG2rUnfhWHKBM0M");
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_1P_APPS = new AppSignatureHash("aloha_prod", "5IMQjt1hTC_xqzPM0QypzwhjD9g", "T4Q-4dJKibgNvwschNsyH9YBK3Hwl5zTIkQlBgZu10E");
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_1P_PRIVAPPS = new AppSignatureHash("portal_1p_privapps", "ayxL3GZmow1e3H96rZTKomVeN6k", "2IY_S9EZqWwT_9dcezZrynlWkcjV0xIOItAdj_LCCzc");
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_1P_PRIVAPPS_DEBUG = new AppSignatureHash("portal_1p_privapps_debug", "FRNYKa3Xwpy4PBUuvctQLZyChQw", "ztXcjgEmmxMKYWXyXR1OtAW6codwAh6kiOzYzpxMCM4");
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_1P_NONPRIVAPPS = new AppSignatureHash("portal_1p_nonprivapps", "d9u8HZP0Sr8IRZcknkT90o1dA4I", "JnN9N-awG-f7YQ7ROKJoQilHd7EWI2fcuf7cVk8IwbE");
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_1P_NONPRIVAPPS_DEBUG = new AppSignatureHash("portal_1p_nonprivapps_debug", "aIIMIXiHjw__OMc2ophMdya2vHQ", "qadsRSPy8q2oOtZucRAyNlbBCyrbDQYWnD6ZESwR0vs");
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_2P_APPS = new AppSignatureHash("portal_2p", "wcJiR08sDZHVuZ_UeU3M5Lfj1lU", "VKYCWsqDaYYL11gG_pE8Boqff1awXJofnT5IhJbw6uk");
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_2P_APPS_DEBUG = new AppSignatureHash("portal_2p_debug", "RAVUNRBo-sqseoeNZBd_uekYbJM", "8HU_MHdtxR7HUwGeKgfv4kXzi2-XbN5whjV851JZJGU");
    public static final AppSignatureHash PORTAL_SIGNATURE_FRAMEWORKS = new AppSignatureHash("portal_frameworks", "OO66WgNh5QhN2YJvbm7WsMFraIk", "ZiIZ7fdUdXcbGMNL6M656x4mTCC9kdSoSNBOifLrBAA");
    static final AppSignatureHash PORTAL_SIGNATURE_FRAMEWORKS_DEBUG = new AppSignatureHash("portal_frameworks_debug", "qvsjgntAXl2NeUeJG7WcMOO67_U", "_7txYJOR7-3x7Od7kFQdFwsbKaGzch2f0hsTE8UtSZo");
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_FB_SAMPLES_DEBUG = new AppSignatureHash("portal_fb_samples_debug", "aIIMIXiHjw__OMc2ophMdya2vHQ", "qadsRSPy8q2oOtZucRAyNlbBCyrbDQYWnD6ZESwR0vs");
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_FB_IN_HOUSE_V2_DEBUG = new AppSignatureHash("portal_fb_inhousev2_debug", "pGLr1wNX3vElqWNF4QYKaubskS4", "jtZAS_lKBE3WXzNRjrPIcqOuRU4Dh_MGihoNLNw3CKA");
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_WHATSAPP = new AppSignatureHash("portal_whatsapp", "FKzVxsqJpYsJuFdQqTE7IEgYC08", "7oVvh3Fck1xX0J5u42DHceCqMyIqewU2TWaJlChTsZA");
    static final AppSignatureHash PORTAL_SIGNATURE_HASH_WHATSAPP_DEBUG = new AppSignatureHash("portal_whatsapp_debug", "AMOxgVfUuJgIn3TkLNUWQ2QWkeY", "y-7IuVPL3L_a06a23Nl8rcsi51i83grZLyXD-OMtQO0");
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_PLATFORM_ALOHA = new AppSignatureHash("portal_platform_aloha", "n0_Ssi2N8d9-5-hJV0WQ1rt5nlk", "0qONa7PbO-l9JLKlJjkkf_VDfDI7jJKEQCKJX1nzxus");
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_PLATFORM_CATALINA = new AppSignatureHash("portal_platform_catalina", "gZ2hI80bGDGB_XVfiJOSCktxXwI", "-HdCA-5jUGjnsyAYKdXRg4w3tVAHYZTU3EzUOWRVTX0");
    public static final AppSignatureHash PORTAL_SIGNATURE_HASH_PLATFORM_OMNI = new AppSignatureHash("portal_platform_omni", "HyZQnz_A_xFUJNx9-uRxfLglhH0", "W1BzWTPVNZBtrA45RvTcbkVphwqyUdZwQEL7X-RqPpM");

    static {
        AppSignatureHash appSignatureHash = new AppSignatureHash("portal_platform_aloha_debug", "Aj-bcwbSjGsTOUNEkMaqXHyTQeY", "5MCO54QyiJ31mua72pgMV7lET8XxQmxVGsxMmN3dAkA");
        PORTAL_SIGNATURE_HASH_PLATFORM_ALOHA_DEBUG = appSignatureHash;
        PORTAL_SIGNATURE_HASH_PLATFORM_CATALINA_DEBUG = appSignatureHash;
        PORTAL_SIGNATURE_HASH_PLATFORM_OMNI_DEBUG = new AppSignatureHash("portal_platform_omni_debug", "a_U1bAb7cZcQ1uOM0JdyiPdHWq8", "b2sRSFyeAdgq4NbTDsF6EuDfHreyS9x2Pp7oKe8QclI");
        PORTAL_SIGNATURE_HASH_APPMANAGER = new AppSignatureHash("portal_appmanager", "jxVEf9-ocDhrDkkMAwlVmGuOugc", "gtg55g1XfaUz6E-QxdmYF3r07MuWN7xqo-Pau3WtV2A");
        PORTAL_SIGNATURE_HASH_APPMANAGER_DEBUG = new AppSignatureHash("portal_appmanager_debug", "szpKVLjLIa_o9Cq03JS6cPeMSmw", "Y5Hqye7Bbux7I1qFFmbE6EqILj2ssTFQB9Ss6LwpmGE");
        PORTAL_SIGNATURE_HASH_DF = new AppSignatureHash("portal_df", "AbX42B4J9OEFPkJ2iesKntcZmdU", "oSjSY8pqhXpum64U6nRyis9rV9XfVU3BgyBK6ru6RS8");
        PORTAL_SIGNATURE_HASH_DF_DEBUG = new AppSignatureHash("portal_df_debug", "KIinUUA_jQBvJqp_vHv5OA-fM30", "nrLY2buLK5TINVGKW_QqkWIpddkVCGkpUdvmsyG4vlc");
        PORTAL_SIGNATURE_HASH_WORK = new AppSignatureHash("portal_work", "jNzSyAsLWIABbRrSOiutGvlokAA", "HC4rwCH0AxqzQcvYDrHg5ikHBl2GnUuRnJLwuJJyt8o");
        PORTAL_SIGNATURE_HASH_WORK_DEBUG = new AppSignatureHash("portal_work_debug", "mVFabvwIZ6M8VQPvGgdcTrwZhXI", "ovbQAw7LTrM4PSNadgRBwp4vfR5ma3mkb1x-g0cLqhk");
        MILAN_1P_APPS_SIGNATURE_HASH_RELEASE = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "IbLe4s4vmD9fTAOkRpKbhqq5uo8", "i1R0ZwdXk2ev6WLsW1iXdNyytsuVi570wNd9O6D5wkA");
        MILAN_1P_APPS_SIGNATURE_HASH_DEBUG = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "BWpXl1bYKD6UbUpHmnVCYzNKahQ", "5lv0pjBMtKPzukwULDKBfs89rl-zr-HlzxueI_JPrwM");
        MILAN_1P_PRIV_APPS_SIGNATURE_HASH_RELEASE = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "sUakPG-ALPFrRRLsehhiEDo5Ko4", "A9A-oXiTMLDip81kTvgXrtXtypfecxU3vmuNPlCfkOM");
        MILAN_1P_PRIV_APPS_SIGNATURE_HASH_DEBUG = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "56Okh3GNc5c7nKYtifJU6wAaMW8", "BhbXF71VGdruXI2K92clfscrAA8xTQxV0mTVQSyTzJM");
        MILAN_1P_NON_PRIV_APPS_SIGNATURE_HASH_RELEASE = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "FbZBdbtMq7Tbx7vSAeVboB_fujk", "tUeTbfUVkQ4kAyXHrrDqNU9CGPX_KznP-HjvMEDCN1I");
        MILAN_1P_NON_PRIV_APPS_SIGNATURE_HASH_DEBUG = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "ImH0QTASejtEcTMC1lnLKDYl8E0", "AuYCk4ZRoWy5MJTr4GmbZSKv7vsGVtVR2oLiOKKp3qs");
        MILAN_2P_APPS_SIGNATURE_HASH_RELEASE = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "UVwOviJa-1xIHO7IY6Em4xbg2Fo", "1sAWMT6a6V1REH9thlTTQffc-bEC_Gd1kx1OASk5E8w");
        MILAN_2P_APPS_SIGNATURE_HASH_DEBUG = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "zOQ8PKut0us9IIk389BIVdyiyVE", "F5OoLdx6B8GGOezxJY0QifKgn3FjXCyp54J8bPv3yfI");
        MILAN_COMPANION_APP_SIGNATURE_HASH_RELEASE = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "FtWD8cHxwbOmofyrSb92W1lfhuw", "HCybH_tpKpB-OxHiTeHi10hWinUASIoN77-QK_bv5Jk");
        MILAN_COMPANION_APP_SIGNATURE_HASH_DEBUG = new AppSignatureHash(BuildConfig.PROVIDER_SUFFIX, "VKEg191XEt-E4PtbqIZyECrT3Ao", "OaxNl9DzmpbAu1HcjBRq8oUlJBWeTEWmnftIpuLE0dY");
        STELLA_SIGNATURE_HASH_RELEASE = new AppSignatureHash("stella_release", "_H-OYUFZvtFrvtzR6NdYRD0eaTA", "gbBIh-jriiCfLl5AQq3PaWv3Uemavb2hMrZhZ_3KlDE");
        STELLA_SIGNATURE_HASH_DEBUG = new AppSignatureHash("stella_debug", "Xo8WBi6jzSxKDVR4drqm84yr9iU", "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w");
        NOVI_WALLET_SIGNATURE_HASH = new AppSignatureHash("novi_wallet_release", "Oyj_ueKRyiouZ9S5m8ZJVmDaY2g", "f7gJRqqNdFy6c-h6YDccpOlV9siIvTfWhjFKXhnNpJ0");
        NOVI_WALLET_SIGNATURE_HASH_DEBUG = new AppSignatureHash("novi_wallet_debug", "Xo8WBi6jzSxKDVR4drqm84yr9iU", "-sYXRdwJA3hvue3mKpYrOZ9zSPC7b4mbgzJmdZEDO5w");
        NOVI_WALLET_PROD = Collections.unmodifiableSet(new HashSet(Collections.singletonList(NOVI_WALLET_SIGNATURE_HASH)));
        NOVI_WALLET_DEBUG = Collections.unmodifiableSet(new HashSet(Collections.singletonList(NOVI_WALLET_SIGNATURE_HASH_DEBUG)));
        FB_DEBUG = Collections.unmodifiableSet(new HashSet(Collections.singletonList(FBANDROID_SIGNATURE_HASH_DEBUG)));
        PORTAL_PLATFORM_DEBUG = Collections.unmodifiableSet(new HashSet(Arrays.asList(PORTAL_SIGNATURE_HASH_PLATFORM_ALOHA_DEBUG, PORTAL_SIGNATURE_HASH_PLATFORM_CATALINA_DEBUG, PORTAL_SIGNATURE_HASH_PLATFORM_OMNI_DEBUG)));
        PORTAL_DEBUG = Collections.unmodifiableSet(new HashSet<AppSignatureHash>() { // from class: com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures.1
            {
                addAll(Arrays.asList(AllFamilyTrustedSignatures.FBANDROID_SIGNATURE_HASH_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_FB_IN_HOUSE_V2_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_FB_SAMPLES_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_1P_PRIVAPPS_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_1P_NONPRIVAPPS_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_2P_APPS_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_FRAMEWORKS_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_APPMANAGER_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_WHATSAPP_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_DF_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_WORK_DEBUG));
                addAll(AllFamilyTrustedSignatures.PORTAL_PLATFORM_DEBUG);
            }
        });
        METATV_DEBUG = Collections.unmodifiableSet(new HashSet(Collections.singletonList(METATV_SIGNATURE_HASH_DEBUG)));
        MILAN_DEBUG = Collections.unmodifiableSet(new HashSet<AppSignatureHash>() { // from class: com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures.2
            {
                addAll(Arrays.asList(AllFamilyTrustedSignatures.MILAN_1P_APPS_SIGNATURE_HASH_DEBUG, AllFamilyTrustedSignatures.MILAN_1P_NON_PRIV_APPS_SIGNATURE_HASH_DEBUG, AllFamilyTrustedSignatures.MILAN_1P_PRIV_APPS_SIGNATURE_HASH_DEBUG, AllFamilyTrustedSignatures.MILAN_2P_APPS_SIGNATURE_HASH_DEBUG, AllFamilyTrustedSignatures.MILAN_COMPANION_APP_SIGNATURE_HASH_DEBUG, AllFamilyTrustedSignatures.STELLA_SIGNATURE_HASH_DEBUG));
            }
        });
        STELLA_DEBUG = Collections.unmodifiableSet(new HashSet(Collections.singletonList(STELLA_SIGNATURE_HASH_DEBUG)));
        OCULUS_DEBUG = Collections.unmodifiableSet(new HashSet(Arrays.asList(FBANDROID_SIGNATURE_HASH_DEBUG, OCULUS_PLATFORM_SIGNATURE_HASH_DEBUG)));
        FB_INHOUSE_DEBUG = Collections.unmodifiableSet(new HashSet(Arrays.asList(PORTAL_SIGNATURE_HASH_FB_IN_HOUSE_V2_DEBUG, PORTAL_SIGNATURE_HASH_FB_SAMPLES_DEBUG)));
        FB_INHOUSE = Collections.unmodifiableSet(new HashSet(Arrays.asList(FBANDROID_SIGNATURE_HASH_IN_HOUSE_V1, FBANDROID_SIGNATURE_HASH_IN_HOUSE_V2, FBANDROID_SIGNATURE_HASH_SAMPLES)));
        FB_PROD = Collections.unmodifiableSet(new HashSet(Collections.singletonList(FBANDROID_SIGNATURE_HASH_RELEASE)));
        FB_FAMILY_PROD = Collections.unmodifiableSet(new HashSet(Arrays.asList(FBANDROID_FAMILY_SIGNATURE_HASH_RELEASE, GAMES_SIGNATURE_HASH_RELEASE)));
        INSTAGRAM_PROD = Collections.unmodifiableSet(new HashSet(Collections.singletonList(INSTAGRAM_SIGNATURE_HASH_RELEASE)));
        OCULUS_PLATFORM_PROD = Collections.unmodifiableSet(new HashSet(Arrays.asList(OCULUS_PROD_SIGNATURE_HASH_RELEASE, OCULUS_CORE_APPS_SIGNATURE_HASH_RELEASE, OCULUS_APPS_SIGNATURE_HASH_RELEASE, OCULUS_PRIV_APPS_SIGNATURE_HASH_RELEASE)));
        OCULUS_SYSTEM_PLATFORM_PROD = Collections.unmodifiableSet(new HashSet(Arrays.asList(OCULUS_QUEST_PLATFORM_SIGNATURE_HASH_RELEASE, OCULUS_QUEST2_PLATFORM_SIGNATURE_HASH_RELEASE, OCULUS_DEVICE_A_PLATFORM_SIGNATURE_HASH_RELEASE)));
        WHATSAPP_DEBUG = Collections.unmodifiableSet(new HashSet(Collections.singletonList(WHATSAPP_SIGNATURE_HASH_DEBUG)));
        WHATSAPP_PROD = Collections.unmodifiableSet(new HashSet(Collections.singletonList(WHATSAPP_SIGNATURE_HASH_RELEASE)));
        OXYGEN_DEBUG = Collections.unmodifiableSet(new HashSet(Arrays.asList(OXYGEN_PRELOADS_SIGNATURE_HASH_DEBUG, OXYGEN_PRELOADS_OLD_SIGNATURE_HASH_DEBUG, OXYGEN_PRELOADS_UPDATE_ONLY_SIGNATURE_HASH_DEBUG)));
        OXYGEN_PROD = Collections.unmodifiableSet(new HashSet(Arrays.asList(OXYGEN_PRELOADS_SIGNATURE_HASH_RELEASE, OXYGEN_PRELOADS_OLD_SIGNATURE_HASH_RELEASE, OXYGEN_PRELOADS_UPDATE_ONLY_SIGNATURE_HASH_RELEASE)));
        PORTAL_PLATFORM_PROD = Collections.unmodifiableSet(new HashSet(Arrays.asList(PORTAL_SIGNATURE_HASH_PLATFORM_ALOHA, PORTAL_SIGNATURE_HASH_PLATFORM_CATALINA, PORTAL_SIGNATURE_HASH_PLATFORM_OMNI)));
        PORTAL_PROD = Collections.unmodifiableSet(new HashSet<AppSignatureHash>() { // from class: com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures.3
            {
                addAll(Arrays.asList(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_1P_APPS, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_1P_PRIVAPPS, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_1P_NONPRIVAPPS, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_2P_APPS, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_FRAMEWORKS, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_WHATSAPP, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_APPMANAGER, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_COMPANION_APPS, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_DF, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_WORK));
                addAll(AllFamilyTrustedSignatures.PORTAL_PLATFORM_PROD);
            }
        });
        METATV_PROD = Collections.unmodifiableSet(new HashSet<AppSignatureHash>() { // from class: com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures.4
            {
                addAll(Arrays.asList(AllFamilyTrustedSignatures.METATV_SIGNATURE_HASH_RELEASE));
            }
        });
        PORTAL_INHOUSE_PROD = Collections.unmodifiableSet(new HashSet(Arrays.asList(PORTAL_SIGNATURE_HASH_1P_APPS, PORTAL_SIGNATURE_HASH_WHATSAPP)));
        MILAN_PROD = Collections.unmodifiableSet(new HashSet(Arrays.asList(MILAN_1P_APPS_SIGNATURE_HASH_RELEASE, MILAN_1P_NON_PRIV_APPS_SIGNATURE_HASH_RELEASE, MILAN_1P_PRIV_APPS_SIGNATURE_HASH_RELEASE, MILAN_2P_APPS_SIGNATURE_HASH_RELEASE, MILAN_COMPANION_APP_SIGNATURE_HASH_RELEASE, STELLA_SIGNATURE_HASH_RELEASE)));
        STELLA_PROD = Collections.unmodifiableSet(new HashSet(Collections.singletonList(STELLA_SIGNATURE_HASH_RELEASE)));
        ALL_FB = Collections.unmodifiableSet(new HashSet<AppSignatureHash>() { // from class: com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures.5
            {
                addAll(AllFamilyTrustedSignatures.FB_INHOUSE);
                addAll(AllFamilyTrustedSignatures.FB_PROD);
                addAll(AllFamilyTrustedSignatures.FB_FAMILY_PROD);
            }
        });
        ALL_INHOUSE = Collections.unmodifiableSet(new HashSet<AppSignatureHash>() { // from class: com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures.6
            {
                addAll(AllFamilyTrustedSignatures.FB_INHOUSE);
            }
        });
        ALL_FAMILY_DEBUG = Collections.unmodifiableSet(new HashSet<AppSignatureHash>() { // from class: com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures.7
            {
                addAll(AllFamilyTrustedSignatures.FB_DEBUG);
                addAll(AllFamilyTrustedSignatures.MILAN_DEBUG);
                addAll(AllFamilyTrustedSignatures.OCULUS_DEBUG);
                addAll(AllFamilyTrustedSignatures.OXYGEN_DEBUG);
                addAll(AllFamilyTrustedSignatures.STELLA_DEBUG);
                addAll(AllFamilyTrustedSignatures.PORTAL_DEBUG);
                addAll(AllFamilyTrustedSignatures.WHATSAPP_DEBUG);
                addAll(AllFamilyTrustedSignatures.NOVI_WALLET_DEBUG);
                addAll(AllFamilyTrustedSignatures.METATV_DEBUG);
            }
        });
        ALL_FAMILY_PROD = Collections.unmodifiableSet(new HashSet<AppSignatureHash>() { // from class: com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures.8
            {
                addAll(AllFamilyTrustedSignatures.FB_PROD);
                addAll(AllFamilyTrustedSignatures.FB_FAMILY_PROD);
                addAll(AllFamilyTrustedSignatures.INSTAGRAM_PROD);
                addAll(AllFamilyTrustedSignatures.OCULUS_PLATFORM_PROD);
                addAll(AllFamilyTrustedSignatures.OCULUS_SYSTEM_PLATFORM_PROD);
                addAll(AllFamilyTrustedSignatures.OXYGEN_PROD);
                addAll(AllFamilyTrustedSignatures.STELLA_PROD);
                addAll(AllFamilyTrustedSignatures.WHATSAPP_PROD);
                addAll(AllFamilyTrustedSignatures.PORTAL_PROD);
                addAll(AllFamilyTrustedSignatures.NOVI_WALLET_PROD);
            }
        });
        mDebugSignaturesMap = Collections.unmodifiableMap(new HashMap<AppSignatureHash, Set<AppSignatureHash>>() { // from class: com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures.9
            {
                put(AllFamilyTrustedSignatures.FBANDROID_SIGNATURE_HASH_IN_HOUSE_V2, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.FBANDROID_SIGNATURE_HASH_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_FB_IN_HOUSE_V2_DEBUG));
                put(AllFamilyTrustedSignatures.FBANDROID_SIGNATURE_HASH_SAMPLES, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.FBANDROID_SIGNATURE_HASH_DEBUG, AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_FB_SAMPLES_DEBUG));
                put(AllFamilyTrustedSignatures.MILAN_1P_APPS_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.MILAN_1P_APPS_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.MILAN_1P_PRIV_APPS_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.MILAN_1P_PRIV_APPS_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.MILAN_1P_NON_PRIV_APPS_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.MILAN_1P_NON_PRIV_APPS_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.MILAN_2P_APPS_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.MILAN_2P_APPS_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.MILAN_COMPANION_APP_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.MILAN_COMPANION_APP_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_1P_PRIVAPPS, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_1P_PRIVAPPS_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_1P_NONPRIVAPPS, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_1P_NONPRIVAPPS_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_2P_APPS, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_2P_APPS_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_FRAMEWORKS, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_FRAMEWORKS_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_WHATSAPP, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_WHATSAPP_DEBUG, AllFamilyTrustedSignatures.METATV_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_DF, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_DF_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_WORK, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_WORK_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_PLATFORM_ALOHA, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_PLATFORM_ALOHA_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_PLATFORM_CATALINA, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_PLATFORM_CATALINA_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_PLATFORM_OMNI, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_PLATFORM_OMNI_DEBUG));
                put(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_APPMANAGER, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.PORTAL_SIGNATURE_HASH_APPMANAGER_DEBUG));
                put(AllFamilyTrustedSignatures.METATV_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.METATV_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.OXYGEN_PRELOADS_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.OXYGEN_PRELOADS_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.OXYGEN_PRELOADS_OLD_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.OXYGEN_PRELOADS_OLD_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.OXYGEN_PRELOADS_UPDATE_ONLY_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.OXYGEN_PRELOADS_UPDATE_ONLY_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.STELLA_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.STELLA_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.WHATSAPP_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.WHATSAPP_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.OCULUS_QUEST_PLATFORM_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.OCULUS_PLATFORM_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.OCULUS_QUEST2_PLATFORM_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.OCULUS_PLATFORM_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.OCULUS_DEVICE_A_PLATFORM_SIGNATURE_HASH_RELEASE, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.OCULUS_PLATFORM_SIGNATURE_HASH_DEBUG));
                put(AllFamilyTrustedSignatures.NOVI_WALLET_SIGNATURE_HASH, AllFamilyTrustedSignatures.createUnmodifiableSet(AllFamilyTrustedSignatures.NOVI_WALLET_SIGNATURE_HASH_DEBUG));
            }
        });
    }

    protected static final <T> Set<T> createUnmodifiableSet(T... tArr) {
        return Collections.unmodifiableSet(new HashSet(Arrays.asList(tArr)));
    }

    public static boolean isDebugSignatureHash(@Nullable AppSignatureHash appSignatureHash) {
        if (appSignatureHash == null) {
            return false;
        }
        return ALL_FAMILY_DEBUG.contains(appSignatureHash);
    }
}
