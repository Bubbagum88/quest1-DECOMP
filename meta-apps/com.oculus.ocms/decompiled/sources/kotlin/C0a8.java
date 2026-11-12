package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.0a8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0a8 {
    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public static <E extends C0Iw> E A00(@NotNull C0Iw c0Iw, @NotNull C0a7<E> c0a7) {
        C0Z0.A06(c0a7, 1);
        if (C0Z0.A0C(c0Iw.A31(), c0a7)) {
            return c0Iw;
        }
        return null;
    }

    @NotNull
    public static C0a6 A01(@NotNull C0Iw c0Iw, @NotNull C0a7<?> c0a7) {
        C0Z0.A06(c0a7, 1);
        boolean zA0C = C0Z0.A0C(c0Iw.A31(), c0a7);
        C0a6 c0a6 = c0Iw;
        if (zA0C) {
            c0a6 = C01410Iu.A00;
        }
        return c0a6;
    }

    @NotNull
    public static C0a6 A02(@NotNull C0Iw c0Iw, @NotNull C0a6 c0a6) {
        C0Z0.A06(c0a6, 1);
        return c0a6 != C01410Iu.A00 ? (C0a6) c0a6.A2U(c0Iw, new C06D()) : c0Iw;
    }
}
