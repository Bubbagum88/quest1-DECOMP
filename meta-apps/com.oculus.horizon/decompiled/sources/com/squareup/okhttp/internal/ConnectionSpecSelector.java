package com.squareup.okhttp.internal;

import com.squareup.okhttp.ConnectionSpec;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.net.UnknownServiceException;
import java.security.cert.CertificateException;
import java.util.Arrays;
import java.util.List;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLProtocolException;
import javax.net.ssl.SSLSocket;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public final class ConnectionSpecSelector {
    public final List<ConnectionSpec> connectionSpecs;
    public boolean isFallback;
    public boolean isFallbackPossible;
    public int nextModeIndex = 0;

    public boolean connectionFailed(IOException iOException) {
        boolean z;
        this.isFallback = true;
        if (!this.isFallbackPossible || (iOException instanceof ProtocolException) || (iOException instanceof InterruptedIOException) || ((((z = iOException instanceof SSLHandshakeException)) && (iOException.getCause() instanceof CertificateException)) || (iOException instanceof SSLPeerUnverifiedException))) {
            return false;
        }
        return z || (iOException instanceof SSLProtocolException);
    }

    private boolean isFallbackPossible(SSLSocket sSLSocket) {
        for (int i = this.nextModeIndex; i < this.connectionSpecs.size(); i++) {
            if (this.connectionSpecs.get(i).isCompatible(sSLSocket)) {
                return true;
            }
        }
        return false;
    }

    public ConnectionSpec configureSecureSocket(SSLSocket sSLSocket) throws IOException {
        int i = this.nextModeIndex;
        int size = this.connectionSpecs.size();
        while (i < size) {
            ConnectionSpec connectionSpec = this.connectionSpecs.get(i);
            i++;
            if (connectionSpec.isCompatible(sSLSocket)) {
                this.nextModeIndex = i;
                this.isFallbackPossible = isFallbackPossible(sSLSocket);
                connectionSpec.apply(sSLSocket, this.isFallback);
                return connectionSpec;
            }
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("Unable to find acceptable protocols. isFallback=");
        sbA0f.append(this.isFallback);
        sbA0f.append(", modes=");
        sbA0f.append(this.connectionSpecs);
        sbA0f.append(", supported protocols=");
        throw new UnknownServiceException(AnonymousClass000.A0U(Arrays.toString(sSLSocket.getEnabledProtocols()), sbA0f));
    }

    public ConnectionSpecSelector(List<ConnectionSpec> list) {
        this.connectionSpecs = list;
    }
}
