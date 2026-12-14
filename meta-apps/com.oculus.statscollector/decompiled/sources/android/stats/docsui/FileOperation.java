package android.stats.docsui;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum FileOperation implements Internal.EnumLite {
    OP_UNKNOWN(0),
    OP_OTHER(1),
    OP_COPY(2),
    OP_COPY_INTRA_PROVIDER(3),
    OP_COPY_SYSTEM_PROVIDER(4),
    OP_COPY_EXTERNAL_PROVIDER(5),
    OP_MOVE(6),
    OP_MOVE_INTRA_PROVIDER(7),
    OP_MOVE_SYSTEM_PROVIDER(8),
    OP_MOVE_EXTERNAL_PROVIDER(9),
    OP_DELETE(10),
    OP_RENAME(11),
    OP_CREATE_DIR(12),
    OP_OTHER_ERROR(13),
    OP_DELETE_ERROR(14),
    OP_MOVE_ERROR(15),
    OP_COPY_ERROR(16),
    OP_RENAME_ERROR(17),
    OP_CREATE_DIR_ERROR(18),
    OP_COMPRESS_INTRA_PROVIDER(19),
    OP_COMPRESS_SYSTEM_PROVIDER(20),
    OP_COMPRESS_EXTERNAL_PROVIDER(21),
    OP_EXTRACT_INTRA_PROVIDER(22),
    OP_EXTRACT_SYSTEM_PROVIDER(23),
    OP_EXTRACT_EXTERNAL_PROVIDER(24),
    OP_COMPRESS_ERROR(25),
    OP_EXTRACT_ERROR(26);

    private static final Internal.EnumLiteMap<FileOperation> internalValueMap = new Internal.EnumLiteMap<FileOperation>() { // from class: android.stats.docsui.FileOperation.1
    };
    private final int value;

    public static FileOperation forNumber(int i) {
        switch (i) {
            case 0:
                return OP_UNKNOWN;
            case 1:
                return OP_OTHER;
            case 2:
                return OP_COPY;
            case 3:
                return OP_COPY_INTRA_PROVIDER;
            case 4:
                return OP_COPY_SYSTEM_PROVIDER;
            case 5:
                return OP_COPY_EXTERNAL_PROVIDER;
            case 6:
                return OP_MOVE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return OP_MOVE_INTRA_PROVIDER;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return OP_MOVE_SYSTEM_PROVIDER;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return OP_MOVE_EXTERNAL_PROVIDER;
            case 10:
                return OP_DELETE;
            case 11:
                return OP_RENAME;
            case 12:
                return OP_CREATE_DIR;
            case 13:
                return OP_OTHER_ERROR;
            case 14:
                return OP_DELETE_ERROR;
            case 15:
                return OP_MOVE_ERROR;
            case 16:
                return OP_COPY_ERROR;
            case 17:
                return OP_RENAME_ERROR;
            case 18:
                return OP_CREATE_DIR_ERROR;
            case 19:
                return OP_COMPRESS_INTRA_PROVIDER;
            case 20:
                return OP_COMPRESS_SYSTEM_PROVIDER;
            case 21:
                return OP_COMPRESS_EXTERNAL_PROVIDER;
            case 22:
                return OP_EXTRACT_INTRA_PROVIDER;
            case 23:
                return OP_EXTRACT_SYSTEM_PROVIDER;
            case 24:
                return OP_EXTRACT_EXTERNAL_PROVIDER;
            case 25:
                return OP_COMPRESS_ERROR;
            case 26:
                return OP_EXTRACT_ERROR;
            default:
                return null;
        }
    }

    FileOperation(int i) {
        this.value = i;
    }
}
