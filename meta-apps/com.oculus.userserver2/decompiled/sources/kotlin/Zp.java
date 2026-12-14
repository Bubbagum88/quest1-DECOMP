package kotlin;

import java.io.IOException;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.util.logging.Level;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class Zp extends Zo {
    public final /* synthetic */ Socket A00;

    public Zp(Socket socket) {
        this.A00 = socket;
    }

    @Override // kotlin.Zo
    public final IOException newTimeoutException(@Nullable IOException iOException) {
        SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
        if (iOException != null) {
            socketTimeoutException.initCause(iOException);
        }
        return socketTimeoutException;
    }

    @Override // kotlin.Zo
    public final void timedOut() {
        try {
            this.A00.close();
        } catch (AssertionError e) {
            if (e.getCause() == null || e.getMessage() == null || !e.getMessage().contains("getsockname failed")) {
                throw e;
            }
            Zn.A00.log(Level.WARNING, AnonymousClass00.A0F(this.A00, AnonymousClass00.A0M("Failed to close timed out socket ")), (Throwable) e);
        } catch (Exception e2) {
            Zn.A00.log(Level.WARNING, AnonymousClass00.A0F(this.A00, AnonymousClass00.A0M("Failed to close timed out socket ")), (Throwable) e2);
        }
    }
}
