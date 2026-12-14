package okhttp3.internal.connection;

import X.AnonymousClass000;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.net.UnknownServiceException;
import java.security.cert.CertificateException;
import java.util.Arrays;
import java.util.List;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSocket;
import okhttp3.ConnectionSpec;

/* loaded from: classes2.dex */
public final class ConnectionSpecSelector {
    public final List connectionSpecs;
    public boolean isFallback;
    public boolean isFallbackPossible;
    public int nextModeIndex = 0;

    public boolean connectionFailed(IOException iOException) {
        this.isFallback = true;
        if (!this.isFallbackPossible || (iOException instanceof ProtocolException) || (iOException instanceof InterruptedIOException) || (((iOException instanceof SSLHandshakeException) && (iOException.getCause() instanceof CertificateException)) || (iOException instanceof SSLPeerUnverifiedException))) {
            return false;
        }
        return iOException instanceof SSLException;
    }

    private boolean isFallbackPossible(SSLSocket sSLSocket) {
        for (int i = this.nextModeIndex; i < this.connectionSpecs.size(); i++) {
            if (((ConnectionSpec) this.connectionSpecs.get(i)).isCompatible(sSLSocket)) {
                return true;
            }
        }
        return false;
    }

    public ConnectionSpec configureSecureSocket(SSLSocket sSLSocket) {
        int i = this.nextModeIndex;
        int size = this.connectionSpecs.size();
        while (i < size) {
            ConnectionSpec connectionSpec = (ConnectionSpec) this.connectionSpecs.get(i);
            i++;
            if (connectionSpec.isCompatible(sSLSocket)) {
                this.nextModeIndex = i;
                this.isFallbackPossible = isFallbackPossible(sSLSocket);
                connectionSpec.apply(sSLSocket, this.isFallback);
                return connectionSpec;
            }
        }
        StringBuilder A0h = AnonymousClass000.A0h("Unable to find acceptable protocols. isFallback=");
        A0h.append(this.isFallback);
        A0h.append(", modes=");
        A0h.append(this.connectionSpecs);
        A0h.append(", supported protocols=");
        throw new UnknownServiceException(AnonymousClass000.A0P(Arrays.toString(sSLSocket.getEnabledProtocols()), A0h));
    }

    public ConnectionSpecSelector(List list) {
        this.connectionSpecs = list;
    }
}
