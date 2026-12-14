package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArShell {
    public static final int FRAME_LOOP = 1014892203;
    public static final int INPUT_ROUTING = 1014905847;
    public static final int IPC_RENDER = 1014906237;
    public static final int IPC_REQUESTS = 1014898347;
    public static final short MODULE_ID = 15486;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1707) {
            return "AR_SHELL_FRAME_LOOP";
        }
        if (moduleInternalMarkerId == 7851) {
            return "AR_SHELL_IPC_REQUESTS";
        }
        if (moduleInternalMarkerId == 15351) {
            return "AR_SHELL_INPUT_ROUTING";
        }
        if (moduleInternalMarkerId == 15741) {
            return "AR_SHELL_IPC_RENDER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
