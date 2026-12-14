package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NativeTemplateJs {
    public static final int EVAL_JS = 20316161;
    public static final int EVAL_MS = 20316163;
    public static final int INIT_JS_VM = 20316162;
    public static final short MODULE_ID = 310;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NATIVE_TEMPLATE_JS_EVAL_JS";
        }
        if (moduleInternalMarkerId == 2) {
            return "NATIVE_TEMPLATE_JS_INIT_JS_VM";
        }
        if (moduleInternalMarkerId == 3) {
            return "NATIVE_TEMPLATE_JS_EVAL_MS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
