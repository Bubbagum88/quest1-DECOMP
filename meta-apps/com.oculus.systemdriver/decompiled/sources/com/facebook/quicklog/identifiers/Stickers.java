package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Stickers {
    public static final short MODULE_ID = 25;
    public static final int STICKER_KEYBOARD = 1638401;
    public static final int STICKER_POST = 1638402;
    public static final int STICKER_STORE = 1638403;
    public static final int STICKER_STORE_WITH_PACK = 1638404;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "STICKERS_STICKER_KEYBOARD";
        }
        if (moduleInternalMarkerId == 2) {
            return "STICKERS_STICKER_POST";
        }
        if (moduleInternalMarkerId == 3) {
            return "STICKERS_STICKER_STORE";
        }
        if (moduleInternalMarkerId == 4) {
            return "STICKERS_STICKER_STORE_WITH_PACK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
