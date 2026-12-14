package kotlin;

import com.google.crypto.tink.shaded.protobuf.ExtensionRegistryLite;
import com.google.crypto.tink.shaded.protobuf.GeneratedMessageLite;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class LX {
    public static final LX A01 = new LX(true);
    public static volatile LX A02;
    public final Map<ExtensionRegistryLite.ObjectIntPair, GeneratedMessageLite.GeneratedExtension<?, ?>> A00;

    public static LX A00() {
        LX lx;
        LX lx2 = A02;
        if (lx2 != null) {
            return lx2;
        }
        synchronized (LX.class) {
            lx = A02;
            if (lx == null) {
                Class<?> cls = LZ.A00;
                if (cls != null) {
                    try {
                        lx = (LX) cls.getDeclaredMethod("getEmptyRegistry", new Class[0]).invoke(null, new Object[0]);
                    } catch (Exception unused) {
                    }
                    if (lx != null) {
                        A02 = lx;
                    }
                }
                lx = A01;
                A02 = lx;
            }
        }
        return lx;
    }

    public LX(boolean z) {
        this.A00 = Collections.emptyMap();
    }

    public LX() {
        this.A00 = new HashMap();
    }
}
