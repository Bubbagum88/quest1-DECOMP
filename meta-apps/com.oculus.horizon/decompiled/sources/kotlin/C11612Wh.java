package kotlin;

import java.io.Serializable;
import java.util.Collections;

/* renamed from: X.2Wh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11612Wh extends C2Xk implements Serializable {
    public static final C11612Wh A00;
    public static final C11522Vi A01;
    public static final C11522Vi A02;
    public static final C11522Vi A03;
    public static final C11522Vi A04 = new C11522Vi(C2WT.A00(String.class), null, new C2Vf(null, null, String.class, Collections.emptyList()), Collections.emptyList());
    public static final long serialVersionUID = 1;

    static {
        Class cls = Boolean.TYPE;
        A01 = new C11522Vi(C2WT.A00(cls), null, new C2Vf(null, null, cls, Collections.emptyList()), Collections.emptyList());
        Class cls2 = Integer.TYPE;
        A02 = new C11522Vi(C2WT.A00(cls2), null, new C2Vf(null, null, cls2, Collections.emptyList()), Collections.emptyList());
        Class cls3 = Long.TYPE;
        A03 = new C11522Vi(C2WT.A00(cls3), null, new C2Vf(null, null, cls3, Collections.emptyList()), Collections.emptyList());
        A00 = new C11612Wh();
    }

    public static final C11522Vi A00(C2WC c2wc) {
        Class<?> cls = c2wc._class;
        if (cls == String.class) {
            return A04;
        }
        if (cls == Boolean.TYPE) {
            return A01;
        }
        if (cls == Integer.TYPE) {
            return A02;
        }
        if (cls == Long.TYPE) {
            return A03;
        }
        return null;
    }
}
