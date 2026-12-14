package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LabyrinthMobile {
    public static final int API_CALL = 231355915;
    public static final int BLOCKSTORE_SETUP = 231354962;
    public static final int CHECK_BACKUP_STATUS = 231353092;
    public static final int DELETE_BACKUP = 231357972;
    public static final int GENERATE_NEW_RECOVERY_CODE = 231348507;
    public static final int GENERATE_RECOVERY_CODE = 231356320;
    public static final short MODULE_ID = 3530;
    public static final int OPTOUT_BACKUP = 231352473;
    public static final int PIN_CHANGE = 231349475;
    public static final int PIN_SETUP = 231357905;
    public static final int RESTORE_BACKUP = 231347097;
    public static final int SETUP_BACKUP = 231354803;
    public static final int SHADOW_TEST_BACKUP_FLOW = 231346812;
    public static final int TABLE_DATA_LOSS = 231350890;
    public static final int VIRTUAL_DEVICE_MANAGEMENT = 231345727;
    public static final int VIRTUAL_DEVICE_REMOVAL = 231354341;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3647:
                return "LABYRINTH_MOBILE_VIRTUAL_DEVICE_MANAGEMENT";
            case 4732:
                return "LABYRINTH_MOBILE_SHADOW_TEST_BACKUP_FLOW";
            case 5017:
                return "LABYRINTH_MOBILE_RESTORE_BACKUP";
            case 6427:
                return "LABYRINTH_MOBILE_GENERATE_NEW_RECOVERY_CODE";
            case 7395:
                return "LABYRINTH_MOBILE_PIN_CHANGE";
            case 8810:
                return "LABYRINTH_MOBILE_TABLE_DATA_LOSS";
            case 10393:
                return "LABYRINTH_MOBILE_OPTOUT_BACKUP";
            case 11012:
                return "LABYRINTH_MOBILE_CHECK_BACKUP_STATUS";
            case 12261:
                return "LABYRINTH_MOBILE_VIRTUAL_DEVICE_REMOVAL";
            case 12723:
                return "LABYRINTH_MOBILE_SETUP_BACKUP";
            case 12882:
                return "LABYRINTH_MOBILE_BLOCKSTORE_SETUP";
            case 13835:
                return "LABYRINTH_MOBILE_API_CALL";
            case 14240:
                return "LABYRINTH_MOBILE_GENERATE_RECOVERY_CODE";
            case 15825:
                return "LABYRINTH_MOBILE_PIN_SETUP";
            case 15892:
                return "LABYRINTH_MOBILE_DELETE_BACKUP";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
