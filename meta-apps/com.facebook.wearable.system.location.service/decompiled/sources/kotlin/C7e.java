package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.internal.HidesMembers;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/ExceptionsKt__ExceptionsKt"}, k = 4, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 49)
/* renamed from: X.7e, reason: invalid class name */
/* loaded from: classes.dex */
public final class C7e {
    @SinceKotlin(version = "1.1")
    @HidesMembers
    public static final void A00(@NotNull Throwable th, @NotNull Throwable th2) {
        DA.A04(th, th2);
        if (th != th2) {
            Dp.A00.A01(th, th2);
        }
    }
}
