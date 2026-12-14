package android.stats.docsui;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum SearchMode implements Internal.EnumLite {
    SEARCH_UNKNOWN(0),
    SEARCH_KEYWORD(1),
    SEARCH_CHIPS(2),
    SEARCH_KEYWORD_N_CHIPS(3);

    private static final Internal.EnumLiteMap<SearchMode> internalValueMap = new Internal.EnumLiteMap<SearchMode>() { // from class: android.stats.docsui.SearchMode.1
    };
    private final int value;

    public static SearchMode forNumber(int i) {
        if (i == 0) {
            return SEARCH_UNKNOWN;
        }
        if (i == 1) {
            return SEARCH_KEYWORD;
        }
        if (i == 2) {
            return SEARCH_CHIPS;
        }
        if (i != 3) {
            return null;
        }
        return SEARCH_KEYWORD_N_CHIPS;
    }

    SearchMode(int i) {
        this.value = i;
    }
}
