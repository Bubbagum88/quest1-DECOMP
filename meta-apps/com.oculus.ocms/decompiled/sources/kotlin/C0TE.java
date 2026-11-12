package kotlin;

import java.io.Serializable;
import java.util.Collections;

/* renamed from: X.0TE, reason: invalid class name */
/* loaded from: classes.dex */
public class C0TE extends C0Z4 implements Serializable {
    public static final C0TE A00;
    public static final C0TF A01;
    public static final C0TF A02;
    public static final C0TF A03;
    public static final C0TF A04 = new C0TF(C07e.A00(String.class), null, C0TI.A01(null, null, String.class), Collections.emptyList());
    public static final long serialVersionUID = 1;

    static {
        Class cls = Boolean.TYPE;
        A01 = new C0TF(C07e.A00(cls), null, C0TI.A01(null, null, cls), Collections.emptyList());
        Class cls2 = Integer.TYPE;
        A02 = new C0TF(C07e.A00(cls2), null, C0TI.A01(null, null, cls2), Collections.emptyList());
        Class cls3 = Long.TYPE;
        A03 = new C0TF(C07e.A00(cls3), null, C0TI.A01(null, null, cls3), Collections.emptyList());
        A00 = new C0TE();
    }

    public static final C0TF A00(AbstractC02450Tk abstractC02450Tk) {
        Class<?> cls = abstractC02450Tk._class;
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

    public C0TF A01(C09C c09c, AbstractC02450Tk abstractC02450Tk, InterfaceC03050Yk interfaceC03050Yk) {
        C0TF c0tfA00 = A00(abstractC02450Tk);
        if (c0tfA00 != null) {
            return c0tfA00;
        }
        boolean zA06 = c09c.A06(EnumC02410Te.USE_ANNOTATIONS);
        C03200aE c03200aE = new C03200aE(abstractC02450Tk, c09c, C0TI.A00(zA06 ? c09c.A03() : null, interfaceC03050Yk, abstractC02450Tk._class), "set");
        c03200aE.A06();
        return C0TF.A00(c03200aE);
    }
}
