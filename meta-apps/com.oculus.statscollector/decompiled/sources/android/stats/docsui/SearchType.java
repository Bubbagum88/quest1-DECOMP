package android.stats.docsui;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum SearchType implements Internal.EnumLite {
    TYPE_UNKNOWN(0),
    TYPE_CHIP_IMAGES(1),
    TYPE_CHIP_AUDIOS(2),
    TYPE_CHIP_VIDEOS(3),
    TYPE_CHIP_DOCS(4),
    TYPE_SEARCH_HISTORY(5),
    TYPE_SEARCH_STRING(6);

    private static final Internal.EnumLiteMap<SearchType> internalValueMap = new Internal.EnumLiteMap<SearchType>() { // from class: android.stats.docsui.SearchType.1
    };
    private final int value;

    public static SearchType forNumber(int i) {
        switch (i) {
            case 0:
                return TYPE_UNKNOWN;
            case 1:
                return TYPE_CHIP_IMAGES;
            case 2:
                return TYPE_CHIP_AUDIOS;
            case 3:
                return TYPE_CHIP_VIDEOS;
            case 4:
                return TYPE_CHIP_DOCS;
            case 5:
                return TYPE_SEARCH_HISTORY;
            case 6:
                return TYPE_SEARCH_STRING;
            default:
                return null;
        }
    }

    SearchType(int i) {
        this.value = i;
    }
}
