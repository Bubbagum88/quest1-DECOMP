package android.stats.docsui;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum MimeType implements Internal.EnumLite {
    MIME_UNKNOWN(0),
    MIME_NONE(1),
    MIME_ANY(2),
    MIME_APPLICATION(3),
    MIME_AUDIO(4),
    MIME_IMAGE(5),
    MIME_MESSAGE(6),
    MIME_MULTIPART(7),
    MIME_TEXT(8),
    MIME_VIDEO(9),
    MIME_OTHER(10);

    private static final Internal.EnumLiteMap<MimeType> internalValueMap = new Internal.EnumLiteMap<MimeType>() { // from class: android.stats.docsui.MimeType.1
    };
    private final int value;

    public static MimeType forNumber(int i) {
        switch (i) {
            case 0:
                return MIME_UNKNOWN;
            case 1:
                return MIME_NONE;
            case 2:
                return MIME_ANY;
            case 3:
                return MIME_APPLICATION;
            case 4:
                return MIME_AUDIO;
            case 5:
                return MIME_IMAGE;
            case 6:
                return MIME_MESSAGE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return MIME_MULTIPART;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return MIME_TEXT;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return MIME_VIDEO;
            case 10:
                return MIME_OTHER;
            default:
                return null;
        }
    }

    MimeType(int i) {
        this.value = i;
    }
}
