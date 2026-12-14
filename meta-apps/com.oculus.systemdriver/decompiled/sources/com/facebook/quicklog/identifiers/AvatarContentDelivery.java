package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AvatarContentDelivery {
    public static final int ASSET_CDN_DOWNLOAD = 979831336;
    public static final int ASSET_GRAPHQL_DISCRETE_CHOICE = 979836392;
    public static final int ASSET_SAVE = 979842234;
    public static final int AVATAR_COMBINE = 979840412;
    public static final int AVATAR_SAVE = 979830762;
    public static final int CACHE_READ = 979843470;
    public static final int CDL_GENERATE_AVATAR = 979837301;
    public static final int GLTF_LOAD_ADD_GLB = 979832588;
    public static final int GLTF_LOAD_UNPACK_ADD_IMAGE = 979840621;
    public static final short MODULE_ID = 14951;
    public static final int PREFETCH_ASSETS = 979832838;
    public static final int RT_RIG_CDN_DOWNLOAD = 979841429;
    public static final int RT_RIG_RETARGETING_GRAPHQL = 979839080;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 2026:
                return "AVATAR_CONTENT_DELIVERY_AVATAR_SAVE";
            case 2600:
                return "AVATAR_CONTENT_DELIVERY_ASSET_CDN_DOWNLOAD";
            case 3852:
                return "AVATAR_CONTENT_DELIVERY_GLTF_LOAD_ADD_GLB";
            case 4102:
                return "AVATAR_CONTENT_DELIVERY_PREFETCH_ASSETS";
            case 7656:
                return "AVATAR_CONTENT_DELIVERY_ASSET_GRAPHQL_DISCRETE_CHOICE";
            case 8565:
                return "AVATAR_CONTENT_DELIVERY_CDL_GENERATE_AVATAR";
            case 10344:
                return "AVATAR_CONTENT_DELIVERY_RT_RIG_RETARGETING_GRAPHQL";
            case 11676:
                return "AVATAR_CONTENT_DELIVERY_AVATAR_COMBINE";
            case 11885:
                return "AVATAR_CONTENT_DELIVERY_GLTF_LOAD_UNPACK_ADD_IMAGE";
            case 12693:
                return "AVATAR_CONTENT_DELIVERY_RT_RIG_CDN_DOWNLOAD";
            case 13498:
                return "AVATAR_CONTENT_DELIVERY_ASSET_SAVE";
            case 14734:
                return "AVATAR_CONTENT_DELIVERY_CACHE_READ";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
