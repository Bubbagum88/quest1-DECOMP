package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0d4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0d4 implements Cloneable {
    public static final C0d4 A03 = new C0d4();
    public static final C0d4 A02 = A00(new C0d4());
    public static final C0d4 A04 = A00(new C0d4());
    public boolean A01 = false;
    public EnumC02650d7 A00 = EnumC02650d7.UNKNOWN;

    public static C0d4 A00(C0d4 c0d4) {
        if (c0d4 != A03 && c0d4 != A02 && c0d4 != A04) {
            return c0d4;
        }
        try {
            return (C0d4) c0d4.clone();
        } catch (CloneNotSupportedException unused) {
            throw AnonymousClass002.A05("");
        }
    }
}
