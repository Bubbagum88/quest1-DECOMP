package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.net.InetSocketAddress;
import java.net.ServerSocket;
import java.net.Socket;
import java.util.logging.Level;

/* renamed from: X.1f3, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1f3 implements Runnable {
    public static final String __redex_internal_original_name = "NanoHTTPD$ServerRunnable";
    public IOException A00;
    public boolean A01 = false;
    public final /* synthetic */ C1f4 A02;

    public C1f3(C1f4 c1f4) {
        this.A02 = c1f4;
    }

    @Override // java.lang.Runnable
    public final void run() throws IOException {
        try {
            C1f4 c1f4 = this.A02;
            ServerSocket serverSocket = c1f4.myServerSocket;
            String str = c1f4.hostname;
            serverSocket.bind(str != null ? new InetSocketAddress(str, c1f4.myPort) : new InetSocketAddress(c1f4.myPort));
            this.A01 = true;
            do {
                try {
                    Socket socketAccept = c1f4.myServerSocket.accept();
                    socketAccept.setSoTimeout(10000);
                    InputStream inputStream = socketAccept.getInputStream();
                    C1fL c1fL = c1f4.asyncRunner;
                    C1f5 c1f5 = new C1f5(c1f4, inputStream, socketAccept);
                    C1fF c1fF = (C1fF) c1fL;
                    c1fF.A00++;
                    Thread thread = new Thread(c1f5);
                    thread.setDaemon(true);
                    thread.setName(C003303x.A08("NanoHttpd Request Processor (#", ")", c1fF.A00));
                    c1fF.A01.add(c1f5);
                    thread.start();
                } catch (IOException e) {
                    C1f4.LOG.log(Level.FINE, "Communication with the client broken", (Throwable) e);
                }
            } while (!c1f4.myServerSocket.isClosed());
        } catch (IOException e2) {
            this.A00 = e2;
        }
    }
}
