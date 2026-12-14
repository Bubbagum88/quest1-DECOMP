package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ResponseDecompression {
    public static final int DECOMPRESS_RESPONSE = 382015128;
    public static final short MODULE_ID = 5829;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5784) {
            return "RESPONSE_DECOMPRESSION_DECOMPRESS_RESPONSE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
