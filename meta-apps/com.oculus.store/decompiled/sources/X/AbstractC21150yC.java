package X;

import android.os.Trace;
import com.facebook.common.dextricks.StringTreeSet;
import java.lang.reflect.Method;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0yC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC21150yC {
    public static final AtomicInteger A00 = new AtomicInteger(0);

    static {
        if (AbstractC20510x1.A03) {
            Method method = AbstractC20510x1.A02;
            AbstractC16150o7.A03(method);
            AbstractC20510x1.A00(method, true);
        }
    }

    public static final void A00(String str) {
        if (str.length() > 127) {
            str = str.substring(0, StringTreeSet.OFFSET_BASE_ENCODING);
        }
        Trace.beginSection(str);
    }
}
