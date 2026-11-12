package X;

import java.io.IOException;

/* renamed from: X.2UU, reason: invalid class name */
/* loaded from: classes.dex */
public class C2UU extends IOException {
    public static final long serialVersionUID = -1616151763072450476L;
    public InterfaceC41771zQ unfinishedMessage;
    public boolean wasThrownFromInputStream;

    public static C2UW A00() {
        C2UW c2uw = new C2UW("Protocol message tag had invalid wire type.");
        c2uw.unfinishedMessage = null;
        return c2uw;
    }

    public static C2UU A01(String str) {
        C2UU c2uu = new C2UU(str);
        c2uu.unfinishedMessage = null;
        return c2uu;
    }
}
