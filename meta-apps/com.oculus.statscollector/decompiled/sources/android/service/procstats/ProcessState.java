package android.service.procstats;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum ProcessState implements Internal.EnumLite {
    PROCESS_STATE_UNKNOWN(0),
    PROCESS_STATE_PERSISTENT(1),
    PROCESS_STATE_TOP(2),
    PROCESS_STATE_IMPORTANT_FOREGROUND(3),
    PROCESS_STATE_IMPORTANT_BACKGROUND(4),
    PROCESS_STATE_BACKUP(5),
    PROCESS_STATE_SERVICE(6),
    PROCESS_STATE_SERVICE_RESTARTING(7),
    PROCESS_STATE_RECEIVER(8),
    PROCESS_STATE_HEAVY_WEIGHT(9),
    PROCESS_STATE_HOME(10),
    PROCESS_STATE_LAST_ACTIVITY(11),
    PROCESS_STATE_CACHED_ACTIVITY(12),
    PROCESS_STATE_CACHED_ACTIVITY_CLIENT(13),
    PROCESS_STATE_CACHED_EMPTY(14);

    private static final Internal.EnumLiteMap<ProcessState> internalValueMap = new Internal.EnumLiteMap<ProcessState>() { // from class: android.service.procstats.ProcessState.1
    };
    private final int value;

    public static ProcessState forNumber(int i) {
        switch (i) {
            case 0:
                return PROCESS_STATE_UNKNOWN;
            case 1:
                return PROCESS_STATE_PERSISTENT;
            case 2:
                return PROCESS_STATE_TOP;
            case 3:
                return PROCESS_STATE_IMPORTANT_FOREGROUND;
            case 4:
                return PROCESS_STATE_IMPORTANT_BACKGROUND;
            case 5:
                return PROCESS_STATE_BACKUP;
            case 6:
                return PROCESS_STATE_SERVICE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return PROCESS_STATE_SERVICE_RESTARTING;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return PROCESS_STATE_RECEIVER;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return PROCESS_STATE_HEAVY_WEIGHT;
            case 10:
                return PROCESS_STATE_HOME;
            case 11:
                return PROCESS_STATE_LAST_ACTIVITY;
            case 12:
                return PROCESS_STATE_CACHED_ACTIVITY;
            case 13:
                return PROCESS_STATE_CACHED_ACTIVITY_CLIENT;
            case 14:
                return PROCESS_STATE_CACHED_EMPTY;
            default:
                return null;
        }
    }

    ProcessState(int i) {
        this.value = i;
    }
}
