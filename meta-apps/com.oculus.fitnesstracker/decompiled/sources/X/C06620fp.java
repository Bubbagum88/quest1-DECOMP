package X;

import android.os.SystemClock;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.systrace.Systrace;

/* renamed from: X.0fp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06620fp {
    public static volatile boolean A00;

    public static synchronized void A00() {
        synchronized (C06620fp.class) {
            if (!A00) {
                SystemClock.uptimeMillis();
                Systrace.A03(8192L, "ReactBridge.staticInit::load:reactnativejni");
                ReactMarker.logMarker(EnumC06690fz.LOAD_REACT_NATIVE_SO_FILE_START);
                C05600dP.A02("reactnativejni");
                ReactMarker.logMarker(EnumC06690fz.LOAD_REACT_NATIVE_SO_FILE_END);
                Systrace.A02(8192L);
                SystemClock.uptimeMillis();
                A00 = true;
            }
        }
    }
}
