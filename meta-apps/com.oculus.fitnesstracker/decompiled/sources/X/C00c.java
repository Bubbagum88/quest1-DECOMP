package X;

import com.facebook.react.bridge.ReactMarker;
import com.facebook.systrace.Systrace;

/* renamed from: X.00c, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00c {
    public static volatile boolean A00;

    public static void A00() {
        if (A00) {
            return;
        }
        Systrace.A03(8192L, "FabricSoLoader.staticInit::load:fabricjni");
        ReactMarker.logMarker(EnumC06690fz.LOAD_REACT_NATIVE_SO_FILE_START);
        C05600dP.A02("fabricjni");
        ReactMarker.logMarker(EnumC06690fz.LOAD_REACT_NATIVE_SO_FILE_END);
        Systrace.A02(8192L);
        A00 = true;
    }
}
