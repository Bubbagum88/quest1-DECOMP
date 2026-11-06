package X;

import com.facebook.react.bridge.ReactMarker;

/* renamed from: X.1sY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38911sY {
    public static boolean A00;

    public static final synchronized void A00() {
        if (!A00) {
            ReactMarker.logMarker(EnumC38891sU.A14);
            C38801sK.loadLibrary("reactnativejni");
            ReactMarker.logMarker(EnumC38891sU.A13);
            A00 = true;
        }
    }
}
