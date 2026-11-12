package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.0OL, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0OL extends Enum<C0OL> {
    public final String key;
    public final String videoLayout;

    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "transverse-cylindrical";
            case 2:
                return "panoramic";
            case 3:
                return "tiled_cubemap";
            case 4:
                return "cubestrip";
            case 5:
                return "unknown";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "equirectangular";
            case 7:
                return "cubemap";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "rotated_cubemap";
            case 9:
                return "barrel";
            case 10:
                return "cds_barrel";
            case 11:
                return "half_equirectangular";
            case 12:
                return "flat";
            default:
                return "cylindrical";
        }
    }
}
