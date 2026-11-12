package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.048, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass048 extends Enum<AnonymousClass048> {
    public final String value;

    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "NetworkError";
            case 1:
                return "HTTPError";
            case 2:
                return "VideoDecodeError";
            case 3:
                return "AudioDecodeError";
            case 4:
                return "GenericDecodeError";
            case 5:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
            case 9:
            case 10:
            default:
                return "GraphQLQueryError";
            case 7:
                return "ManifestParseError";
            case 11:
                return "GenericParseError";
            case 12:
                return "RuntimeError";
            case 13:
                return "DRMError";
        }
    }
}
