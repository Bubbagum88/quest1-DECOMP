package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidRecyclerAdapterPerf {
    public static final int BIND_ITEM = 850475723;
    public static final int CREATE_ITEM = 850476246;
    public static final short MODULE_ID = 12977;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 15051) {
            return "IG_ANDROID_RECYCLER_ADAPTER_PERF_BIND_ITEM";
        }
        if (moduleInternalMarkerId == 15574) {
            return "IG_ANDROID_RECYCLER_ADAPTER_PERF_CREATE_ITEM";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
