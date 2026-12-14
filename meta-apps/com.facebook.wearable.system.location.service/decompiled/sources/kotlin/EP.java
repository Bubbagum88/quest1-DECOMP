package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes.dex */
public final class EP {
    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public static <E extends C7P> E A00(@NotNull C7P c7p, @NotNull EO<E> eo) {
        DA.A01(1, eo);
        if (DA.A09(c7p.A13(), eo)) {
            return c7p;
        }
        return null;
    }

    @NotNull
    public static EN A01(@NotNull C7P c7p, @NotNull EO<?> eo) {
        DA.A01(1, eo);
        boolean A09 = DA.A09(c7p.A13(), eo);
        EN en = c7p;
        if (A09) {
            en = C7O.A00;
        }
        return en;
    }

    @NotNull
    public static EN A02(@NotNull C7P c7p, @NotNull EN en) {
        DA.A01(1, en);
        return en != C7O.A00 ? (EN) en.A0p(c7p, new AnonymousClass45()) : c7p;
    }
}
