package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.Socket;
import java.util.logging.Logger;

/* loaded from: classes2.dex */
public final class Zn {
    public static final Logger A00 = Logger.getLogger(Zn.class.getName());

    public static YA A00(Socket socket) throws IOException {
        String str;
        if (socket == null) {
            str = "socket == null";
        } else {
            if (socket.getOutputStream() == null) {
                throw C0122Wf.A05("socket's output stream == null");
            }
            Zp zp = new Zp(socket);
            OutputStream outputStream = socket.getOutputStream();
            if (outputStream != null) {
                return new Zy(zp, new C0143Zz(outputStream, zp));
            }
            str = "out == null";
        }
        throw AnonymousClass00.A08(str);
    }

    public static InterfaceC0124Wq A01(Socket socket) throws IOException {
        String str;
        if (socket == null) {
            str = "socket == null";
        } else {
            if (socket.getInputStream() == null) {
                throw C0122Wf.A05("socket's input stream == null");
            }
            Zp zp = new Zp(socket);
            InputStream inputStream = socket.getInputStream();
            if (inputStream != null) {
                return new C0146a4(zp, new C0141Zv(inputStream, zp));
            }
            str = "in == null";
        }
        throw AnonymousClass00.A08(str);
    }
}
