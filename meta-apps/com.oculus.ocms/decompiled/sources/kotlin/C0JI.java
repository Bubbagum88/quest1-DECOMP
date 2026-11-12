package kotlin;

import java.io.PrintWriter;
import java.io.StringWriter;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.internal.HidesMembers;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/ExceptionsKt__ExceptionsKt"}, k = 4, mv = {1, 7, 1}, xi = 49)
/* renamed from: X.0JI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JI {
    @SinceKotlin(version = "1.4")
    @NotNull
    public static final String A00(@NotNull Throwable th) {
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        th.printStackTrace(printWriter);
        printWriter.flush();
        String string = stringWriter.toString();
        C0Z0.A03(string);
        return string;
    }

    @SinceKotlin(version = "1.1")
    @HidesMembers
    public static final void A01(@NotNull Throwable th, @NotNull Throwable th2) {
        C0Z0.A07(th, th2);
        if (th != th2) {
            C0Zg.A00.A01(th, th2);
        }
    }
}
