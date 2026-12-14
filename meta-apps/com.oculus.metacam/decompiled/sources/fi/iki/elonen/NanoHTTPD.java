package fi.iki.elonen;

import com.facebook.acra.LogCatCollector;
import com.facebook.acra.util.HttpRequest;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.proxygen.TraceFieldType;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.BufferedInputStream;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.DataOutput;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.FilterOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.io.RandomAccessFile;
import java.io.UnsupportedEncodingException;
import java.io.Writer;
import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.MalformedURLException;
import java.net.ServerSocket;
import java.net.Socket;
import java.net.SocketException;
import java.net.SocketTimeoutException;
import java.net.URI;
import java.net.URISyntaxException;
import java.net.URLDecoder;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;
import java.nio.charset.Charset;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Date;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.StringTokenizer;
import java.util.TimeZone;
import java.util.logging.Level;
import java.util.logging.Logger;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.zip.GZIPOutputStream;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;
import org.webrtc.ScreenCapturerAndroid;

/* loaded from: classes.dex */
public abstract class NanoHTTPD {
    public final int myPort;
    public volatile ServerSocket myServerSocket;
    public Thread myThread;
    public SSLSocketFactory sslSocketFactory;
    public static final Pattern CONTENT_DISPOSITION_PATTERN = Pattern.compile("([ |\t]*Content-Disposition[ |\t]*:)(.*)", 2);
    public static final Pattern CONTENT_TYPE_PATTERN = Pattern.compile("([ |\t]*content-type[ |\t]*:)(.*)", 2);
    public static final Pattern CONTENT_DISPOSITION_ATTRIBUTE_PATTERN = Pattern.compile("[ |\t]*([a-zA-Z]*)[ |\t]*=[ |\t]*['|\"]([^\"^']*)['|\"]");
    public static final Logger LOG = Logger.getLogger(NanoHTTPD.class.getName());
    public boolean proxyEnabled = false;
    public DefaultServerSocketFactory serverSocketFactory = new DefaultServerSocketFactory();
    public final String hostname = null;
    public DefaultTempFileManagerFactory tempFileManagerFactory = new DefaultTempFileManagerFactory();
    public DefaultAsyncRunner asyncRunner = new DefaultAsyncRunner();

    public static class Cookie {
        public final String e;
        public final String n;
        public final String v;

        public abstract String getHTTPHeader();
    }

    public static class DefaultServerSocketFactory {
    }

    public class ClientHandler implements Runnable {
        public final Socket acceptSocket;
        public final InputStream inputStream;

        public ClientHandler(InputStream inputStream, Socket socket) {
            this.inputStream = inputStream;
            this.acceptSocket = socket;
        }

        @Override // java.lang.Runnable
        public void run() {
            OutputStream outputStream = null;
            try {
                try {
                    Socket socket = this.acceptSocket;
                    outputStream = socket.getOutputStream();
                    HTTPSession hTTPSession = NanoHTTPD.this.new HTTPSession(new DefaultTempFileManager(), socket);
                    while (!socket.isClosed()) {
                        hTTPSession.execute();
                    }
                } catch (Exception e) {
                    if ((!(e instanceof SocketException) || !"NanoHttpd Shutdown".equals(e.getMessage())) && !(e instanceof SocketTimeoutException)) {
                        NanoHTTPD.LOG.log(Level.SEVERE, "Communication with the client broken, or an bug in the handler code", (Throwable) e);
                    }
                }
            } finally {
                NanoHTTPD.safeClose(outputStream);
                NanoHTTPD.safeClose(this.inputStream);
                NanoHTTPD.safeClose(this.acceptSocket);
                NanoHTTPD.this.asyncRunner.closed(this);
            }
        }
    }

    public static class ContentType {
        public final String boundary;
        public final String contentType;
        public final String contentTypeHeader;
        public final String encoding;
        public static final Pattern MIME_PATTERN = Pattern.compile("[ |\t]*([^/^ ^;^,]+/[^ ^;^,]+)", 2);
        public static final Pattern CHARSET_PATTERN = Pattern.compile("[ |\t]*(charset)[ |\t]*=[ |\t]*['|\"]?([^\"^'^;^,]*)['|\"]?", 2);
        public static final Pattern BOUNDARY_PATTERN = Pattern.compile("[ |\t]*(boundary)[ |\t]*=[ |\t]*['|\"]?([^\"^'^;^,]*)['|\"]?", 2);

        public ContentType(String str) {
            this.contentTypeHeader = str;
            if (str != null) {
                this.contentType = getDetailFromContentHeader(str, MIME_PATTERN, "", 1);
                this.encoding = getDetailFromContentHeader(str, CHARSET_PATTERN, null, 2);
            } else {
                this.contentType = "";
                this.encoding = LogCatCollector.UTF_8_ENCODING;
            }
            if ("multipart/form-data".equalsIgnoreCase(this.contentType)) {
                this.boundary = getDetailFromContentHeader(str, BOUNDARY_PATTERN, null, 2);
            } else {
                this.boundary = null;
            }
        }

        private String getDetailFromContentHeader(String str, Pattern pattern, String str2, int i) {
            Matcher matcher = pattern.matcher(str);
            return matcher.find() ? matcher.group(i) : str2;
        }

        public String getEncoding() {
            String str = this.encoding;
            return str == null ? "US-ASCII" : str;
        }
    }

    public class CookieHandler implements Iterable<String> {
        public final HashMap<String, String> cookies = new HashMap<>();
        public final ArrayList<Cookie> queue = new ArrayList<>();

        public CookieHandler(Map<String, String> map) {
            String str = map.get("cookie");
            if (str != null) {
                for (String str2 : str.split(";")) {
                    String[] split = str2.trim().split(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
                    if (split.length == 2) {
                        this.cookies.put(split[0], split[1]);
                    }
                }
            }
        }

        @Override // java.lang.Iterable
        public Iterator<String> iterator() {
            return this.cookies.keySet().iterator();
        }

        public void unloadQueue(Response response) {
            Iterator<Cookie> it = this.queue.iterator();
            if (it.hasNext()) {
                it.next();
                throw new NullPointerException("getHTTPHeader");
            }
        }
    }

    public static class DefaultAsyncRunner {
        public long requestCount;
        public final List<ClientHandler> running = Collections.synchronizedList(new ArrayList());

        public void closed(ClientHandler clientHandler) {
            this.running.remove(clientHandler);
        }
    }

    public static class DefaultTempFile {
        public final File file;
        public final OutputStream fstream;

        public DefaultTempFile(File file) throws IOException {
            File createTempFile = File.createTempFile("NanoHTTPD-", "", file);
            this.file = createTempFile;
            this.fstream = new FileOutputStream(createTempFile);
        }

        public void delete() throws Exception {
            NanoHTTPD.safeClose(this.fstream);
            File file = this.file;
            if (file.delete()) {
                return;
            }
            throw new Exception("could not delete temporary file: " + file.getAbsolutePath());
        }
    }

    public static class DefaultTempFileManager {
        public final List<TempFile> tempFiles;
        public final File tmpdir;

        public DefaultTempFileManager() {
            File file = new File(System.getProperty("java.io.tmpdir"));
            this.tmpdir = file;
            if (!file.exists()) {
                this.tmpdir.mkdirs();
            }
            this.tempFiles = new ArrayList();
        }

        public void clear() {
            List<TempFile> list = this.tempFiles;
            Iterator<TempFile> it = list.iterator();
            while (it.hasNext()) {
                try {
                    it.next().delete();
                } catch (Exception e) {
                    NanoHTTPD.LOG.log(Level.WARNING, "could not delete file ", (Throwable) e);
                }
            }
            list.clear();
        }

        public DefaultTempFile createTempFile(String str) throws Exception {
            TempFile defaultTempFile = new DefaultTempFile(this.tmpdir);
            this.tempFiles.add(defaultTempFile);
            return defaultTempFile;
        }
    }

    public class DefaultTempFileManagerFactory {
        public DefaultTempFileManagerFactory() {
        }
    }

    public class HTTPSession {
        public Socket acceptSocket;
        public CookieHandler cookies;
        public String destinationHost;
        public Map<String, String> headers;
        public BufferedInputStream inputStream;
        public Method method;
        public OutputStream outputStream;
        public Map<String, List<String>> parms;
        public String protocolVersion;
        public String queryParameterString;
        public String rawUri;
        public String remoteHostname;
        public String remoteIp;
        public int rlen;
        public int splitbyte;
        public final DefaultTempFileManager tempFileManager;
        public String uri;

        public HTTPSession(DefaultTempFileManager defaultTempFileManager, Socket socket) throws IOException {
            this.tempFileManager = defaultTempFileManager;
            this.inputStream = new BufferedInputStream(socket.getInputStream(), HttpRequestMultipart.STREAM_BLOCK_SIZE);
            this.outputStream = socket.getOutputStream();
            this.acceptSocket = socket;
            InetAddress inetAddress = socket.getInetAddress();
            this.remoteIp = (inetAddress.isLoopbackAddress() || inetAddress.isAnyLocalAddress()) ? "127.0.0.1" : inetAddress.getHostAddress();
            this.remoteHostname = (inetAddress.isLoopbackAddress() || inetAddress.isAnyLocalAddress()) ? "localhost" : inetAddress.getHostName();
            this.headers = new LinkedHashMap();
        }

        private void decodeHeader(BufferedReader bufferedReader, Map<String, String> map, Map<String, List<String>> map2, Map<String, String> map3) throws ResponseException {
            String decodePercent;
            try {
                String readLine = bufferedReader.readLine();
                if (readLine == null) {
                    return;
                }
                StringTokenizer stringTokenizer = new StringTokenizer(readLine);
                if (stringTokenizer.hasMoreTokens()) {
                    map.put("method", stringTokenizer.nextToken());
                    if (stringTokenizer.hasMoreTokens()) {
                        String nextToken = stringTokenizer.nextToken();
                        this.rawUri = nextToken;
                        int indexOf = nextToken.indexOf(63);
                        if (indexOf >= 0) {
                            decodeParms(nextToken.substring(indexOf + 1), map2);
                            decodePercent = NanoHTTPD.decodePercent(nextToken.substring(0, indexOf));
                        } else {
                            decodePercent = NanoHTTPD.decodePercent(nextToken);
                        }
                        if (stringTokenizer.hasMoreTokens()) {
                            this.protocolVersion = stringTokenizer.nextToken();
                        } else {
                            this.protocolVersion = "HTTP/1.1";
                            NanoHTTPD.LOG.log(Level.FINE, "no protocol version specified, strange. Assuming HTTP/1.1.");
                        }
                        String readLine2 = bufferedReader.readLine();
                        while (readLine2 != null && !readLine2.trim().isEmpty()) {
                            int indexOf2 = readLine2.indexOf(58);
                            if (indexOf2 >= 0) {
                                map3.put(readLine2.substring(0, indexOf2).trim().toLowerCase(Locale.US), readLine2.substring(indexOf2 + 1).trim());
                            }
                            readLine2 = bufferedReader.readLine();
                        }
                        map.put(TraceFieldType.Uri, decodePercent);
                        return;
                    }
                    throw new ResponseException(Response.Status.BAD_REQUEST, "BAD REQUEST: Missing URI. Usage: GET /example/file.html");
                }
                throw new ResponseException(Response.Status.BAD_REQUEST, "BAD REQUEST: Syntax error. Usage: GET /example/file.html");
            } catch (IOException e) {
                throw new ResponseException(Response.Status.INTERNAL_ERROR, "SERVER INTERNAL ERROR: IOException: " + e.getMessage(), e);
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:115:0x01e6, code lost:
        
            throw new fi.iki.elonen.NanoHTTPD.ResponseException(fi.iki.elonen.NanoHTTPD.Response.Status.BAD_REQUEST, "BAD REQUEST: Content type is multipart/form-data but chunk does not start with boundary.");
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void decodeMultipartFormData(fi.iki.elonen.NanoHTTPD.ContentType r22, java.nio.ByteBuffer r23, java.util.Map<java.lang.String, java.util.List<java.lang.String>> r24, java.util.Map<java.lang.String, java.lang.String> r25) throws fi.iki.elonen.NanoHTTPD.ResponseException {
            /*
                Method dump skipped, instructions count: 513
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: fi.iki.elonen.NanoHTTPD.HTTPSession.decodeMultipartFormData(fi.iki.elonen.NanoHTTPD$ContentType, java.nio.ByteBuffer, java.util.Map, java.util.Map):void");
        }

        private void decodeParms(String str, Map<String, List<String>> map) {
            String trim;
            String str2;
            if (str == null) {
                this.queryParameterString = "";
                return;
            }
            this.queryParameterString = str;
            StringTokenizer stringTokenizer = new StringTokenizer(str, "&");
            while (stringTokenizer.hasMoreTokens()) {
                String nextToken = stringTokenizer.nextToken();
                int indexOf = nextToken.indexOf(61);
                if (indexOf >= 0) {
                    trim = NanoHTTPD.decodePercent(nextToken.substring(0, indexOf)).trim();
                    str2 = NanoHTTPD.decodePercent(nextToken.substring(indexOf + 1));
                } else {
                    trim = NanoHTTPD.decodePercent(nextToken).trim();
                    str2 = "";
                }
                List<String> list = map.get(trim);
                if (list == null) {
                    list = new ArrayList<>();
                    map.put(trim, list);
                }
                list.add(str2);
            }
        }

        public void execute() throws IOException {
            byte[] bArr;
            String str;
            int i;
            int i2;
            Response response = null;
            try {
                try {
                    try {
                        try {
                            try {
                                try {
                                    try {
                                        bArr = new byte[HttpRequestMultipart.STREAM_BLOCK_SIZE];
                                        this.splitbyte = 0;
                                        this.rlen = 0;
                                        this.inputStream.mark(HttpRequestMultipart.STREAM_BLOCK_SIZE);
                                    } catch (SocketTimeoutException e) {
                                        throw e;
                                    }
                                } catch (URISyntaxException unused) {
                                    NanoHTTPD.newFixedLengthResponse(Response.Status.BAD_REQUEST, "text/plain", "BAD REQUEST: Invalid URI Syntax").send(this.outputStream);
                                    NanoHTTPD.safeClose(this.outputStream);
                                }
                            } catch (RuntimeException unused2) {
                                NanoHTTPD.newFixedLengthResponse(Response.Status.INTERNAL_ERROR, "text/plain", "SERVER INTERNAL ERROR: RuntimeException").send(this.outputStream);
                                NanoHTTPD.safeClose(this.outputStream);
                            }
                        } catch (SocketException e2) {
                            throw e2;
                        }
                    } catch (SSLException unused3) {
                        NanoHTTPD.newFixedLengthResponse(Response.Status.INTERNAL_ERROR, "text/plain", "SSL PROTOCOL FAILURE").send(this.outputStream);
                        NanoHTTPD.safeClose(this.outputStream);
                    } catch (IOException unused4) {
                        NanoHTTPD.newFixedLengthResponse(Response.Status.INTERNAL_ERROR, "text/plain", "SERVER INTERNAL ERROR: IOException").send(this.outputStream);
                        NanoHTTPD.safeClose(this.outputStream);
                    }
                } catch (ResponseException e3) {
                    NanoHTTPD.newFixedLengthResponse(e3.status, "text/plain", e3.getMessage()).send(this.outputStream);
                    NanoHTTPD.safeClose(this.outputStream);
                } catch (MalformedURLException unused5) {
                    NanoHTTPD.newFixedLengthResponse(Response.Status.BAD_REQUEST, "text/plain", "BAD REQUEST: Malformed URL").send(this.outputStream);
                    NanoHTTPD.safeClose(this.outputStream);
                }
                try {
                    int read = this.inputStream.read(bArr, 0, HttpRequestMultipart.STREAM_BLOCK_SIZE);
                    if (read == -1) {
                        NanoHTTPD.safeClose(this.inputStream);
                        NanoHTTPD.safeClose(this.outputStream);
                    } else {
                        while (read > 0) {
                            int i3 = this.rlen + read;
                            this.rlen = i3;
                            int i4 = 0;
                            while (true) {
                                int i5 = i4 + 1;
                                if (i5 >= i3) {
                                    i = 0;
                                    break;
                                }
                                if (bArr[i4] != 13 || bArr[i5] != 10 || (i2 = i4 + 3) >= i3 || bArr[i4 + 2] != 13 || bArr[i2] != 10) {
                                    if (bArr[i4] == 10 && bArr[i5] == 10) {
                                        i = i4 + 2;
                                        break;
                                    }
                                    i4 = i5;
                                } else {
                                    i = i4 + 4;
                                    break;
                                }
                            }
                            this.splitbyte = i;
                            if (i > 0) {
                                break;
                            } else {
                                read = this.inputStream.read(bArr, i3, 8192 - i3);
                            }
                        }
                        if (this.splitbyte < this.rlen) {
                            this.inputStream.reset();
                            this.inputStream.skip(this.splitbyte);
                        }
                        this.parms = new LinkedHashMap();
                        Map<String, String> map = this.headers;
                        if (map == null) {
                            this.headers = new LinkedHashMap();
                        } else {
                            map.clear();
                        }
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(new ByteArrayInputStream(bArr, 0, this.rlen)));
                        HashMap hashMap = new HashMap();
                        decodeHeader(bufferedReader, hashMap, this.parms, this.headers);
                        String str2 = this.remoteIp;
                        if (str2 != null) {
                            this.headers.put("remote-addr", str2);
                            this.headers.put("http-client-ip", str2);
                        }
                        Method lookup = Method.lookup(hashMap.get("method"));
                        this.method = lookup;
                        if (lookup != null) {
                            this.uri = hashMap.get(TraceFieldType.Uri);
                            NanoHTTPD nanoHTTPD = NanoHTTPD.this;
                            this.cookies = nanoHTTPD.new CookieHandler(this.headers);
                            String str3 = this.headers.get("connection");
                            boolean z = "HTTP/1.1".equals(this.protocolVersion) && (str3 == null || !str3.matches("(?i).*close.*"));
                            if (this.method == Method.CONNECT) {
                                if (nanoHTTPD.proxyEnabled && this.acceptSocket != null) {
                                    handleConnect();
                                } else {
                                    throw new ResponseException(Response.Status.NOT_IMPLEMENTED, "NOT IMPLEMENTED: Server does not support HTTPS.");
                                }
                            } else {
                                if (nanoHTTPD.proxyEnabled && this.destinationHost == null) {
                                    if (this.uri.contains("://")) {
                                        URI uri = new URI(this.uri);
                                        this.uri = uri.getRawPath();
                                        StringBuilder sb = new StringBuilder();
                                        sb.append(uri.getHost());
                                        if (uri.getPort() == -1) {
                                            str = "";
                                        } else {
                                            str = ":" + uri.getPort();
                                        }
                                        sb.append(str);
                                        this.destinationHost = sb.toString();
                                    } else {
                                        throw new MalformedURLException("Absolute URL not included in proxy request");
                                    }
                                }
                                response = nanoHTTPD.serve(this);
                                if (response != null) {
                                    String str4 = this.headers.get("accept-encoding");
                                    this.cookies.unloadQueue(response);
                                    response.requestMethod = this.method;
                                    response.encodeAsGzip = nanoHTTPD.useGzipWhenAccepted(response) && str4 != null && str4.contains("gzip");
                                    response.keepAlive = z;
                                    response.send(this.outputStream);
                                    if (!z || "close".equals(response.getHeader("connection"))) {
                                        throw new SocketException("NanoHttpd Shutdown");
                                    }
                                    return;
                                }
                                throw new ResponseException(Response.Status.INTERNAL_ERROR, "SERVER INTERNAL ERROR: Serve() returned a null response.");
                            }
                        } else {
                            throw new ResponseException(Response.Status.BAD_REQUEST, "BAD REQUEST: Syntax error. HTTP verb " + hashMap.get("method") + " unhandled.");
                        }
                    }
                } catch (SocketTimeoutException unused6) {
                    NanoHTTPD.safeClose(this.inputStream);
                    NanoHTTPD.safeClose(this.outputStream);
                } catch (SSLException e4) {
                    throw e4;
                } catch (IOException unused7) {
                    NanoHTTPD.safeClose(this.inputStream);
                    NanoHTTPD.safeClose(this.outputStream);
                    throw new SocketException("NanoHttpd Shutdown");
                }
            } finally {
                NanoHTTPD.safeClose(null);
                this.tempFileManager.clear();
            }
        }

        private RandomAccessFile getTmpBucket() {
            try {
                return new RandomAccessFile(this.tempFileManager.createTempFile(null).file.getAbsolutePath(), "rw");
            } catch (Exception e) {
                throw new Error(e);
            }
        }

        private void handleConnect() throws IOException, RuntimeException {
            NanoHTTPD nanoHTTPD = NanoHTTPD.this;
            if (nanoHTTPD.proxyEnabled && this.acceptSocket != null) {
                this.destinationHost = this.uri;
                NanoHTTPD.newFixedLengthResponse(Response.Status.OK, "text/plain", "").send(this.outputStream);
                try {
                    SSLSocketFactory sSLSocketFactory = nanoHTTPD.sslSocketFactory;
                    Socket socket = this.acceptSocket;
                    SSLSocket sSLSocket = (SSLSocket) sSLSocketFactory.createSocket(socket, socket.getLocalAddress().getHostName(), this.acceptSocket.getLocalPort(), true);
                    sSLSocket.setUseClientMode(false);
                    this.acceptSocket = sSLSocket;
                    this.inputStream = new BufferedInputStream(sSLSocket.getInputStream(), HttpRequestMultipart.STREAM_BLOCK_SIZE);
                    this.outputStream = sSLSocket.getOutputStream();
                    return;
                } catch (Exception e) {
                    NanoHTTPD.safeClose(this.inputStream);
                    NanoHTTPD.safeClose(this.outputStream);
                    NanoHTTPD.safeClose(this.acceptSocket);
                    throw new IOException(e);
                }
            }
            throw new RuntimeException("Invalid use of handleConnect. Proxy mode must be enabled.");
        }

        public void parseBody(Map<String, String> map) throws IOException, ResponseException {
            RandomAccessFile randomAccessFile;
            long j;
            ByteArrayOutputStream byteArrayOutputStream;
            DataOutput dataOutput;
            ByteBuffer map2;
            try {
                if (this.headers.containsKey("content-length")) {
                    j = Long.parseLong(this.headers.get("content-length"));
                } else {
                    j = this.splitbyte < this.rlen ? r0 - r1 : 0L;
                }
                if (j < StatFsUtil.IN_KILO_BYTE) {
                    byteArrayOutputStream = new ByteArrayOutputStream();
                    dataOutput = new DataOutputStream(byteArrayOutputStream);
                    randomAccessFile = null;
                } else {
                    randomAccessFile = getTmpBucket();
                    byteArrayOutputStream = null;
                    dataOutput = randomAccessFile;
                }
                try {
                    byte[] bArr = new byte[512];
                    while (this.rlen >= 0 && j > 0) {
                        int read = this.inputStream.read(bArr, 0, (int) Math.min(j, 512L));
                        this.rlen = read;
                        j -= read;
                        if (read > 0) {
                            dataOutput.write(bArr, 0, read);
                        }
                    }
                    if (byteArrayOutputStream != null) {
                        map2 = ByteBuffer.wrap(byteArrayOutputStream.toByteArray(), 0, byteArrayOutputStream.size());
                    } else {
                        map2 = randomAccessFile.getChannel().map(FileChannel.MapMode.READ_ONLY, 0L, randomAccessFile.length());
                        randomAccessFile.seek(0L);
                    }
                    Method method = Method.POST;
                    Method method2 = this.method;
                    if (method.equals(method2)) {
                        ContentType contentType = new ContentType(this.headers.get("content-type"));
                        String str = contentType.contentType;
                        if ("multipart/form-data".equalsIgnoreCase(str)) {
                            if (contentType.boundary != null) {
                                decodeMultipartFormData(contentType, map2, this.parms, map);
                            } else {
                                throw new ResponseException(Response.Status.BAD_REQUEST, "BAD REQUEST: Content type is multipart/form-data but boundary missing. Usage: GET /example/file.html");
                            }
                        } else {
                            byte[] bArr2 = new byte[map2.remaining()];
                            map2.get(bArr2);
                            String trim = new String(bArr2, contentType.getEncoding()).trim();
                            if (HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED.equalsIgnoreCase(str)) {
                                decodeParms(trim, this.parms);
                            } else if (trim.length() != 0) {
                                map.put("postData", trim);
                            }
                        }
                    } else if (Method.PUT.equals(method2)) {
                        map.put("content", saveTmpFile(map2, 0, map2.limit(), null));
                    }
                    NanoHTTPD.safeClose(randomAccessFile);
                } catch (Throwable th) {
                    th = th;
                    NanoHTTPD.safeClose(randomAccessFile);
                    throw th;
                }
            } catch (Throwable th2) {
                th = th2;
                randomAccessFile = null;
            }
        }

        private String saveTmpFile(ByteBuffer byteBuffer, int i, int i2, String str) {
            ByteBuffer duplicate;
            File file;
            FileOutputStream fileOutputStream;
            if (i2 <= 0) {
                return "";
            }
            FileOutputStream fileOutputStream2 = null;
            try {
                try {
                    DefaultTempFile createTempFile = this.tempFileManager.createTempFile(str);
                    duplicate = byteBuffer.duplicate();
                    file = createTempFile.file;
                    fileOutputStream = new FileOutputStream(file.getAbsolutePath());
                } catch (Throwable th) {
                    th = th;
                }
            } catch (Exception e) {
                e = e;
            }
            try {
                FileChannel channel = fileOutputStream.getChannel();
                duplicate.position(i).limit(i + i2);
                channel.write(duplicate.slice());
                String absolutePath = file.getAbsolutePath();
                NanoHTTPD.safeClose(fileOutputStream);
                return absolutePath;
            } catch (Exception e2) {
                e = e2;
                throw new Error(e);
            } catch (Throwable th2) {
                th = th2;
                fileOutputStream2 = fileOutputStream;
                NanoHTTPD.safeClose(fileOutputStream2);
                throw th;
            }
        }
    }

    public enum Method {
        GET,
        PUT,
        POST,
        DELETE,
        HEAD,
        OPTIONS,
        TRACE,
        CONNECT,
        PATCH,
        PROPFIND,
        PROPPATCH,
        MKCOL,
        MOVE,
        COPY,
        LOCK,
        UNLOCK;

        public static Method lookup(String str) {
            Method method = null;
            if (str == null) {
                return null;
            }
            try {
                method = valueOf(str);
                return method;
            } catch (IllegalArgumentException unused) {
                return method;
            }
        }
    }

    public static class Response implements Closeable {
        public boolean chunkedTransfer;
        public long contentLength;
        public InputStream data;
        public boolean encodeAsGzip;
        public boolean keepAlive;
        public String mimeType;
        public Method requestMethod;
        public IStatus status;
        public final String protocolVersion = "HTTP/1.1";
        public final Headers header = new Headers();

        public interface IStatus {
            String getDescription();
        }

        public static class ChunkedOutputStream extends FilterOutputStream {
            public ChunkedOutputStream(OutputStream outputStream) {
                super(outputStream);
            }

            public void finish() throws IOException {
                this.out.write("0\r\n\r\n".getBytes());
            }

            @Override // java.io.FilterOutputStream, java.io.OutputStream
            public void write(int i) throws IOException {
                write(new byte[]{(byte) i}, 0, 1);
            }

            @Override // java.io.FilterOutputStream, java.io.OutputStream
            public void write(byte[] bArr) throws IOException {
                write(bArr, 0, bArr.length);
            }

            @Override // java.io.FilterOutputStream, java.io.OutputStream
            public void write(byte[] bArr, int i, int i2) throws IOException {
                if (i2 == 0) {
                    return;
                }
                this.out.write(String.format("%x\r\n", Integer.valueOf(i2)).getBytes());
                this.out.write(bArr, i, i2);
                this.out.write(HttpRequestMultipart.LINE_FEED.getBytes());
            }
        }

        public class Headers {
            public final List<String> keysAndValues = new ArrayList(20);

            public Headers() {
            }
        }

        public enum Status implements IStatus {
            SWITCH_PROTOCOL(101, "Switching Protocols"),
            OK(200, "OK"),
            CREATED(201, "Created"),
            ACCEPTED(202, "Accepted"),
            NO_CONTENT(204, "No Content"),
            PARTIAL_CONTENT(206, "Partial Content"),
            MULTI_STATUS(207, "Multi-Status"),
            REDIRECT(301, "Moved Permanently"),
            FOUND(302, "Found"),
            REDIRECT_SEE_OTHER(303, "See Other"),
            NOT_MODIFIED(304, "Not Modified"),
            TEMPORARY_REDIRECT(307, "Temporary Redirect"),
            BAD_REQUEST(ScreenCapturerAndroid.VIRTUAL_DISPLAY_DPI, "Bad Request"),
            UNAUTHORIZED(401, "Unauthorized"),
            FORBIDDEN(403, "Forbidden"),
            NOT_FOUND(404, "Not Found"),
            METHOD_NOT_ALLOWED(405, "Method Not Allowed"),
            NOT_ACCEPTABLE(406, "Not Acceptable"),
            REQUEST_TIMEOUT(408, "Request Timeout"),
            CONFLICT(409, "Conflict"),
            GONE(410, "Gone"),
            LENGTH_REQUIRED(411, "Length Required"),
            PRECONDITION_FAILED(412, "Precondition Failed"),
            PAYLOAD_TOO_LARGE(413, "Payload Too Large"),
            UNSUPPORTED_MEDIA_TYPE(415, "Unsupported Media Type"),
            RANGE_NOT_SATISFIABLE(416, "Requested Range Not Satisfiable"),
            EXPECTATION_FAILED(417, "Expectation Failed"),
            TOO_MANY_REQUESTS(429, "Too Many Requests"),
            INTERNAL_ERROR(500, "Internal Server Error"),
            NOT_IMPLEMENTED(501, "Not Implemented"),
            SERVICE_UNAVAILABLE(503, "Service Unavailable"),
            UNSUPPORTED_HTTP_VERSION(505, "HTTP Version Not Supported");

            public final String description;
            public final int requestStatus;

            Status(int i, String str) {
                this.requestStatus = i;
                this.description = str;
            }

            @Override // fi.iki.elonen.NanoHTTPD.Response.IStatus
            public String getDescription() {
                return "" + this.requestStatus + " " + this.description;
            }

            public int getRequestStatus() {
                return this.requestStatus;
            }

            public static Status lookup(int i) {
                for (Status status : values()) {
                    if (status.getRequestStatus() == i) {
                        return status;
                    }
                }
                return null;
            }
        }

        public Response(IStatus iStatus, String str, InputStream inputStream, long j) {
            this.status = iStatus;
            this.mimeType = str;
            if (inputStream == null) {
                this.data = new ByteArrayInputStream(new byte[0]);
                this.contentLength = 0L;
                j = 0;
            } else {
                this.data = inputStream;
                this.contentLength = j;
            }
            this.chunkedTransfer = j < 0;
            this.keepAlive = true;
        }

        public void addHeader(String str, String str2) {
            List<String> list = this.header.keysAndValues;
            list.add(str);
            list.add(str2);
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            InputStream inputStream = this.data;
            if (inputStream != null) {
                inputStream.close();
            }
        }

        public String getHeader(String str) {
            List<String> list = this.header.keysAndValues;
            for (int size = list.size() - 2; size >= 0; size -= 2) {
                if (str.equalsIgnoreCase(list.get(size))) {
                    return list.get(size + 1);
                }
            }
            return null;
        }

        public void printHeader(PrintWriter printWriter, String str, String str2) {
            printWriter.append((CharSequence) str).append(": ").append((CharSequence) str2).append(HttpRequestMultipart.LINE_FEED);
        }

        public void send(OutputStream outputStream) {
            SimpleDateFormat simpleDateFormat = new SimpleDateFormat("E, d MMM yyyy HH:mm:ss 'GMT'", Locale.US);
            simpleDateFormat.setTimeZone(TimeZone.getTimeZone("GMT"));
            try {
                IStatus iStatus = this.status;
                if (iStatus != null) {
                    String str = this.mimeType;
                    PrintWriter printWriter = new PrintWriter((Writer) new BufferedWriter(new OutputStreamWriter(outputStream, new ContentType(str).getEncoding())), false);
                    printWriter.append("HTTP/1.1").append(" ").append(iStatus.getDescription()).append(" \r\n");
                    if (str != null) {
                        printHeader(printWriter, HttpRequestMultipart.CONTENT_TYPE, str);
                    }
                    if (getHeader("date") == null) {
                        printHeader(printWriter, "Date", simpleDateFormat.format(new Date()));
                    }
                    int i = 0;
                    while (true) {
                        List<String> list = this.header.keysAndValues;
                        if (i >= list.size() / 2) {
                            break;
                        }
                        printHeader(printWriter, list.get(i * 2), list.get((i * 2) + 1));
                        i++;
                    }
                    if (getHeader("connection") == null) {
                        printHeader(printWriter, "Connection", this.keepAlive ? "keep-alive" : "close");
                    }
                    if (getHeader("content-length") != null) {
                        this.encodeAsGzip = false;
                    }
                    if (this.encodeAsGzip) {
                        printHeader(printWriter, "Content-Encoding", "gzip");
                        this.chunkedTransfer = true;
                    }
                    InputStream inputStream = this.data;
                    long j = inputStream != null ? this.contentLength : 0L;
                    if (this.requestMethod != Method.HEAD && this.chunkedTransfer) {
                        printHeader(printWriter, "Transfer-Encoding", "chunked");
                    } else if (!this.encodeAsGzip) {
                        String header = getHeader("content-length");
                        if (header != null) {
                            try {
                                j = Long.parseLong(header);
                            } catch (NumberFormatException unused) {
                                NanoHTTPD.LOG.severe("content-length was no number " + header);
                            }
                        }
                        printWriter.print("Content-Length: " + j + HttpRequestMultipart.LINE_FEED);
                    }
                    printWriter.append(HttpRequestMultipart.LINE_FEED);
                    printWriter.flush();
                    if (this.requestMethod != Method.HEAD && this.chunkedTransfer) {
                        ChunkedOutputStream chunkedOutputStream = new ChunkedOutputStream(outputStream);
                        sendBodyWithCorrectEncoding(chunkedOutputStream, -1L);
                        chunkedOutputStream.finish();
                    } else {
                        sendBodyWithCorrectEncoding(outputStream, j);
                    }
                    outputStream.flush();
                    NanoHTTPD.safeClose(inputStream);
                    return;
                }
                throw new Error("sendResponse(): Status can't be null.");
            } catch (IOException e) {
                NanoHTTPD.LOG.log(Level.SEVERE, "Could not send response to the client", (Throwable) e);
            }
        }

        private void sendBody(OutputStream outputStream, long j) throws IOException {
            byte[] bArr = new byte[(int) 16384];
            boolean z = j == -1;
            while (true) {
                if (j > 0 || z) {
                    int read = this.data.read(bArr, 0, (int) (z ? 16384L : Math.min(j, 16384L)));
                    if (read > 0) {
                        outputStream.write(bArr, 0, read);
                        if (!z) {
                            j -= read;
                        }
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            }
        }

        private void sendBodyWithCorrectEncoding(OutputStream outputStream, long j) throws IOException {
            if (!this.encodeAsGzip) {
                sendBody(outputStream, j);
                return;
            }
            GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(outputStream);
            sendBody(gZIPOutputStream, -1L);
            gZIPOutputStream.finish();
        }
    }

    public static final class ResponseException extends Exception {
        public final Response.Status status;

        public ResponseException(Response.Status status, String str) {
            super(str);
            this.status = status;
        }

        public ResponseException(Response.Status status, String str, Exception exc) {
            super(str, exc);
            this.status = status;
        }
    }

    public class ServerRunnable implements Runnable {
        public IOException bindException;
        public boolean hasBinded = false;
        public final int timeout;

        public ServerRunnable(int i) {
            this.timeout = i;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                NanoHTTPD nanoHTTPD = NanoHTTPD.this;
                ServerSocket serverSocket = nanoHTTPD.myServerSocket;
                String str = nanoHTTPD.hostname;
                serverSocket.bind(str != null ? new InetSocketAddress(str, nanoHTTPD.myPort) : new InetSocketAddress(nanoHTTPD.myPort));
                this.hasBinded = true;
                do {
                    try {
                        Socket accept = nanoHTTPD.myServerSocket.accept();
                        int i = this.timeout;
                        if (i > 0) {
                            accept.setSoTimeout(i);
                        }
                        InputStream inputStream = accept.getInputStream();
                        DefaultAsyncRunner defaultAsyncRunner = nanoHTTPD.asyncRunner;
                        ClientHandler clientHandler = nanoHTTPD.new ClientHandler(inputStream, accept);
                        defaultAsyncRunner.requestCount++;
                        Thread thread = new Thread(clientHandler);
                        thread.setDaemon(true);
                        thread.setName("NanoHttpd Request Processor (#" + defaultAsyncRunner.requestCount + ")");
                        defaultAsyncRunner.running.add(clientHandler);
                        thread.start();
                    } catch (IOException e) {
                        NanoHTTPD.LOG.log(Level.FINE, "Communication with the client broken", (Throwable) e);
                    }
                } while (!nanoHTTPD.myServerSocket.isClosed());
            } catch (IOException e2) {
                this.bindException = e2;
            }
        }
    }

    public NanoHTTPD(int i) {
        this.myPort = i;
    }

    public static String decodePercent(String str) {
        try {
            return URLDecoder.decode(str, "UTF8");
        } catch (UnsupportedEncodingException e) {
            LOG.log(Level.WARNING, "Encoding not supported, ignored", (Throwable) e);
            return null;
        }
    }

    public static Response newFixedLengthResponse(Response.IStatus iStatus, String str, String str2) {
        byte[] bArr;
        ContentType contentType = new ContentType(str);
        if (str2 == null) {
            return new Response(iStatus, str, new ByteArrayInputStream(new byte[0]), 0L);
        }
        try {
            if (!Charset.forName(contentType.getEncoding()).newEncoder().canEncode(str2) && contentType.encoding == null) {
                contentType = new ContentType(contentType.contentTypeHeader + "; charset=UTF-8");
            }
            bArr = str2.getBytes(contentType.getEncoding());
        } catch (UnsupportedEncodingException e) {
            LOG.log(Level.SEVERE, "encoding problem, responding nothing", (Throwable) e);
            bArr = new byte[0];
        }
        return new Response(iStatus, contentType.contentTypeHeader, new ByteArrayInputStream(bArr), bArr.length);
    }

    public static final void safeClose(Object obj) {
        if (obj != null) {
            try {
                if (obj instanceof Closeable) {
                    ((Closeable) obj).close();
                } else if (obj instanceof Socket) {
                    ((Socket) obj).close();
                } else {
                    if (obj instanceof ServerSocket) {
                        ((ServerSocket) obj).close();
                        return;
                    }
                    throw new IllegalArgumentException("Unknown object to close");
                }
            } catch (IOException e) {
                LOG.log(Level.SEVERE, "Could not close", (Throwable) e);
            }
        }
    }

    public Response serve(HTTPSession hTTPSession) {
        HashMap hashMap = new HashMap();
        Method method = hTTPSession.method;
        if (Method.PUT.equals(method) || Method.POST.equals(method)) {
            try {
                hTTPSession.parseBody(hashMap);
            } catch (ResponseException e) {
                return newFixedLengthResponse(e.status, "text/plain", e.getMessage());
            } catch (IOException e2) {
                return newFixedLengthResponse(Response.Status.INTERNAL_ERROR, "text/plain", "SERVER INTERNAL ERROR: IOException: " + e2.getMessage());
            }
        }
        HashMap hashMap2 = new HashMap();
        for (String str : hTTPSession.parms.keySet()) {
            hashMap2.put(str, hTTPSession.parms.get(str).get(0));
        }
        String str2 = hTTPSession.queryParameterString;
        if (str2 == null) {
            str2 = "";
        }
        hashMap2.put("NanoHttpd.QUERY_STRING", str2);
        return newFixedLengthResponse(Response.Status.NOT_FOUND, "text/plain", "Not Found");
    }

    public void start(int i, boolean z) throws IOException {
        this.myServerSocket = new ServerSocket();
        this.myServerSocket.setReuseAddress(true);
        ServerRunnable serverRunnable = new ServerRunnable(i);
        Thread thread = new Thread(serverRunnable);
        this.myThread = thread;
        thread.setDaemon(z);
        this.myThread.setName("NanoHttpd Main Listener");
        this.myThread.start();
        while (!serverRunnable.hasBinded && serverRunnable.bindException == null) {
            try {
                Thread.sleep(10L);
            } catch (Throwable unused) {
            }
        }
        IOException iOException = serverRunnable.bindException;
        if (iOException != null) {
            throw iOException;
        }
    }

    public boolean useGzipWhenAccepted(Response response) {
        String str = response.mimeType;
        return str != null && str.toLowerCase().contains("text/");
    }
}
