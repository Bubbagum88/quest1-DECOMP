package kotlin;

import fi.iki.elonen.NanoHTTPD;
import java.io.BufferedInputStream;
import java.io.BufferedReader;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.net.MalformedURLException;
import java.net.Socket;
import java.net.SocketException;
import java.net.SocketTimeoutException;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.StringTokenizer;
import java.util.logging.Level;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;

/* renamed from: X.1f5, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1f5 implements Runnable {
    public static final String __redex_internal_original_name = "NanoHTTPD$ClientHandler";
    public final InputStream A00;
    public final Socket A01;
    public final /* synthetic */ C1f4 A02;

    public C1f5(C1f4 c1f4, InputStream inputStream, Socket socket) {
        this.A02 = c1f4;
        this.A00 = inputStream;
        this.A01 = socket;
    }

    @Override // java.lang.Runnable
    public final void run() throws C1fG {
        String str;
        String strA03;
        int i;
        OutputStream outputStream = null;
        try {
            try {
                Socket socket = this.A01;
                outputStream = socket.getOutputStream();
                C1f6 c1f6 = new C1f6(new C1f7(), this.A02, socket);
                while (!socket.isClosed()) {
                    C1ey c1eyA05 = null;
                    try {
                        try {
                            try {
                                try {
                                    try {
                                        byte[] bArr = new byte[8192];
                                        c1f6.A01 = 0;
                                        c1f6.A00 = 0;
                                        c1f6.A04.mark(8192);
                                        try {
                                            int i2 = c1f6.A04.read(bArr, 0, 8192);
                                            if (i2 == -1) {
                                                C1f4.A04(c1f6.A04);
                                                C1f4.A04(c1f6.A05);
                                            } else {
                                                while (i2 > 0) {
                                                    int i3 = c1f6.A00 + i2;
                                                    c1f6.A00 = i3;
                                                    int i4 = 0;
                                                    int i5 = 0;
                                                    while (true) {
                                                        int i6 = i5 + 1;
                                                        if (i6 >= i3) {
                                                            break;
                                                        }
                                                        if (bArr[i5] == 13 && bArr[i6] == 10 && (i = i5 + 3) < i3 && bArr[i5 + 2] == 13 && bArr[i] == 10) {
                                                            i4 = i5 + 4;
                                                            break;
                                                        }
                                                        if (bArr[i5] == 10 && bArr[i6] == 10) {
                                                            i4 = i5 + 2;
                                                            break;
                                                        }
                                                        i5 = i6;
                                                    }
                                                    c1f6.A01 = i4;
                                                    if (i4 > 0) {
                                                        break;
                                                    } else {
                                                        i2 = c1f6.A04.read(bArr, i3, 8192 - i3);
                                                    }
                                                }
                                                if (c1f6.A01 < c1f6.A00) {
                                                    c1f6.A04.reset();
                                                    c1f6.A04.skip(c1f6.A01);
                                                }
                                                c1f6.A0D = C08540qd.A0r();
                                                Map<String, String> map = c1f6.A0C;
                                                map.clear();
                                                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(new ByteArrayInputStream(bArr, 0, c1f6.A00)));
                                                HashMap mapA0l = AnonymousClass000.A0l();
                                                Map<String, List<String>> map2 = c1f6.A0D;
                                                try {
                                                    String line = bufferedReader.readLine();
                                                    if (line != null) {
                                                        StringTokenizer stringTokenizer = new StringTokenizer(line);
                                                        if (!stringTokenizer.hasMoreTokens()) {
                                                            throw new C1fG(C1Zz.BAD_REQUEST, "BAD REQUEST: Syntax error. Usage: GET /example/file.html");
                                                        }
                                                        mapA0l.put("method", stringTokenizer.nextToken());
                                                        if (!stringTokenizer.hasMoreTokens()) {
                                                            throw new C1fG(C1Zz.BAD_REQUEST, "BAD REQUEST: Missing URI. Usage: GET /example/file.html");
                                                        }
                                                        String strNextToken = stringTokenizer.nextToken();
                                                        int iIndexOf = strNextToken.indexOf(63);
                                                        if (iIndexOf >= 0) {
                                                            C1f6.A01(c1f6, strNextToken.substring(iIndexOf + 1), map2);
                                                            strA03 = C1f4.A03(strNextToken.substring(0, iIndexOf));
                                                        } else {
                                                            strA03 = C1f4.A03(strNextToken);
                                                        }
                                                        if (stringTokenizer.hasMoreTokens()) {
                                                            c1f6.A07 = stringTokenizer.nextToken();
                                                        } else {
                                                            c1f6.A07 = "HTTP/1.1";
                                                            C1f4.LOG.log(Level.FINE, "no protocol version specified, strange. Assuming HTTP/1.1.");
                                                        }
                                                        for (String line2 = bufferedReader.readLine(); line2 != null && !line2.trim().isEmpty(); line2 = bufferedReader.readLine()) {
                                                            int iIndexOf2 = line2.indexOf(58);
                                                            if (iIndexOf2 >= 0) {
                                                                map.put(C08540qd.A0n(line2.substring(0, iIndexOf2).trim()), line2.substring(iIndexOf2 + 1).trim());
                                                            }
                                                        }
                                                        mapA0l.put("uri", strA03);
                                                    }
                                                    String str2 = c1f6.A09;
                                                    if (str2 != null) {
                                                        map.put("remote-addr", str2);
                                                        map.put("http-client-ip", str2);
                                                    }
                                                    C1fB c1fBLookup = C1fB.lookup(C08530qc.A0k("method", mapA0l));
                                                    c1f6.A03 = c1fBLookup;
                                                    if (c1fBLookup == null) {
                                                        throw new C1fG(C1Zz.BAD_REQUEST, C003303x.A09("BAD REQUEST: Syntax error. HTTP verb ", C08530qc.A0k("method", mapA0l), " unhandled."));
                                                    }
                                                    c1f6.A0A = C08530qc.A0k("uri", mapA0l);
                                                    C1f4 c1f4 = c1f6.A0F;
                                                    c1f6.A02 = new C1f8(c1f4, map);
                                                    String strA0k = C08530qc.A0k(C1Zy.HEADER_CONNECTION, map);
                                                    boolean z = "HTTP/1.1".equals(c1f6.A07) && (strA0k == null || !strA0k.matches("(?i).*close.*"));
                                                    if (c1f6.A03 != C1fB.CONNECT) {
                                                        if (c1f4.proxyEnabled && c1f6.A06 == null) {
                                                            if (!c1f6.A0A.contains("://")) {
                                                                throw new MalformedURLException("Absolute URL not included in proxy request");
                                                            }
                                                            URI uri = new URI(c1f6.A0A);
                                                            c1f6.A0A = uri.getRawPath();
                                                            c1f6.A06 = C003303x.A02(uri.getHost(), uri.getPort() == -1 ? "" : C003303x.A00(uri.getPort(), ":"));
                                                        }
                                                        c1eyA05 = c1f4.A05(c1f6);
                                                        if (c1eyA05 == null) {
                                                            throw new C1fG(C1Zz.INTERNAL_ERROR, "SERVER INTERNAL ERROR: Serve() returned a null response.");
                                                        }
                                                        String strA0k2 = C08530qc.A0k("accept-encoding", map);
                                                        Iterator<NanoHTTPD.Cookie> it = c1f6.A02.A00.iterator();
                                                        if (it.hasNext()) {
                                                            it.next();
                                                            throw AnonymousClass000.A0K("getHTTPHeader");
                                                        }
                                                        c1eyA05.A00 = c1f6.A03;
                                                        c1eyA05.A04 = ((c1f4 instanceof C1Zy) || (str = c1eyA05.A02) == null || !str.toLowerCase().contains("text/") || strA0k2 == null || !strA0k2.contains("gzip")) ? false : true;
                                                        c1eyA05.A05 = z;
                                                        c1eyA05.A04(c1f6.A05);
                                                        if (!z || "close".equals(C1ey.A01(c1eyA05, C1Zy.HEADER_CONNECTION))) {
                                                            throw new SocketException("NanoHttpd Shutdown");
                                                        }
                                                    } else {
                                                        if (!c1f4.proxyEnabled) {
                                                            throw new C1fG(C1Zz.NOT_IMPLEMENTED, "NOT IMPLEMENTED: Server does not support HTTPS.");
                                                        }
                                                        c1f6.A06 = c1f6.A0A;
                                                        C1f4.A02(C1Zz.OK, "").A04(c1f6.A05);
                                                        try {
                                                            SSLSocketFactory sSLSocketFactory = c1f4.sslSocketFactory;
                                                            Socket socket2 = c1f6.A0B;
                                                            SSLSocket sSLSocket = (SSLSocket) sSLSocketFactory.createSocket(socket2, socket2.getLocalAddress().getHostName(), c1f6.A0B.getLocalPort(), true);
                                                            sSLSocket.setUseClientMode(false);
                                                            c1f6.A0B = sSLSocket;
                                                            c1f6.A04 = new BufferedInputStream(sSLSocket.getInputStream(), 8192);
                                                            c1f6.A05 = sSLSocket.getOutputStream();
                                                        } catch (Exception e) {
                                                            C1f4.A04(c1f6.A04);
                                                            C1f4.A04(c1f6.A05);
                                                            C1f4.A04(c1f6.A0B);
                                                            throw new IOException(e);
                                                        }
                                                    }
                                                } catch (IOException e2) {
                                                    throw new C1fG(C1Zz.INTERNAL_ERROR, e2, C003303x.A02("SERVER INTERNAL ERROR: IOException: ", e2.getMessage()));
                                                }
                                            }
                                        } catch (SocketTimeoutException unused) {
                                            C1f4.A04(c1f6.A04);
                                            C1f4.A04(c1f6.A05);
                                        } catch (SSLException e3) {
                                            throw e3;
                                        } catch (IOException unused2) {
                                            C1f4.A04(c1f6.A04);
                                            C1f4.A04(c1f6.A05);
                                            throw new SocketException("NanoHttpd Shutdown");
                                        }
                                    } catch (Throwable th) {
                                        C1f4.A04(null);
                                        c1f6.A0E.A00();
                                        throw th;
                                    }
                                } catch (RuntimeException unused3) {
                                    A00(c1f6, C1Zz.INTERNAL_ERROR, "SERVER INTERNAL ERROR: RuntimeException");
                                }
                            } catch (C1fG e4) {
                                A00(c1f6, e4.status, e4.getMessage());
                            } catch (MalformedURLException unused4) {
                                A00(c1f6, C1Zz.BAD_REQUEST, "BAD REQUEST: Malformed URL");
                            }
                        } catch (SocketException e5) {
                            throw e5;
                        } catch (URISyntaxException unused5) {
                            A00(c1f6, C1Zz.BAD_REQUEST, "BAD REQUEST: Invalid URI Syntax");
                        }
                    } catch (SocketTimeoutException e6) {
                        throw e6;
                    } catch (SSLException unused6) {
                        A00(c1f6, C1Zz.INTERNAL_ERROR, "SSL PROTOCOL FAILURE");
                    } catch (IOException unused7) {
                        A00(c1f6, C1Zz.INTERNAL_ERROR, "SERVER INTERNAL ERROR: IOException");
                    }
                    C1f4.A04(c1eyA05);
                    c1f6.A0E.A00();
                }
            } catch (Exception e7) {
                if ((!(e7 instanceof SocketException) || !"NanoHttpd Shutdown".equals(e7.getMessage())) && !(e7 instanceof SocketTimeoutException)) {
                    C1f4.LOG.log(Level.SEVERE, "Communication with the client broken, or an bug in the handler code", (Throwable) e7);
                }
            }
        } finally {
            C1f4.A04(outputStream);
            C1f4.A04(this.A00);
            C1f4.A04(this.A01);
            ((C1fF) this.A02.asyncRunner).A01.remove(this);
        }
    }

    public static void A00(C1f6 c1f6, InterfaceC08681aA interfaceC08681aA, String str) throws IOException, NumberFormatException {
        C1f4.A02(interfaceC08681aA, str).A04(c1f6.A05);
        C1f4.A04(c1f6.A05);
    }
}
