package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.io.PrintWriter;
import java.io.StringWriter;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.internal.HidesMembers;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/ExceptionsKt__ExceptionsKt"}, k = 4, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability)
/* renamed from: X.0F1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0F1 {
    @SinceKotlin(version = "1.4")
    @NotNull
    public static final String A00(@NotNull Throwable th) {
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        th.printStackTrace(printWriter);
        printWriter.flush();
        String string = stringWriter.toString();
        C03900dT.A03(string);
        return string;
    }

    @SinceKotlin(version = "1.1")
    @HidesMembers
    public static final void A01(@NotNull Throwable th, @NotNull Throwable th2) {
        C03900dT.A07(th, th2);
        if (th != th2) {
            C03510cH.A00.A01(th, th2);
        }
    }
}
