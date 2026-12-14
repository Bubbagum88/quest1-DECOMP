package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerPerf {
    public static final int COLD_START_THREADVIEW_TTRC = 544413868;
    public static final int COLD_START_THREAD_LIST_TTRC = 544416960;
    public static final int INBOX_COLD_START_ALL_SURFACES_TTRC = 544422355;
    public static final int INBOX_COLD_START_ARMADILLO_TTRC = 544421542;
    public static final int INBOX_COLD_START_THREADVIEW_TTRC = 544411458;
    public static final int INBOX_COLD_START_TTRC = 544415801;
    public static final int INBOX_LUKE_WARM_START_THREADVIEW_TTRC = 544422560;
    public static final int INBOX_LUKE_WARM_START_TTRC = 544419640;
    public static final int INBOX_WARM_START_THREADVIEW_TTRC = 544419168;
    public static final int INBOX_WARM_START_TTRC = 544415234;
    public static final int LUKE_WARM_START_THREAD_LIST_TTRC = 544418229;
    public static final short MODULE_ID = 8307;
    public static final int WARM_START_THREAD_LIST_TTRC = 544418133;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3906:
                return "MESSENGER_PERF_INBOX_COLD_START_THREADVIEW_TTRC";
            case 6316:
                return "MESSENGER_PERF_COLD_START_THREADVIEW_TTRC";
            case 7682:
                return "MESSENGER_PERF_INBOX_WARM_START_TTRC";
            case 8249:
                return "MESSENGER_PERF_INBOX_COLD_START_TTRC";
            case 9408:
                return "MESSENGER_PERF_COLD_START_THREAD_LIST_TTRC";
            case 10581:
                return "MESSENGER_PERF_WARM_START_THREAD_LIST_TTRC";
            case 10677:
                return "MESSENGER_PERF_LUKE_WARM_START_THREAD_LIST_TTRC";
            case 11616:
                return "MESSENGER_PERF_INBOX_WARM_START_THREADVIEW_TTRC";
            case 12088:
                return "MESSENGER_PERF_INBOX_LUKE_WARM_START_TTRC";
            case 13990:
                return "MESSENGER_PERF_INBOX_COLD_START_ARMADILLO_TTRC";
            case 14803:
                return "MESSENGER_PERF_INBOX_COLD_START_ALL_SURFACES_TTRC";
            case 15008:
                return "MESSENGER_PERF_INBOX_LUKE_WARM_START_THREADVIEW_TTRC";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
