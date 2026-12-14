package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LabyrinthInfra {
    public static final short MODULE_ID = 15589;
    public static final int RESTORE_BACKUP = 1021652512;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11808) {
            return "LABYRINTH_INFRA_RESTORE_BACKUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
