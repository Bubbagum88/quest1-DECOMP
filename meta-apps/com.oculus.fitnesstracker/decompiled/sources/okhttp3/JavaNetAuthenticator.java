package okhttp3;

import X.AnonymousClass000;
import com.oculus.http.core.common.Authorization;
import java.net.Authenticator;
import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.PasswordAuthentication;
import java.net.Proxy;
import java.net.URL;
import java.nio.charset.StandardCharsets;
import java.util.List;
import okhttp3.Request;

/* loaded from: classes2.dex */
public final class JavaNetAuthenticator implements Authenticator {
    private InetAddress getConnectToInetAddress(Proxy proxy, HttpUrl httpUrl) {
        return (proxy == null || proxy.type() == Proxy.Type.DIRECT) ? InetAddress.getByName(httpUrl.host) : ((InetSocketAddress) proxy.address()).getAddress();
    }

    @Override // okhttp3.Authenticator
    public Request authenticate(Route route, Response response) {
        String str;
        InetAddress connectToInetAddress;
        int i;
        String str2;
        String realm;
        String str3;
        URL url;
        Authenticator.RequestorType requestorType;
        List challenges = response.challenges();
        Request request = response.request;
        HttpUrl httpUrl = request.url;
        boolean A1S = AnonymousClass000.A1S(response.code, 407);
        Proxy proxy = route.proxy;
        int size = challenges.size();
        for (int i2 = 0; i2 < size; i2++) {
            Challenge challenge = (Challenge) challenges.get(i2);
            if ("Basic".equalsIgnoreCase(challenge.scheme)) {
                if (A1S) {
                    InetSocketAddress inetSocketAddress = (InetSocketAddress) proxy.address();
                    str = inetSocketAddress.getHostName();
                    connectToInetAddress = getConnectToInetAddress(proxy, httpUrl);
                    i = inetSocketAddress.getPort();
                    str2 = httpUrl.scheme;
                    realm = challenge.realm();
                    str3 = challenge.scheme;
                    url = httpUrl.url();
                    requestorType = Authenticator.RequestorType.PROXY;
                } else {
                    str = httpUrl.host;
                    connectToInetAddress = getConnectToInetAddress(proxy, httpUrl);
                    i = httpUrl.port;
                    str2 = httpUrl.scheme;
                    realm = challenge.realm();
                    str3 = challenge.scheme;
                    url = httpUrl.url();
                    requestorType = Authenticator.RequestorType.SERVER;
                }
                PasswordAuthentication requestPasswordAuthentication = java.net.Authenticator.requestPasswordAuthentication(str, connectToInetAddress, i, str2, realm, str3, url, requestorType);
                if (requestPasswordAuthentication != null) {
                    String basic = Credentials.basic(requestPasswordAuthentication.getUserName(), new String(requestPasswordAuthentication.getPassword()), StandardCharsets.ISO_8859_1);
                    Request.Builder builder = new Request.Builder(request);
                    builder.header(A1S ? "Proxy-Authorization" : Authorization.HEADER, basic);
                    return builder.build();
                }
            }
        }
        return null;
    }
}
