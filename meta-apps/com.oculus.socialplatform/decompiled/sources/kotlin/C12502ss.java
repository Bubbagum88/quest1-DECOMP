package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2ss, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12502ss {
    public static C0PD<ByteBuffer> A00;

    @Nullable
    public static ByteBuffer A00() {
        if (A00 == null) {
            synchronized (C12502ss.class) {
                if (A00 == null) {
                    A00 = new C0PD<>(12);
                }
            }
        }
        return A00.A18();
    }
}
