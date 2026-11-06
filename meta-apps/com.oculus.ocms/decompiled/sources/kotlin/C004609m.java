package kotlin;

import java.io.IOException;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.util.logging.Level;
import javax.annotation.Nullable;

/* renamed from: X.09m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C004609m extends C0Gp {
    public final /* synthetic */ Socket A00;

    public C004609m(Socket socket) {
        this.A00 = socket;
    }

    @Override // kotlin.C0Gp
    public final IOException newTimeoutException(@Nullable IOException iOException) {
        SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
        if (iOException != null) {
            socketTimeoutException.initCause(iOException);
        }
        return socketTimeoutException;
    }

    @Override // kotlin.C0Gp
    public final void timedOut() throws IOException {
        try {
            this.A00.close();
        } catch (AssertionError e) {
            if (e.getCause() == null || e.getMessage() == null || !e.getMessage().contains("getsockname failed")) {
                throw e;
            }
            C0YI.A00.log(Level.WARNING, AnonymousClass000.A0O(this.A00, AnonymousClass000.A0X("Failed to close timed out socket ")), (Throwable) e);
        } catch (Exception e2) {
            C0YI.A00.log(Level.WARNING, AnonymousClass000.A0O(this.A00, AnonymousClass000.A0X("Failed to close timed out socket ")), (Throwable) e2);
        }
    }
}
