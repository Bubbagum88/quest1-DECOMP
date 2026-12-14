package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class Stash {
    public static final int APP_BACKGROUND = 42991643;
    public static final int APP_HEARTBEAT = 42991642;
    public static final int CREATE_STASH = 42991640;
    public static final int CREATE_STASH_MANAGER = 42991641;
    public static final int EMPTY_TRASH = 42991644;
    public static final int GET_ALL_KEYS = 42991637;
    public static final int GET_ALL_KEYS_ARD_FACETRACKER = 43007899;
    public static final int GET_ALL_KEYS_DATAFETCH_NETWORK_FETCH_DISK_CACHE = 43005549;
    public static final int GET_ALL_KEYS_GRAPH_SERVICE_CACHE = 42993181;
    public static final int GET_ALL_KEYS_IG_GRAPH_SERVICES = 43001567;
    public static final int GET_ALL_KEYS_IG_IMAGES = 43007754;
    public static final int GET_ALL_KEYS_IG_RAS_BLOBS = 42996047;
    public static final int GET_ALL_KEYS_IMAGES = 42996878;
    public static final int GET_ALL_KEYS_POOL_CACHE_METADATA = 43004980;
    public static final int GET_ALL_KEYS_RAS_BLOBS = 42995854;
    public static final int GET_ITEM_COUNT = 42991649;
    public static final int GET_ITEM_COUNT_IG_IMAGES = 43000276;
    public static final int GET_RESOURCE = 42991628;
    public static final int GET_RESOURCE_ARD_FACETRACKER = 42999306;
    public static final int GET_RESOURCE_DATAFETCH_NETWORK_FETCH_DISK_CACHE = 42999091;
    public static final int GET_RESOURCE_GRAPH_SERVICE_CACHE = 42997074;
    public static final int GET_RESOURCE_IG_GRAPH_SERVICES = 43005863;
    public static final int GET_RESOURCE_IG_IMAGES = 42998476;
    public static final int GET_RESOURCE_IG_RAS_BLOBS = 43002034;
    public static final int GET_RESOURCE_IMAGES = 42993905;
    public static final int GET_RESOURCE_PATH = 42991648;
    public static final int GET_RESOURCE_POOL_CACHE_METADATA = 43006237;
    public static final int GET_RESOURCE_RAS_BLOBS = 42995192;
    public static final int GET_RESOURCE_VIDEOCACHE_LOGGING = 43002285;
    public static final int GET_SIZE_BYTES = 42991638;
    public static final int GET_SIZE_BYTES_IG_IMAGES = 42992839;
    public static final int HAS_KEY = 42991636;
    public static final int HAS_KEY_ARD_FACETRACKER = 42994773;
    public static final int HAS_KEY_IG_IMAGES = 42997216;
    public static final int HAS_KEY_IMAGES = 42993452;
    public static final int INSERT = 42991629;
    public static final int INSERT_ARD_FACETRACKER = 42994745;
    public static final int INSERT_DATAFETCH_NETWORK_FETCH_DISK_CACHE = 42995987;
    public static final int INSERT_GRAPH_SERVICE_CACHE = 42994112;
    public static final int INSERT_IG_GRAPH_SERVICES = 43002564;
    public static final int INSERT_IG_IMAGES = 43007825;
    public static final int INSERT_IG_RAS_BLOBS = 42998486;
    public static final int INSERT_IMAGES = 42994588;
    public static final int INSERT_POOL_CACHE_METADATA = 42998588;
    public static final int INSERT_RAS_BLOBS = 42999752;
    public static final int INSERT_VIDEOCACHE_LOGGING = 42992716;
    public static final int MLEVICTION_LOG_LABEL = 43004693;
    public static final int MLEVICTION_PATHS_TO_EVICT = 43004452;
    public static final int MLEVICTION_PREDICT = 43006695;
    public static final int MLEVICTION_TRAIN = 42998621;
    public static final short MODULE_ID = 656;
    public static final int READ_RESOURCE = 42991645;
    public static final int READ_RESOURCE_DATAFETCH_NETWORK_FETCH_DISK_CACHE = 42995685;
    public static final int READ_RESOURCE_IG_IMAGES = 43002669;
    public static final int READ_RESOURCE_IMAGES = 42999719;
    public static final int READ_RESOURCE_POOL_CACHE_METADATA = 42993550;
    public static final int READ_RESOURCE_VIDEOCACHE_LOGGING = 42998252;
    public static final int REMOVE = 42991635;
    public static final int REMOVE_ALL = 42991639;
    public static final int REMOVE_ALL_IMAGES = 42997255;
    public static final int REMOVE_DATAFETCH_NETWORK_FETCH_DISK_CACHE = 43000993;
    public static final int REMOVE_GRAPH_SERVICE_CACHE = 43004486;
    public static final int REMOVE_IG_GRAPH_SERVICES = 43007669;
    public static final int REMOVE_IG_IMAGES = 43007989;
    public static final int REMOVE_IG_RAS_BLOBS = 42997440;
    public static final int REMOVE_IMAGES = 43002614;
    public static final int REMOVE_POOL_CACHE_METADATA = 43002336;
    public static final int REMOVE_RAS_BLOBS = 42996957;
    public static final int REMOVE_VIDEOCACHE_LOGGING = 43000287;
    public static final int STASH_HAS_KEY = 42991633;
    public static final int STASH_INSERT = 42991631;
    public static final int TOUCH = 42993851;
    public static final int WRITE = 42991646;
    public static final int WRITE_DATAFETCH_NETWORK_FETCH_DISK_CACHE = 43004321;
    public static final int WRITE_IG_IMAGES = 42997592;
    public static final int WRITE_IMAGES = 42993868;
    public static final int WRITE_POOL_CACHE_METADATA = 43000040;
    public static final int WRITE_VIDEOCACHE_LOGGING = 42995164;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12) {
            return "STASH_GET_RESOURCE";
        }
        if (moduleInternalMarkerId == 13) {
            return "STASH_INSERT";
        }
        if (moduleInternalMarkerId == 32) {
            return "STASH_GET_RESOURCE_PATH";
        }
        if (moduleInternalMarkerId != 33) {
            switch (moduleInternalMarkerId) {
                case 15:
                    return "STASH_STASH_INSERT";
                case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                    return "STASH_STASH_HAS_KEY";
                case 1100:
                    return "INSERT_VIDEOCACHE_LOGGING";
                case 1223:
                    return "GET_SIZE_BYTES_IG_IMAGES";
                case 1565:
                    return "GET_ALL_KEYS_GRAPH_SERVICE_CACHE";
                case 1836:
                    return "HAS_KEY_IMAGES";
                case 1934:
                    return "READ_RESOURCE_POOL_CACHE_METADATA";
                case 2235:
                    return "STASH_TOUCH";
                case 2252:
                    return "WRITE_IMAGES";
                case 2289:
                    return "GET_RESOURCE_IMAGES";
                case 2496:
                    return "INSERT_GRAPH_SERVICE_CACHE";
                case 2972:
                    return "INSERT_IMAGES";
                case 3129:
                    return "INSERT_ARD_FACETRACKER";
                case 3157:
                    return "HAS_KEY_ARD_FACETRACKER";
                case 3548:
                    return "WRITE_VIDEOCACHE_LOGGING";
                case 3576:
                    return "GET_RESOURCE_RAS_BLOBS";
                case 4069:
                    return "READ_RESOURCE_DATAFETCH_NETWORK_FETCH_DISK_CACHE";
                case 4238:
                    return "GET_ALL_KEYS_RAS_BLOBS";
                case 4371:
                    return "INSERT_DATAFETCH_NETWORK_FETCH_DISK_CACHE";
                case 4431:
                    return "GET_ALL_KEYS_IG_RAS_BLOBS";
                case 5262:
                    return "GET_ALL_KEYS_IMAGES";
                case 5341:
                    return "REMOVE_RAS_BLOBS";
                case 5458:
                    return "GET_RESOURCE_GRAPH_SERVICE_CACHE";
                case 5600:
                    return "HAS_KEY_IG_IMAGES";
                case 5639:
                    return "REMOVE_ALL_IMAGES";
                case 5824:
                    return "REMOVE_IG_RAS_BLOBS";
                case 5976:
                    return "WRITE_IG_IMAGES";
                case 6636:
                    return "READ_RESOURCE_VIDEOCACHE_LOGGING";
                case 6860:
                    return "GET_RESOURCE_IG_IMAGES";
                case 6870:
                    return "INSERT_IG_RAS_BLOBS";
                case 6972:
                    return "INSERT_POOL_CACHE_METADATA";
                case 7005:
                    return "STASH_MLEVICTION_TRAIN";
                case 7475:
                    return "GET_RESOURCE_DATAFETCH_NETWORK_FETCH_DISK_CACHE";
                case 7690:
                    return "GET_RESOURCE_ARD_FACETRACKER";
                case 8103:
                    return "READ_RESOURCE_IMAGES";
                case 8136:
                    return "INSERT_RAS_BLOBS";
                case 8424:
                    return "WRITE_POOL_CACHE_METADATA";
                case 8660:
                    return "GET_ITEM_COUNT_IG_IMAGES";
                case 8671:
                    return "REMOVE_VIDEOCACHE_LOGGING";
                case 9377:
                    return "REMOVE_DATAFETCH_NETWORK_FETCH_DISK_CACHE";
                case 9951:
                    return "GET_ALL_KEYS_IG_GRAPH_SERVICES";
                case 10418:
                    return "GET_RESOURCE_IG_RAS_BLOBS";
                case 10669:
                    return "GET_RESOURCE_VIDEOCACHE_LOGGING";
                case 10720:
                    return "REMOVE_POOL_CACHE_METADATA";
                case 10948:
                    return "INSERT_IG_GRAPH_SERVICES";
                case 10998:
                    return "REMOVE_IMAGES";
                case 11053:
                    return "READ_RESOURCE_IG_IMAGES";
                case 12705:
                    return "WRITE_DATAFETCH_NETWORK_FETCH_DISK_CACHE";
                case 12836:
                    return "STASH_MLEVICTION_PATHS_TO_EVICT";
                case 12870:
                    return "REMOVE_GRAPH_SERVICE_CACHE";
                case 13077:
                    return "STASH_MLEVICTION_LOG_LABEL";
                case 13364:
                    return "GET_ALL_KEYS_POOL_CACHE_METADATA";
                case 13933:
                    return "GET_ALL_KEYS_DATAFETCH_NETWORK_FETCH_DISK_CACHE";
                case 14247:
                    return "GET_RESOURCE_IG_GRAPH_SERVICES";
                case 14621:
                    return "GET_RESOURCE_POOL_CACHE_METADATA";
                case 15079:
                    return "STASH_MLEVICTION_PREDICT";
                case 16053:
                    return "REMOVE_IG_GRAPH_SERVICES";
                case 16138:
                    return "GET_ALL_KEYS_IG_IMAGES";
                case 16209:
                    return "INSERT_IG_IMAGES";
                case 16283:
                    return "GET_ALL_KEYS_ARD_FACETRACKER";
                case 16373:
                    return "REMOVE_IG_IMAGES";
                default:
                    switch (moduleInternalMarkerId) {
                        case 19:
                            return "STASH_REMOVE";
                        case 20:
                            return "STASH_HAS_KEY";
                        case MotionEventCompat.AXIS_WHEEL /* 21 */:
                            return "STASH_GET_ALL_KEYS";
                        case MotionEventCompat.AXIS_GAS /* 22 */:
                            return "STASH_GET_SIZE_BYTES";
                        case MotionEventCompat.AXIS_BRAKE /* 23 */:
                            return "STASH_REMOVE_ALL";
                        case 24:
                            return "STASH_CREATE_STASH";
                        case 25:
                            return "STASH_CREATE_STASH_MANAGER";
                        case 26:
                            return "STASH_APP_HEARTBEAT";
                        case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
                            return "STASH_APP_BACKGROUND";
                        case 28:
                            return "STASH_EMPTY_TRASH";
                        case 29:
                            return "STASH_READ_RESOURCE";
                        case 30:
                            return "STASH_WRITE";
                        default:
                            return "UNDEFINED_QPL_EVENT";
                    }
            }
        }
        return "STASH_GET_ITEM_COUNT";
    }
}
