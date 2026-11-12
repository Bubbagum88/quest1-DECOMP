package X;

import com.facebook.react.bridge.ReactMarker;
import com.facebook.systrace.Systrace;

/* renamed from: X.1sV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC38901sV {
    public static volatile boolean A00;

    public static final void A00() {
        if (A00) {
            return;
        }
        Systrace.A02(8192L, "FabricSoLoader");
        ReactMarker.logMarker(EnumC38891sU.A14);
        C38801sK.loadLibrary("fabricjni");
        ReactMarker.logMarker(EnumC38891sU.A13);
        Systrace.A01(8192L);
        A00 = true;
    }
}
