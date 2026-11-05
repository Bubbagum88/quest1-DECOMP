package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.Socket;
import java.util.logging.Logger;

/* renamed from: X.0ge, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ge {
    public static final Logger A00 = Logger.getLogger(C0ge.class.getName());

    public static InterfaceC05180gr A00(Socket socket) throws IOException {
        String str;
        if (socket == null) {
            str = "socket == null";
        } else {
            if (socket.getOutputStream() == null) {
                throw AnonymousClass000.A0E("socket's output stream == null");
            }
            C06O c06o = new C06O(socket);
            OutputStream outputStream = socket.getOutputStream();
            if (outputStream != null) {
                return new C0Ab(c06o, new C0AP(outputStream, c06o));
            }
            str = "out == null";
        }
        throw AnonymousClass000.A0H(str);
    }

    public static InterfaceC05190gs A01(Socket socket) throws IOException {
        String str;
        if (socket == null) {
            str = "socket == null";
        } else {
            if (socket.getInputStream() == null) {
                throw AnonymousClass000.A0E("socket's input stream == null");
            }
            C06O c06o = new C06O(socket);
            InputStream inputStream = socket.getInputStream();
            if (inputStream != null) {
                return new C0Aa(c06o, new C0AO(inputStream, c06o));
            }
            str = "in == null";
        }
        throw AnonymousClass000.A0H(str);
    }
}
