package X;

import com.facebook.react.bridge.ReadableArray;

/* renamed from: X.2GX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GX {
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/2Li<TT;>;TT;Lcom/facebook/react/bridge/ReadableArray;)V */
    public static final void A00(ReadableArray readableArray, InterfaceC46532Li interfaceC46532Li, Object obj) {
        interfaceC46532Li.ALC(new C2Q3(Math.round(AbstractC46112Ji.A01((float) readableArray.getDouble(0))), Math.round(AbstractC46112Ji.A01((float) readableArray.getDouble(1))), readableArray.getBoolean(2)), obj);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/2Li<TT;>;TT;Ljava/lang/String;Lcom/facebook/react/bridge/ReadableArray;)V */
    public final void A01(ReadableArray readableArray, InterfaceC46532Li interfaceC46532Li, Object obj, String str) {
        int iHashCode = str.hashCode();
        if (iHashCode != -402165208) {
            if (iHashCode != 28425985) {
                if (iHashCode == 2055114131 && str.equals("scrollToEnd")) {
                    if (readableArray == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    interfaceC46532Li.ALD(new C2R5(readableArray.getBoolean(0)), obj);
                    return;
                }
            } else if (str.equals("flashScrollIndicators")) {
                interfaceC46532Li.A52(obj);
                return;
            }
        } else if (str.equals("scrollTo")) {
            if (readableArray == null) {
                throw new IllegalStateException("Required value was null.");
            }
            A00(readableArray, interfaceC46532Li, obj);
            return;
        }
        throw new IllegalArgumentException(AbstractC10410d4.A0Y("Unsupported command ", str, " received by ", interfaceC46532Li.getClass().getSimpleName(), "."));
    }
}
