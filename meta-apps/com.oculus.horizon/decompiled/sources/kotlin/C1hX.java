package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hX implements Cloneable {
    public static final C1hX A04;
    public static final C1hX A05 = new C1hX();
    public static final C1hX A06;
    public boolean A03 = false;
    public boolean A01 = false;
    public boolean A02 = false;
    public C1gk A00 = C1gk.UNKNOWN;

    static {
        C1hX c1hXA00 = A00(new C1hX());
        c1hXA00.A01 = true;
        A04 = c1hXA00;
        C1hX c1hXA002 = A00(new C1hX());
        c1hXA002.A03 = true;
        A06 = c1hXA002;
    }

    public static C1hX A00(C1hX c1hX) {
        if (c1hX != A05 && c1hX != A04 && c1hX != A06) {
            return c1hX;
        }
        try {
            return (C1hX) c1hX.clone();
        } catch (CloneNotSupportedException unused) {
            throw AnonymousClass001.A01("");
        }
    }
}
