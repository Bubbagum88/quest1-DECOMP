package android.stats.docsui;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum Root implements Internal.EnumLite {
    ROOT_UNKNOWN(0),
    ROOT_NONE(1),
    ROOT_OTHER_DOCS_PROVIDER(2),
    ROOT_AUDIO(3),
    ROOT_DEVICE_STORAGE(4),
    ROOT_DOWNLOADS(5),
    ROOT_HOME(6),
    ROOT_IMAGES(7),
    ROOT_RECENTS(8),
    ROOT_VIDEOS(9),
    ROOT_MTP(10),
    ROOT_THIRD_PARTY_APP(11);

    private static final Internal.EnumLiteMap<Root> internalValueMap = new Internal.EnumLiteMap<Root>() { // from class: android.stats.docsui.Root.1
    };
    private final int value;

    public static Root forNumber(int i) {
        switch (i) {
            case 0:
                return ROOT_UNKNOWN;
            case 1:
                return ROOT_NONE;
            case 2:
                return ROOT_OTHER_DOCS_PROVIDER;
            case 3:
                return ROOT_AUDIO;
            case 4:
                return ROOT_DEVICE_STORAGE;
            case 5:
                return ROOT_DOWNLOADS;
            case 6:
                return ROOT_HOME;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return ROOT_IMAGES;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return ROOT_RECENTS;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return ROOT_VIDEOS;
            case 10:
                return ROOT_MTP;
            case 11:
                return ROOT_THIRD_PARTY_APP;
            default:
                return null;
        }
    }

    Root(int i) {
        this.value = i;
    }
}
