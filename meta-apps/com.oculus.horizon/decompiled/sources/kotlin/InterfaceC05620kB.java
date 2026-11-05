package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.net.Proxy;
import java.net.Socket;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0kB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC05620kB {
    Socket A3v(String str, Socket socket, int i, long j) throws IOException;

    Socket createSocket() throws IOException;

    void setProxy(@Nullable Proxy proxy);
}
