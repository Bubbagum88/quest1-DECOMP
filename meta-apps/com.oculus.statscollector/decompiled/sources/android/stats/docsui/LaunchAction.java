package android.stats.docsui;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum LaunchAction implements Internal.EnumLite {
    UNKNOWN(0),
    OPEN(1),
    CREATE(2),
    GET_CONTENT(3),
    OPEN_TREE(4),
    PICK_COPY_DEST(5),
    BROWSE(6),
    OTHER(7);

    private static final Internal.EnumLiteMap<LaunchAction> internalValueMap = new Internal.EnumLiteMap<LaunchAction>() { // from class: android.stats.docsui.LaunchAction.1
    };
    private final int value;

    public static LaunchAction forNumber(int i) {
        switch (i) {
            case 0:
                return UNKNOWN;
            case 1:
                return OPEN;
            case 2:
                return CREATE;
            case 3:
                return GET_CONTENT;
            case 4:
                return OPEN_TREE;
            case 5:
                return PICK_COPY_DEST;
            case 6:
                return BROWSE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return OTHER;
            default:
                return null;
        }
    }

    LaunchAction(int i) {
        this.value = i;
    }
}
