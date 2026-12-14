package android.stats.docsui;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum UserAction implements Internal.EnumLite {
    ACTION_UNKNOWN(0),
    ACTION_OTHER(1),
    ACTION_GRID(2),
    ACTION_LIST(3),
    ACTION_SORT_NAME(4),
    ACTION_SORT_DATE(5),
    ACTION_SORT_SIZE(6),
    ACTION_SORT_TYPE(7),
    ACTION_SEARCH(8),
    ACTION_SHOW_SIZE(9),
    ACTION_HIDE_SIZE(10),
    ACTION_SETTINGS(11),
    ACTION_COPY_TO(12),
    ACTION_MOVE_TO(13),
    ACTION_DELETE(14),
    ACTION_RENAME(15),
    ACTION_CREATE_DIR(16),
    ACTION_SELECT_ALL(17),
    ACTION_SHARE(18),
    ACTION_OPEN(19),
    ACTION_SHOW_ADVANCED(20),
    ACTION_HIDE_ADVANCED(21),
    ACTION_NEW_WINDOW(22),
    ACTION_PASTE_CLIPBOARD(23),
    ACTION_COPY_CLIPBOARD(24),
    ACTION_DRAG_N_DROP(25),
    ACTION_DRAG_N_DROP_MULTI_WINDOW(26),
    ACTION_CUT_CLIPBOARD(27),
    ACTION_COMPRESS(28),
    ACTION_EXTRACT_TO(29),
    ACTION_VIEW_IN_APPLICATION(30),
    ACTION_INSPECTOR(31),
    ACTION_SEARCH_CHIP(32),
    ACTION_SEARCH_HISTORY(33);

    private static final Internal.EnumLiteMap<UserAction> internalValueMap = new Internal.EnumLiteMap<UserAction>() { // from class: android.stats.docsui.UserAction.1
    };
    private final int value;

    public static UserAction forNumber(int i) {
        switch (i) {
            case 0:
                return ACTION_UNKNOWN;
            case 1:
                return ACTION_OTHER;
            case 2:
                return ACTION_GRID;
            case 3:
                return ACTION_LIST;
            case 4:
                return ACTION_SORT_NAME;
            case 5:
                return ACTION_SORT_DATE;
            case 6:
                return ACTION_SORT_SIZE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return ACTION_SORT_TYPE;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return ACTION_SEARCH;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return ACTION_SHOW_SIZE;
            case 10:
                return ACTION_HIDE_SIZE;
            case 11:
                return ACTION_SETTINGS;
            case 12:
                return ACTION_COPY_TO;
            case 13:
                return ACTION_MOVE_TO;
            case 14:
                return ACTION_DELETE;
            case 15:
                return ACTION_RENAME;
            case 16:
                return ACTION_CREATE_DIR;
            case 17:
                return ACTION_SELECT_ALL;
            case 18:
                return ACTION_SHARE;
            case 19:
                return ACTION_OPEN;
            case 20:
                return ACTION_SHOW_ADVANCED;
            case 21:
                return ACTION_HIDE_ADVANCED;
            case 22:
                return ACTION_NEW_WINDOW;
            case 23:
                return ACTION_PASTE_CLIPBOARD;
            case 24:
                return ACTION_COPY_CLIPBOARD;
            case 25:
                return ACTION_DRAG_N_DROP;
            case 26:
                return ACTION_DRAG_N_DROP_MULTI_WINDOW;
            case 27:
                return ACTION_CUT_CLIPBOARD;
            case 28:
                return ACTION_COMPRESS;
            case 29:
                return ACTION_EXTRACT_TO;
            case 30:
                return ACTION_VIEW_IN_APPLICATION;
            case 31:
                return ACTION_INSPECTOR;
            case 32:
                return ACTION_SEARCH_CHIP;
            case 33:
                return ACTION_SEARCH_HISTORY;
            default:
                return null;
        }
    }

    UserAction(int i) {
        this.value = i;
    }
}
