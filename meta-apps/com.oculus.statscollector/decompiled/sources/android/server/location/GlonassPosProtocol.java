package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum GlonassPosProtocol implements Internal.EnumLite {
    RRC_CPLANE(1),
    RRLP_CPLANE(2),
    LPP_UPLANE(4);

    private static final Internal.EnumLiteMap<GlonassPosProtocol> internalValueMap = new Internal.EnumLiteMap<GlonassPosProtocol>() { // from class: android.server.location.GlonassPosProtocol.1
    };
    private final int value;

    public static GlonassPosProtocol forNumber(int i) {
        if (i == 1) {
            return RRC_CPLANE;
        }
        if (i == 2) {
            return RRLP_CPLANE;
        }
        if (i != 4) {
            return null;
        }
        return LPP_UPLANE;
    }

    GlonassPosProtocol(int i) {
        this.value = i;
    }
}
