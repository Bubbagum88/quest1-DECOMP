package android.stats.docsui;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum SubFileOperation implements Internal.EnumLite {
    SUB_OP_UNKNOWN(0),
    SUB_OP_QUERY_DOC(1),
    SUB_OP_QUERY_CHILD(2),
    SUB_OP_OPEN_FILE(3),
    SUB_OP_READ_FILE(4),
    SUB_OP_CREATE_DOC(5),
    SUB_OP_WRITE_FILE(6),
    SUB_OP_DELETE_DOC(7),
    SUB_OP_OBTAIN_STREAM_TYPE(8),
    SUB_OP_QUICK_MOVE(9),
    SUB_OP_QUICK_COPY(10);

    private static final Internal.EnumLiteMap<SubFileOperation> internalValueMap = new Internal.EnumLiteMap<SubFileOperation>() { // from class: android.stats.docsui.SubFileOperation.1
    };
    private final int value;

    public static SubFileOperation forNumber(int i) {
        switch (i) {
            case 0:
                return SUB_OP_UNKNOWN;
            case 1:
                return SUB_OP_QUERY_DOC;
            case 2:
                return SUB_OP_QUERY_CHILD;
            case 3:
                return SUB_OP_OPEN_FILE;
            case 4:
                return SUB_OP_READ_FILE;
            case 5:
                return SUB_OP_CREATE_DOC;
            case 6:
                return SUB_OP_WRITE_FILE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return SUB_OP_DELETE_DOC;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return SUB_OP_OBTAIN_STREAM_TYPE;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return SUB_OP_QUICK_MOVE;
            case 10:
                return SUB_OP_QUICK_COPY;
            default:
                return null;
        }
    }

    SubFileOperation(int i) {
        this.value = i;
    }
}
