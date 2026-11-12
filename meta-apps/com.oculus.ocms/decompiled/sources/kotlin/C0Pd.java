package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Pd, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Pd implements Cloneable {
    public static final C0Pd A03;
    public static final C0Pd A04 = new C0Pd();
    public static final C0Pd A05;
    public boolean A02 = false;
    public boolean A00 = false;
    public boolean A01 = false;

    static {
        C0Pd c0PdA00 = A00(new C0Pd());
        c0PdA00.A00 = true;
        A03 = c0PdA00;
        C0Pd c0PdA002 = A00(new C0Pd());
        c0PdA002.A02 = true;
        A05 = c0PdA002;
    }

    public static C0Pd A00(C0Pd c0Pd) {
        if (c0Pd != A04 && c0Pd != A03 && c0Pd != A05) {
            return c0Pd;
        }
        try {
            return (C0Pd) c0Pd.clone();
        } catch (CloneNotSupportedException unused) {
            throw new RuntimeException("");
        }
    }
}
