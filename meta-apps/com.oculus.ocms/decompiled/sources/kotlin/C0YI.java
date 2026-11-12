package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.Socket;
import java.util.logging.Logger;

/* renamed from: X.0YI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YI {
    public static final Logger A00 = AnonymousClass000.A0m(C0YI.class);

    public static C0YD A00(Socket socket) throws IOException {
        String str;
        if (socket == null) {
            str = "socket == null";
        } else {
            if (socket.getOutputStream() == null) {
                throw AnonymousClass000.A0D("socket's output stream == null");
            }
            C004609m c004609m = new C004609m(socket);
            OutputStream outputStream = socket.getOutputStream();
            if (outputStream != null) {
                return new C0Gs(c004609m, new C0Gf(outputStream, c004609m));
            }
            str = "out == null";
        }
        throw AnonymousClass000.A0G(str);
    }

    public static C0YC A01(Socket socket) throws IOException {
        String str;
        if (socket == null) {
            str = "socket == null";
        } else {
            if (socket.getInputStream() == null) {
                throw AnonymousClass000.A0D("socket's input stream == null");
            }
            C004609m c004609m = new C004609m(socket);
            InputStream inputStream = socket.getInputStream();
            if (inputStream != null) {
                return new C0Gr(c004609m, new C0Ge(inputStream, c004609m));
            }
            str = "in == null";
        }
        throw AnonymousClass000.A0G(str);
    }
}
