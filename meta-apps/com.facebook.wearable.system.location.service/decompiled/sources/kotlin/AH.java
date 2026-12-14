package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AH implements Cloneable {
    public static final AH A01 = new AH();
    public static final AH A00 = A00(new AH());
    public static final AH A02 = A00(new AH());

    public static AH A00(AH ah) {
        if (ah != A01 && ah != A00 && ah != A02) {
            return ah;
        }
        try {
            return (AH) ah.clone();
        } catch (CloneNotSupportedException unused) {
            throw new RuntimeException("");
        }
    }
}
