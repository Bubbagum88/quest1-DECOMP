package kotlin;

import com.oculus.horizon.service_media.OVRMediaServiceManager;
import java.io.ByteArrayInputStream;
import java.io.Closeable;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.net.ServerSocket;
import java.net.Socket;
import java.net.URLDecoder;
import java.nio.charset.Charset;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.logging.Level;
import java.util.logging.Logger;
import java.util.regex.Pattern;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.1f4, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1f4 {
    public static final String MIME_HTML = "text/html";
    public static final String MIME_PLAINTEXT = "text/plain";
    public static Map<String, String> MIME_TYPES = null;
    public static final String QUERY_STRING_PARAMETER = "NanoHttpd.QUERY_STRING";
    public static final int SOCKET_READ_TIMEOUT = 5000;
    public volatile ServerSocket myServerSocket;
    public Thread myThread;
    public SSLSocketFactory sslSocketFactory;
    public static final String CONTENT_DISPOSITION_REGEX = "([ |\t]*Content-Disposition[ |\t]*:)(.*)";
    public static final Pattern CONTENT_DISPOSITION_PATTERN = Pattern.compile(CONTENT_DISPOSITION_REGEX, 2);
    public static final String CONTENT_TYPE_REGEX = "([ |\t]*content-type[ |\t]*:)(.*)";
    public static final Pattern CONTENT_TYPE_PATTERN = Pattern.compile(CONTENT_TYPE_REGEX, 2);
    public static final String CONTENT_DISPOSITION_ATTRIBUTE_REGEX = "[ |\t]*([a-zA-Z]*)[ |\t]*=[ |\t]*['|\"]([^\"^']*)['|\"]";
    public static final Pattern CONTENT_DISPOSITION_ATTRIBUTE_PATTERN = Pattern.compile(CONTENT_DISPOSITION_ATTRIBUTE_REGEX);
    public static final Logger LOG = Logger.getLogger(C1f4.class.getName());
    public boolean proxyEnabled = false;
    public C1fM serverSocketFactory = new C1fM() { // from class: X.1fK
    };
    public final String hostname = null;
    public final int myPort = OVRMediaServiceManager.PORT;
    public C1fN tempFileManagerFactory = new C1fN() { // from class: X.1fJ
    };
    public C1fL asyncRunner = new C1fF();

    public static C1ey A02(InterfaceC08681aA interfaceC08681aA, String str) throws UnsupportedEncodingException {
        byte[] bytes;
        ByteArrayInputStream byteArrayInputStream;
        long length;
        String str2 = MIME_PLAINTEXT;
        C1f0 c1f0 = new C1f0(MIME_PLAINTEXT);
        if (str == null) {
            byteArrayInputStream = new ByteArrayInputStream(new byte[0]);
            length = 0;
        } else {
            try {
                String str3 = c1f0.A03;
                if (str3 == null) {
                    str3 = "US-ASCII";
                }
                if (!Charset.forName(str3).newEncoder().canEncode(str) && str3 == null) {
                    c1f0 = new C1f0(C003303x.A02(MIME_PLAINTEXT, "; charset=UTF-8"));
                }
                String str4 = c1f0.A03;
                if (str4 == null) {
                    str4 = "US-ASCII";
                }
                bytes = str.getBytes(str4);
            } catch (UnsupportedEncodingException e) {
                LOG.log(Level.SEVERE, "encoding problem, responding nothing", (Throwable) e);
                bytes = new byte[0];
            }
            str2 = c1f0.A02;
            byteArrayInputStream = new ByteArrayInputStream(bytes);
            length = bytes.length;
        }
        return new C1ey(interfaceC08681aA, byteArrayInputStream, str2, length);
    }

    public static String A03(String str) {
        try {
            return URLDecoder.decode(str, "UTF8");
        } catch (UnsupportedEncodingException e) {
            LOG.log(Level.WARNING, "Encoding not supported, ignored", (Throwable) e);
            return null;
        }
    }

    public static final void A04(Object obj) {
        if (obj != null) {
            try {
                if (obj instanceof Closeable) {
                    ((Closeable) obj).close();
                } else if (obj instanceof Socket) {
                    ((Socket) obj).close();
                } else {
                    if (!(obj instanceof ServerSocket)) {
                        throw AnonymousClass000.A0H("Unknown object to close");
                    }
                    ((ServerSocket) obj).close();
                }
            } catch (IOException e) {
                LOG.log(Level.SEVERE, "Could not close", (Throwable) e);
            }
        }
    }

    public C1ey A05(C1Xi c1Xi) {
        C1Zz c1Zz;
        String strA02;
        HashMap mapA0l = AnonymousClass000.A0l();
        C1f6 c1f6 = (C1f6) c1Xi;
        C1fB c1fB = c1f6.A03;
        if (C1fB.PUT.equals(c1fB) || C1fB.POST.equals(c1fB)) {
            try {
                c1Xi.A64(mapA0l);
            } catch (C1fG e) {
                c1Zz = e.status;
                strA02 = e.getMessage();
                return A02(c1Zz, strA02);
            } catch (IOException e2) {
                c1Zz = C1Zz.INTERNAL_ERROR;
                strA02 = C003303x.A02("SERVER INTERNAL ERROR: IOException: ", e2.getMessage());
                return A02(c1Zz, strA02);
            }
        }
        HashMap mapA0l2 = AnonymousClass000.A0l();
        Iterator itA0r = C08530qc.A0r(c1f6.A0D);
        while (itA0r.hasNext()) {
            Object next = itA0r.next();
            mapA0l2.put(next, C08540qd.A0u(next, c1f6.A0D).get(0));
        }
        String str = c1f6.A08;
        if (str == null) {
            str = "";
        }
        mapA0l2.put(QUERY_STRING_PARAMETER, str);
        return A02(C1Zz.NOT_FOUND, "Not Found");
    }
}
