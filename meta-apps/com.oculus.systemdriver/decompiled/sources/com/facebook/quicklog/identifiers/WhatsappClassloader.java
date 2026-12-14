package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappClassloader {
    public static final int CLASS_LOAD_STATS = 799420535;
    public static final int DETAILS = 799422417;
    public static final short MODULE_ID = 12198;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12407) {
            return "WHATSAPP_CLASSLOADER_CLASS_LOAD_STATS";
        }
        if (moduleInternalMarkerId == 14289) {
            return "WHATSAPP_CLASSLOADER_DETAILS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
