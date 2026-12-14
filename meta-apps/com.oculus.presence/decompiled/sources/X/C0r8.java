package X;

import java.util.Collections;
import java.util.List;
import java.util.Map;

/* renamed from: X.0r8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0r8 {
    public static C0r8 A0A;
    public static final C0fE A0B = new InterfaceC01160rV() { // from class: X.0fE
        public InterfaceC01160rV A00;

        @Override // X.InterfaceC01160rV
        public final void A5R(String str) {
            InterfaceC01160rV interfaceC01160rV;
            synchronized (this) {
                interfaceC01160rV = this.A00;
            }
            interfaceC01160rV.A5R(str);
        }

        @Override // X.InterfaceC01160rV
        public final void A5S(String str, String str2, Throwable th) {
            InterfaceC01160rV interfaceC01160rV;
            synchronized (this) {
                interfaceC01160rV = this.A00;
            }
            interfaceC01160rV.A5S(str, str2, th);
        }

        {
            C0fB c0fB = new C0fB();
            synchronized (this) {
                this.A00 = c0fB;
            }
        }
    };
    public static final C01100rF A0C = new C01100rF();
    public static final C0rU A0D = new C0rU();
    public final List A07 = AbstractC01110rJ.A00;
    public final List A06 = Collections.unmodifiableList(C0rH.A00);
    public C0WZ A03 = null;
    public C0Tk A02 = null;
    public C0Tq A01 = null;
    public C0Tr A00 = null;
    public Map A04 = AnonymousClass001.A11();
    public Map A05 = AnonymousClass001.A11();
    public final Map A08 = AnonymousClass001.A11();
    public final Map A09 = AnonymousClass001.A11();

    public static synchronized C0r8 A00() {
        C0r8 c0r8;
        synchronized (C0r8.class) {
            try {
                if (A0A == null) {
                    A0A = new C0r8();
                }
                synchronized (A0D) {
                }
                c0r8 = A0A;
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    throw th2;
                }
            }
        }
        return c0r8;
    }
}
