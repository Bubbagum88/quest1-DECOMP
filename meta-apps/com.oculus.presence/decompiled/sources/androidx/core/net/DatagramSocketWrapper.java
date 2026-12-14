package androidx.core.net;

import X.AnonymousClass002;
import java.io.FileDescriptor;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.DatagramSocket;
import java.net.InetAddress;
import java.net.Socket;
import java.net.SocketAddress;
import java.net.SocketImpl;

/* loaded from: classes.dex */
public class DatagramSocketWrapper extends Socket {

    public class DatagramSocketImplWrapper extends SocketImpl {
        public DatagramSocketImplWrapper(DatagramSocket datagramSocket, FileDescriptor fileDescriptor) {
            this.localport = datagramSocket.getLocalPort();
            this.fd = fileDescriptor;
        }

        @Override // java.net.SocketImpl
        public void accept(SocketImpl socketImpl) {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public int available() {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public void bind(InetAddress inetAddress, int i) {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public void close() {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public void connect(String str, int i) {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public void create(boolean z) {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public InputStream getInputStream() {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketOptions
        public Object getOption(int i) {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public OutputStream getOutputStream() {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public void listen(int i) {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public void sendUrgentData(int i) {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketOptions
        public void setOption(int i, Object obj) {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public void connect(SocketAddress socketAddress, int i) {
            throw AnonymousClass002.A0u();
        }

        @Override // java.net.SocketImpl
        public void connect(InetAddress inetAddress, int i) {
            throw AnonymousClass002.A0u();
        }
    }

    public DatagramSocketWrapper(DatagramSocket datagramSocket, FileDescriptor fileDescriptor) {
        super(new DatagramSocketImplWrapper(datagramSocket, fileDescriptor));
    }
}
