package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PytorchModelDelivery {
    public static final int MODEL_ASSET_DOWNLOAD_STATS_MSYS = 553850410;
    public static final int MODEL_LOAD_STATS = 553857989;
    public static final int MODEL_METADATA_LOAD_STATS_MSYS = 553860710;
    public static final short MODULE_ID = 8451;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5674) {
            return "PYTORCH_MODEL_DELIVERY_MODEL_ASSET_DOWNLOAD_STATS_MSYS";
        }
        if (moduleInternalMarkerId == 13253) {
            return "PYTORCH_MODEL_DELIVERY_MODEL_LOAD_STATS";
        }
        if (moduleInternalMarkerId == 15974) {
            return "PYTORCH_MODEL_DELIVERY_MODEL_METADATA_LOAD_STATS_MSYS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
