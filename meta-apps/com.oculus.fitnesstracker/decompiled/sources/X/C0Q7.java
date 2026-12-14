package X;

import com.facebook.react.bridge.ReactMarker;
import com.facebook.systrace.Systrace;

/* renamed from: X.0Q7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q7 {
    public static volatile boolean A00;

    public static final void A00() {
        if (A00) {
            return;
        }
        A00 = true;
        Systrace.A03(8192L, "ReadableMapBufferSoLoader.staticInit::load:mapbufferjni");
        ReactMarker.logMarker(EnumC06690fz.LOAD_REACT_NATIVE_MAPBUFFER_SO_FILE_START);
        C05600dP.A02("mapbufferjni");
        ReactMarker.logMarker(EnumC06690fz.LOAD_REACT_NATIVE_MAPBUFFER_SO_FILE_END);
        Systrace.A02(8192L);
    }
}
