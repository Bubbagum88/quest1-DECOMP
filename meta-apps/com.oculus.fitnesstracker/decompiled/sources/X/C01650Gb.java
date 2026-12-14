package X;

import android.util.TypedValue;
import com.facebook.react.bridge.ReadableArray;

/* renamed from: X.0Gb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01650Gb {
    public static void A00(ReadableArray readableArray, InterfaceC01560Ff interfaceC01560Ff, Object obj) {
        interfaceC01560Ff.scrollTo(obj, new C0GR(Math.round(TypedValue.applyDimension(1, (float) readableArray.getDouble(0), C0C2.A01)), Math.round(C0C2.A02((float) readableArray.getDouble(1))), readableArray.getBoolean(2)));
    }

    public static void A01(ReadableArray readableArray, InterfaceC01560Ff interfaceC01560Ff, Object obj, int i) {
        C01860Id.A02(obj);
        C01860Id.A02(readableArray);
        if (i == 1) {
            A00(readableArray, interfaceC01560Ff, obj);
        } else if (i == 2) {
            interfaceC01560Ff.scrollToEnd(obj, new C0GS(readableArray.getBoolean(0)));
        } else {
            if (i != 3) {
                throw AnonymousClass000.A0E(String.format("Unsupported command %d received by %s.", Integer.valueOf(i), AnonymousClass000.A0J(interfaceC01560Ff)));
            }
            interfaceC01560Ff.flashScrollIndicators(obj);
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    public static void A02(ReadableArray readableArray, InterfaceC01560Ff interfaceC01560Ff, Object obj, String str) {
        C01860Id.A02(obj);
        C01860Id.A02(readableArray);
        switch (str.hashCode()) {
            case -402165208:
                if (str.equals("scrollTo")) {
                    A00(readableArray, interfaceC01560Ff, obj);
                    return;
                }
                break;
            case 28425985:
                if (str.equals("flashScrollIndicators")) {
                    interfaceC01560Ff.flashScrollIndicators(obj);
                    return;
                }
                break;
            case 2055114131:
                if (str.equals("scrollToEnd")) {
                    interfaceC01560Ff.scrollToEnd(obj, new C0GS(readableArray.getBoolean(0)));
                    return;
                }
                break;
        }
        throw AnonymousClass000.A0E(String.format("Unsupported command %s received by %s.", str, AnonymousClass000.A0J(interfaceC01560Ff)));
    }
}
