package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PersonalTasks {
    public static final short MODULE_ID = 2736;
    public static final int PERSONAL_TASKS_STORY_LOAD = 179309879;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3383) {
            return "PERSONAL_TASKS_PERSONAL_TASKS_STORY_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
