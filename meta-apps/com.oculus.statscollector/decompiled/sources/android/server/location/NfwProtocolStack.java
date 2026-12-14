package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum NfwProtocolStack implements Internal.EnumLite {
    CTRL_PLANE(0),
    SUPL(1),
    IMS(10),
    SIM(11),
    OTHER_PROTOCOL_STACK(100);

    private static final Internal.EnumLiteMap<NfwProtocolStack> internalValueMap = new Internal.EnumLiteMap<NfwProtocolStack>() { // from class: android.server.location.NfwProtocolStack.1
    };
    private final int value;

    public static NfwProtocolStack forNumber(int i) {
        if (i == 0) {
            return CTRL_PLANE;
        }
        if (i == 1) {
            return SUPL;
        }
        if (i == 10) {
            return IMS;
        }
        if (i == 11) {
            return SIM;
        }
        if (i != 100) {
            return null;
        }
        return OTHER_PROTOCOL_STACK;
    }

    NfwProtocolStack(int i) {
        this.value = i;
    }
}
