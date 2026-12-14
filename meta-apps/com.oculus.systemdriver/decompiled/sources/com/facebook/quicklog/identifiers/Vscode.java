package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Vscode {
    public static final int CORE_EXTENSION_ACTIVATION = 58471621;
    public static final int EXTENSIONS_START = 58458114;
    public static final int EXTENSIONS_START_V2 = 58464469;
    public static final int FIND_DEFINITION = 58473098;
    public static final int FORMAT_DOC = 58465795;
    public static final int FORMAT_DOC_ACTIVITY = 58463062;
    public static final int FORMAT_DOC_ACTIVITY_ASRIRAM = 58474240;
    public static final int FORMAT_DOC_ASRIRAM = 58472806;
    public static final int FORMAT_DOC_LEONZ = 58464381;
    public static final int FORMAT_DOC_MBUTKI = 58473206;
    public static final int GO_TO_DEFINITION = 58460606;
    public static final int GO_TO_GENERIC = 58473215;
    public static final int GO_TO_IMPLEMENTATION = 58462930;
    public static final int HG_OPERATION = 58465214;
    public static final int INITIAL_CONNECTION = 58461603;
    public static final int ISL_SMARTLOG_LOAD = 58461407;
    public static final short MODULE_ID = 892;
    public static final int ON_DEMAND_RESERVE = 58461739;
    public static final int ON_DEMAND_WRITE_DST = 58462717;
    public static final int PRE = 58460842;
    public static final int RECONNECTION = 58460632;
    public static final int SUGGEST_MODAL_TRIGGER = 58470621;
    public static final int TEST = 58466546;
    public static final int VSCODE_PLATFORM_RESOLVER_TIMING = 58471088;
    public static final int WEBVIEW_LOAD = 58458115;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "VSCODE_EXTENSIONS_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "VSCODE_WEBVIEW_LOAD";
        }
        switch (moduleInternalMarkerId) {
            case 2494:
                return "VSCODE_GO_TO_DEFINITION";
            case 2520:
                return "VSCODE_RECONNECTION";
            case 2730:
                return "VSCODE_PRE";
            case 3295:
                return "VSCODE_ISL_SMARTLOG_LOAD";
            case 3491:
                return "VSCODE_INITIAL_CONNECTION";
            case 3627:
                return "VSCODE_ON_DEMAND_RESERVE";
            case 4605:
                return "VSCODE_ON_DEMAND_WRITE_DST";
            case 4818:
                return "VSCODE_GO_TO_IMPLEMENTATION";
            case 4950:
                return "VSCODE_FORMAT_DOC_ACTIVITY";
            case 6269:
                return "VSCODE_FORMAT_DOC_LEONZ";
            case 6357:
                return "VSCODE_EXTENSIONS_START_V2";
            case 7102:
                return "VSCODE_HG_OPERATION";
            case 7683:
                return "VSCODE_FORMAT_DOC";
            case 8434:
                return "VSCODE_TEST";
            case 12509:
                return "VSCODE_SUGGEST_MODAL_TRIGGER";
            case 12976:
                return "VSCODE_VSCODE_PLATFORM_RESOLVER_TIMING";
            case 13509:
                return "VSCODE_CORE_EXTENSION_ACTIVATION";
            case 14694:
                return "VSCODE_FORMAT_DOC_ASRIRAM";
            case 14986:
                return "VSCODE_FIND_DEFINITION";
            case 15094:
                return "VSCODE_FORMAT_DOC_MBUTKI";
            case 15103:
                return "VSCODE_GO_TO_GENERIC";
            case 16128:
                return "VSCODE_FORMAT_DOC_ACTIVITY_ASRIRAM";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
