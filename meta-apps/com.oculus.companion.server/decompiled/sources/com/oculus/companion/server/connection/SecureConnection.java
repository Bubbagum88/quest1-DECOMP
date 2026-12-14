package com.oculus.companion.server.connection;

import android.content.Context;
import android.os.UserManager;
import com.google.protobuf.ByteString;
import com.oculus.companion.authentication.Authentication;
import com.oculus.companion.server.Protocol;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.security.InvalidAlgorithmParameterException;
import java.util.Arrays;
import java.util.EnumSet;

/* loaded from: classes.dex */
public class SecureConnection {
    private static final String TAG = "SecureConnection";
    private static final EnumSet<Protocol.Method> kNotAllowdWhenUnclaimedList = EnumSet.of(Protocol.Method.PIN_REAUTH_STATUS, Protocol.Method.OCULUS_SET_ACCESS_TOKEN, Protocol.Method.META_SET_ACCESS_TOKEN, Protocol.Method.META_SET_ACCESS_TOKEN_COMBINED, Protocol.Method.OCULUS_SECONDARY_ACCOUNT_LOGIN, Protocol.Method.META_SECONDARY_ACCOUNT_LOGIN);
    private final Authentication mAuthenticationServer;
    private final CertificateModule mCertificateModule;
    private final ConnectionState mConnectionState;
    private final Context mContext;
    private final Logger mLogger;
    private final SequenceRecorder mSequenceRecorder = new SequenceRecorder();

    public interface Logger {
        void logEvent(String str, String str2, int i, boolean z);
    }

    public interface StateProvider {
    }

    public SecureConnection(Authentication authentication, Logger logger, Context context, CertificateModule certificateModule, ConnectionState connectionState) {
        this.mAuthenticationServer = authentication;
        this.mLogger = logger;
        this.mContext = context;
        this.mCertificateModule = certificateModule;
        this.mConnectionState = connectionState;
    }

    public Authentication getAuthenticationServer() {
        return this.mAuthenticationServer;
    }

    public Protocol.HelloResponse.Builder handleHello(byte[] bArr, byte[] bArr2, byte[] bArr3, boolean z) throws InvalidAlgorithmParameterException, IOException {
        Protocol.HelloResponse.Builder newBuilder = Protocol.HelloResponse.newBuilder();
        this.mConnectionState.secureConnection.set(false);
        this.mAuthenticationServer.generateECDHKeysLS();
        this.mAuthenticationServer.keyExchangeLS(bArr);
        Protocol.HelloSignedData.Builder newBuilder2 = Protocol.HelloSignedData.newBuilder();
        newBuilder2.setServerPublicKey(ByteString.copyFrom(this.mAuthenticationServer.getPublickeyLS()));
        newBuilder2.setIsDeviceManaged(z);
        if (this.mConnectionState.isClaimedByUser) {
            newBuilder2.setAuthenticationChallenge(ByteString.copyFrom(this.mAuthenticationServer.generateAuthenticationSession()));
        }
        boolean z2 = true;
        if (requireUserPin(this.mContext)) {
            newBuilder2.setDeviceNeedsToBeUnlocked(true);
        }
        if (bArr3 != null && Arrays.equals(bArr3, this.mCertificateModule.getCertificateHash())) {
            z2 = false;
        }
        if (z2) {
            newBuilder.setServerCertificate(ByteString.copyFrom(this.mCertificateModule.loadCertificate()));
        }
        Protocol.HelloSignedData build = newBuilder2.build();
        byte[] byteArray = build.toByteArray();
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        byteArrayOutputStream.write(byteArray);
        byteArrayOutputStream.write(bArr2);
        byte[] sign = this.mCertificateModule.sign(byteArrayOutputStream.toByteArray());
        newBuilder.setSignedData(build.toByteString());
        newBuilder.setSignature(ByteString.copyFrom(sign));
        return newBuilder;
    }

    public boolean handleAuthenticate(byte[] bArr, byte[] bArr2) {
        boolean verifyAuthenticationSession = this.mAuthenticationServer.verifyAuthenticationSession(bArr, bArr2);
        this.mConnectionState.isAuthenticated.set(verifyAuthenticationSession);
        return verifyAuthenticationSession;
    }

    public static class SecureConnectionException extends Exception {
        private final boolean mDropConnection;
        private final Protocol.Request mRequest;

        public SecureConnectionException(String str, Protocol.Request request, boolean z, Throwable th) {
            super(str, th);
            this.mRequest = request;
            this.mDropConnection = z;
        }

        public Protocol.Request getRequest() {
            return this.mRequest;
        }

        public boolean shouldDropConnection() {
            return this.mDropConnection;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0061 A[Catch: all -> 0x00bf, TryCatch #2 {all -> 0x00bf, blocks: (B:7:0x0008, B:9:0x0012, B:11:0x001a, B:14:0x0044, B:17:0x004d, B:18:0x0054, B:20:0x0055, B:22:0x0061, B:24:0x0065, B:26:0x0067, B:28:0x006f, B:30:0x0073, B:32:0x0075, B:33:0x007c, B:34:0x007d, B:37:0x008d, B:40:0x0091, B:42:0x0095, B:47:0x009d, B:49:0x00a5, B:51:0x00a7, B:52:0x00ae, B:53:0x00af, B:54:0x00b6, B:55:0x00b7, B:56:0x00be, B:57:0x002b, B:58:0x0032, B:60:0x0036, B:61:0x003d, B:70:0x00c2, B:71:0x00d5, B:67:0x00d7, B:68:0x00de), top: B:6:0x0008, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00b7 A[Catch: all -> 0x00bf, TryCatch #2 {all -> 0x00bf, blocks: (B:7:0x0008, B:9:0x0012, B:11:0x001a, B:14:0x0044, B:17:0x004d, B:18:0x0054, B:20:0x0055, B:22:0x0061, B:24:0x0065, B:26:0x0067, B:28:0x006f, B:30:0x0073, B:32:0x0075, B:33:0x007c, B:34:0x007d, B:37:0x008d, B:40:0x0091, B:42:0x0095, B:47:0x009d, B:49:0x00a5, B:51:0x00a7, B:52:0x00ae, B:53:0x00af, B:54:0x00b6, B:55:0x00b7, B:56:0x00be, B:57:0x002b, B:58:0x0032, B:60:0x0036, B:61:0x003d, B:70:0x00c2, B:71:0x00d5, B:67:0x00d7, B:68:0x00de), top: B:6:0x0008, inners: #3 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.companion.server.Protocol.Request processRequest(byte[] r9) throws com.oculus.companion.server.connection.SecureConnection.SecureConnectionException {
        /*
            Method dump skipped, instructions count: 233
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.connection.SecureConnection.processRequest(byte[]):com.oculus.companion.server.Protocol$Request");
    }

    public void resetSequences() {
        this.mSequenceRecorder.requestSequence();
    }

    public boolean isCurrentConnectionSecure() {
        return this.mConnectionState.secureConnection.get();
    }

    public void resetCurrentSecureConnection() {
        synchronized (ConnectionState.secureLock) {
            this.mConnectionState.secureConnection.set(false);
        }
    }

    private static boolean requireUserPin(Context context) {
        return !((UserManager) context.getSystemService("user")).isUserUnlocked();
    }
}
