package kotlin;

import java.io.IOException;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.util.logging.Level;
import javax.annotation.Nullable;

/* renamed from: X.06O, reason: invalid class name */
/* loaded from: classes.dex */
public class C06O extends C0AZ {
    public final /* synthetic */ Socket A00;

    public C06O(Socket socket) {
        this.A00 = socket;
    }

    @Override // kotlin.C0AZ
    public final IOException newTimeoutException(@Nullable IOException iOException) {
        SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
        if (iOException != null) {
            socketTimeoutException.initCause(iOException);
        }
        return socketTimeoutException;
    }

    @Override // kotlin.C0AZ
    public final void timedOut() throws IOException {
        try {
            this.A00.close();
        } catch (AssertionError e) {
            if (e.getCause() == null || e.getMessage() == null || !e.getMessage().contains("getsockname failed")) {
                throw e;
            }
            C0ge.A00.log(Level.WARNING, AnonymousClass000.A0S(this.A00, AnonymousClass000.A0e("Failed to close timed out socket ")), (Throwable) e);
        } catch (Exception e2) {
            C0ge.A00.log(Level.WARNING, AnonymousClass000.A0S(this.A00, AnonymousClass000.A0e("Failed to close timed out socket ")), (Throwable) e2);
        }
    }
}
