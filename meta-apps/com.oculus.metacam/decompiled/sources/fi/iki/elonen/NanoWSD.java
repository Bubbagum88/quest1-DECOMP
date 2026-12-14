package fi.iki.elonen;

import com.facebook.acra.LogCatCollector;
import com.facebook.proxygen.HTTPTransportCallback;
import fi.iki.elonen.NanoHTTPD;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.charset.CharacterCodingException;
import java.nio.charset.Charset;
import java.util.Arrays;
import java.util.LinkedList;
import java.util.List;
import java.util.logging.Level;
import java.util.logging.Logger;

/* loaded from: classes.dex */
public abstract class NanoWSD extends NanoHTTPD {
    public static final Logger LOG = Logger.getLogger(NanoWSD.class.getName());
    public static final char[] ALPHABET = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".toCharArray();

    public enum State {
        UNCONNECTED,
        CONNECTING,
        OPEN,
        CLOSING,
        CLOSED
    }

    public abstract WebSocket openWebSocket(NanoHTTPD.HTTPSession hTTPSession);

    @Override // fi.iki.elonen.NanoHTTPD
    public boolean useGzipWhenAccepted(NanoHTTPD.Response response) {
        return false;
    }

    public static abstract class WebSocket {
        public final NanoHTTPD.HTTPSession handshakeRequest;
        public final NanoHTTPD.Response handshakeResponse;
        public final InputStream in;
        public OutputStream out;
        public WebSocketFrame.OpCode continuousOpCode = null;
        public final List<WebSocketFrame> continuousFrames = new LinkedList();
        public State state = State.UNCONNECTED;

        public void debugFrameReceived(WebSocketFrame webSocketFrame) {
        }

        public abstract void onClose(WebSocketFrame.CloseCode closeCode, String str, boolean z);

        public abstract void onException(IOException iOException);

        public abstract void onMessage(WebSocketFrame webSocketFrame);

        public abstract void onOpen();

        public abstract void onPong(WebSocketFrame webSocketFrame);

        public WebSocket(NanoHTTPD.HTTPSession hTTPSession) {
            NanoHTTPD.Response response = new NanoHTTPD.Response(NanoHTTPD.Response.Status.SWITCH_PROTOCOL, null, (InputStream) null, 0L) { // from class: fi.iki.elonen.NanoWSD.WebSocket.1
                @Override // fi.iki.elonen.NanoHTTPD.Response
                public void send(OutputStream outputStream) {
                    WebSocket webSocket = WebSocket.this;
                    webSocket.out = outputStream;
                    webSocket.state = State.CONNECTING;
                    super.send(outputStream);
                    webSocket.state = State.OPEN;
                    webSocket.onOpen();
                    WebSocket.readWebsocket(webSocket);
                }
            };
            this.handshakeResponse = response;
            this.handshakeRequest = hTTPSession;
            this.in = hTTPSession.inputStream;
            response.addHeader("upgrade", "websocket");
            this.handshakeResponse.addHeader("connection", "Upgrade");
        }

        public void close(WebSocketFrame.CloseCode closeCode, String str, boolean z) throws IOException {
            State state = this.state;
            this.state = State.CLOSING;
            if (state == State.OPEN) {
                sendFrame(new WebSocketFrame.CloseFrame(closeCode, str));
            } else {
                doClose(closeCode, str, z);
            }
        }

        private void doClose(WebSocketFrame.CloseCode closeCode, String str, boolean z) {
            if (this.state == State.CLOSED) {
                return;
            }
            InputStream inputStream = this.in;
            if (inputStream != null) {
                try {
                    inputStream.close();
                } catch (IOException e) {
                    NanoWSD.LOG.log(Level.FINE, "close failed", (Throwable) e);
                }
            }
            OutputStream outputStream = this.out;
            if (outputStream != null) {
                try {
                    outputStream.close();
                } catch (IOException e2) {
                    NanoWSD.LOG.log(Level.FINE, "close failed", (Throwable) e2);
                }
            }
            this.state = State.CLOSED;
            onClose(closeCode, str, z);
        }

        private void handleFrameFragment(WebSocketFrame webSocketFrame) throws IOException {
            WebSocketFrame.OpCode opCode = webSocketFrame.opCode;
            if (opCode != WebSocketFrame.OpCode.Continuation) {
                if (this.continuousOpCode == null) {
                    this.continuousOpCode = opCode;
                    List<WebSocketFrame> list = this.continuousFrames;
                    list.clear();
                    list.add(webSocketFrame);
                    return;
                }
                throw new WebSocketException(WebSocketFrame.CloseCode.ProtocolError, "Previous continuous frame sequence not completed.");
            }
            if (webSocketFrame.fin) {
                if (this.continuousOpCode == null) {
                    throw new WebSocketException(WebSocketFrame.CloseCode.ProtocolError, "Continuous frame sequence was not started.");
                }
                List<WebSocketFrame> list2 = this.continuousFrames;
                list2.add(webSocketFrame);
                onMessage(new WebSocketFrame(this.continuousOpCode, list2));
                this.continuousOpCode = null;
                list2.clear();
                return;
            }
            if (this.continuousOpCode == null) {
                throw new WebSocketException(WebSocketFrame.CloseCode.ProtocolError, "Continuous frame sequence was not started.");
            }
            this.continuousFrames.add(webSocketFrame);
        }

        private void handleWebsocketFrame(WebSocketFrame webSocketFrame) throws IOException {
            String str;
            WebSocketFrame.OpCode opCode = webSocketFrame.opCode;
            if (opCode == WebSocketFrame.OpCode.Close) {
                WebSocketFrame.CloseCode closeCode = WebSocketFrame.CloseCode.NormalClosure;
                if (webSocketFrame instanceof WebSocketFrame.CloseFrame) {
                    WebSocketFrame.CloseFrame closeFrame = (WebSocketFrame.CloseFrame) webSocketFrame;
                    closeCode = closeFrame._closeCode;
                    str = closeFrame._closeReason;
                } else {
                    str = "";
                }
                if (this.state == State.CLOSING) {
                    doClose(closeCode, str, false);
                    return;
                } else {
                    close(closeCode, str, true);
                    return;
                }
            }
            if (opCode == WebSocketFrame.OpCode.Ping) {
                sendFrame(new WebSocketFrame(WebSocketFrame.OpCode.Pong, true, webSocketFrame.payload));
                return;
            }
            if (opCode == WebSocketFrame.OpCode.Pong) {
                return;
            }
            if (webSocketFrame.fin && opCode != WebSocketFrame.OpCode.Continuation) {
                if (this.continuousOpCode == null) {
                    if (opCode != WebSocketFrame.OpCode.Text && opCode != WebSocketFrame.OpCode.Binary) {
                        throw new WebSocketException(WebSocketFrame.CloseCode.ProtocolError, "Non control or continuous frame expected.");
                    }
                    onMessage(webSocketFrame);
                    return;
                }
                throw new WebSocketException(WebSocketFrame.CloseCode.ProtocolError, "Continuous frame sequence not completed.");
            }
            handleFrameFragment(webSocketFrame);
        }

        public static void readWebsocket(WebSocket webSocket) {
            while (true) {
                try {
                    try {
                        if (webSocket.state != State.OPEN) {
                            break;
                        } else {
                            webSocket.handleWebsocketFrame(WebSocketFrame.read(webSocket.in));
                        }
                    } catch (CharacterCodingException e) {
                        webSocket.onException(e);
                        webSocket.doClose(WebSocketFrame.CloseCode.InvalidFramePayloadData, e.toString(), false);
                    } catch (IOException e2) {
                        webSocket.onException(e2);
                        if (e2 instanceof WebSocketException) {
                            WebSocketException webSocketException = (WebSocketException) e2;
                            webSocket.doClose(webSocketException.code, webSocketException.reason, false);
                        }
                    }
                } finally {
                    webSocket.doClose(WebSocketFrame.CloseCode.InternalServerError, "Handler terminated without closing the connection.", false);
                }
            }
        }

        public synchronized void sendFrame(WebSocketFrame webSocketFrame) throws IOException {
            OutputStream outputStream = this.out;
            outputStream.write((byte) ((webSocketFrame.fin ? (byte) HTTPTransportCallback.BODY_BYTES_RECEIVED : (byte) 0) | (webSocketFrame.opCode.getValue() & 15)));
            int length = webSocketFrame.payload.length;
            webSocketFrame._payloadLength = length;
            if (length <= 125) {
                outputStream.write(webSocketFrame.isMasked() ? ((byte) length) | 128 : (byte) length);
            } else if (length <= 65535) {
                outputStream.write(webSocketFrame.isMasked() ? 254 : 126);
                outputStream.write(webSocketFrame._payloadLength >>> 8);
                outputStream.write(webSocketFrame._payloadLength);
            } else {
                outputStream.write(webSocketFrame.isMasked() ? 255 : 127);
                outputStream.write((webSocketFrame._payloadLength >>> 56) & 0);
                outputStream.write((webSocketFrame._payloadLength >>> 48) & 0);
                outputStream.write((webSocketFrame._payloadLength >>> 40) & 0);
                outputStream.write((webSocketFrame._payloadLength >>> 32) & 0);
                outputStream.write(webSocketFrame._payloadLength >>> 24);
                outputStream.write(webSocketFrame._payloadLength >>> 16);
                outputStream.write(webSocketFrame._payloadLength >>> 8);
                outputStream.write(webSocketFrame._payloadLength);
            }
            if (webSocketFrame.isMasked()) {
                outputStream.write(webSocketFrame.maskingKey);
                for (int i = 0; i < webSocketFrame._payloadLength; i++) {
                    outputStream.write(webSocketFrame.payload[i] ^ webSocketFrame.maskingKey[i % 4]);
                }
            } else {
                outputStream.write(webSocketFrame.payload);
            }
            outputStream.flush();
        }
    }

    public static class WebSocketException extends IOException {
        public final WebSocketFrame.CloseCode code;
        public final String reason;

        public WebSocketException(WebSocketFrame.CloseCode closeCode, String str) {
            super(closeCode + ": " + str, null);
            this.code = closeCode;
            this.reason = str;
        }
    }

    public static class WebSocketFrame {
        public static final Charset TEXT_CHARSET = Charset.forName(LogCatCollector.UTF_8_ENCODING);
        public transient int _payloadLength;
        public transient String _payloadString;
        public boolean fin;
        public byte[] maskingKey;
        public OpCode opCode;
        public byte[] payload;

        public enum CloseCode {
            NormalClosure(1000),
            GoingAway(1001),
            ProtocolError(1002),
            UnsupportedData(1003),
            NoStatusRcvd(1005),
            AbnormalClosure(1006),
            InvalidFramePayloadData(1007),
            PolicyViolation(1008),
            MessageTooBig(1009),
            MandatoryExt(1010),
            InternalServerError(1011),
            TLSHandshake(1015);

            public final int code;

            CloseCode(int i) {
                this.code = i;
            }

            public static CloseCode find(int i) {
                for (CloseCode closeCode : values()) {
                    if (closeCode.getValue() == i) {
                        return closeCode;
                    }
                }
                return null;
            }

            public int getValue() {
                return this.code;
            }
        }

        public static class CloseFrame extends WebSocketFrame {
            public CloseCode _closeCode;
            public String _closeReason;

            /* JADX WARN: Illegal instructions before constructor call */
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public CloseFrame(fi.iki.elonen.NanoWSD.WebSocketFrame.CloseCode r10, java.lang.String r11) throws java.nio.charset.CharacterCodingException {
                /*
                    r9 = this;
                    fi.iki.elonen.NanoWSD$WebSocketFrame$OpCode r7 = fi.iki.elonen.NanoWSD.WebSocketFrame.OpCode.Close
                    r8 = 0
                    if (r10 == 0) goto L2a
                    java.nio.charset.Charset r0 = fi.iki.elonen.NanoWSD.WebSocketFrame.TEXT_CHARSET
                    byte[] r6 = r11.getBytes(r0)
                    int r5 = r6.length
                    r4 = 2
                    int r0 = r5 + r4
                    byte[] r3 = new byte[r0]
                    int r2 = r10.getValue()
                    int r0 = r2 >> 8
                    r0 = r0 & 255(0xff, float:3.57E-43)
                    byte r0 = (byte) r0
                    r3[r8] = r0
                    r1 = 1
                    r0 = r2 & 255(0xff, float:3.57E-43)
                    byte r0 = (byte) r0
                    r3[r1] = r0
                    java.lang.System.arraycopy(r6, r8, r3, r4, r5)
                L25:
                    r0 = 1
                    r9.<init>(r7, r0, r3)
                    return
                L2a:
                    byte[] r3 = new byte[r8]
                    goto L25
                */
                throw new UnsupportedOperationException("Method not decompiled: fi.iki.elonen.NanoWSD.WebSocketFrame.CloseFrame.<init>(fi.iki.elonen.NanoWSD$WebSocketFrame$CloseCode, java.lang.String):void");
            }

            public CloseFrame(WebSocketFrame webSocketFrame) throws CharacterCodingException {
                super(webSocketFrame);
                byte[] bArr = webSocketFrame.payload;
                if (bArr.length >= 2) {
                    this._closeCode = CloseCode.find((bArr[1] & 255) | ((bArr[0] & 255) << 8));
                    byte[] bArr2 = this.payload;
                    this._closeReason = new String(bArr2, 2, bArr2.length - 2, WebSocketFrame.TEXT_CHARSET);
                }
            }
        }

        public enum OpCode {
            Continuation(0),
            Text(1),
            Binary(2),
            Close(8),
            Ping(9),
            Pong(10);

            public final byte code;

            OpCode(int i) {
                this.code = (byte) i;
            }

            public static OpCode find(byte b) {
                for (OpCode opCode : values()) {
                    if (opCode.getValue() == b) {
                        return opCode;
                    }
                }
                return null;
            }

            public byte getValue() {
                return this.code;
            }

            public boolean isControlFrame() {
                return this == Close || this == Ping || this == Pong;
            }
        }

        public WebSocketFrame(OpCode opCode, List<WebSocketFrame> list) throws WebSocketException {
            this.opCode = opCode;
            this.fin = true;
            long j = 0;
            while (list.iterator().hasNext()) {
                j += r2.next().payload.length;
            }
            if (j >= 0 && j <= 2147483647L) {
                int i = (int) j;
                this._payloadLength = i;
                byte[] bArr = new byte[i];
                int i2 = 0;
                for (WebSocketFrame webSocketFrame : list) {
                    byte[] bArr2 = webSocketFrame.payload;
                    System.arraycopy(bArr2, 0, bArr, i2, bArr2.length);
                    i2 += webSocketFrame.payload.length;
                }
                setBinaryPayload(bArr);
                return;
            }
            throw new WebSocketException(CloseCode.MessageTooBig, "Max frame length has been exceeded.");
        }

        public WebSocketFrame(OpCode opCode, boolean z) {
            this.opCode = opCode;
            this.fin = z;
        }

        public WebSocketFrame(OpCode opCode, boolean z, byte[] bArr) {
            this(opCode, z);
            setMaskingKey(null);
            setBinaryPayload(bArr);
        }

        public WebSocketFrame(WebSocketFrame webSocketFrame) {
            this.opCode = webSocketFrame.opCode;
            this.fin = webSocketFrame.fin;
            setBinaryPayload(webSocketFrame.payload);
            setMaskingKey(webSocketFrame.maskingKey);
        }

        public static int checkedRead(int i) throws IOException {
            if (i >= 0) {
                return i;
            }
            throw new EOFException();
        }

        public String getTextPayload() {
            String str = this._payloadString;
            if (str == null) {
                try {
                    String str2 = new String(this.payload, TEXT_CHARSET);
                    this._payloadString = str2;
                    return str2;
                } catch (CharacterCodingException e) {
                    throw new RuntimeException("Undetected CharacterCodingException", e);
                }
            }
            return str;
        }

        public boolean isMasked() {
            byte[] bArr = this.maskingKey;
            return bArr != null && bArr.length == 4;
        }

        public static WebSocketFrame read(InputStream inputStream) throws IOException {
            int read = inputStream.read();
            checkedRead(read);
            byte b = (byte) read;
            boolean z = (b & 128) != 0;
            int i = b & 15;
            OpCode find = OpCode.find((byte) i);
            int i2 = b & 112;
            if (i2 != 0) {
                throw new WebSocketException(CloseCode.ProtocolError, "The reserved bits (" + Integer.toBinaryString(i2) + ") must be 0.");
            }
            if (find != null) {
                if (find.isControlFrame() && !z) {
                    throw new WebSocketException(CloseCode.ProtocolError, "Fragmented control frame.");
                }
                WebSocketFrame webSocketFrame = new WebSocketFrame(find, z);
                webSocketFrame.readPayloadInfo(inputStream);
                webSocketFrame.payload = new byte[webSocketFrame._payloadLength];
                int i3 = 0;
                int i4 = 0;
                while (true) {
                    int i5 = webSocketFrame._payloadLength;
                    if (i4 >= i5) {
                        break;
                    }
                    int read2 = inputStream.read(webSocketFrame.payload, i4, i5 - i4);
                    checkedRead(read2);
                    i4 += read2;
                }
                if (webSocketFrame.isMasked()) {
                    while (true) {
                        byte[] bArr = webSocketFrame.payload;
                        if (i3 >= bArr.length) {
                            break;
                        }
                        bArr[i3] = (byte) (bArr[i3] ^ webSocketFrame.maskingKey[i3 % 4]);
                        i3++;
                    }
                }
                OpCode opCode = webSocketFrame.opCode;
                if (opCode == OpCode.Text) {
                    webSocketFrame._payloadString = new String(webSocketFrame.payload, TEXT_CHARSET);
                }
                return opCode == OpCode.Close ? new CloseFrame(webSocketFrame) : webSocketFrame;
            }
            throw new WebSocketException(CloseCode.ProtocolError, "Received frame with reserved/unknown opcode " + i + ".");
        }

        private void readPayloadInfo(InputStream inputStream) throws IOException {
            int read = inputStream.read();
            checkedRead(read);
            byte b = (byte) read;
            int i = 0;
            boolean z = (b & 128) != 0;
            int i2 = (byte) (b & Byte.MAX_VALUE);
            this._payloadLength = i2;
            if (i2 == 126) {
                int read2 = inputStream.read();
                checkedRead(read2);
                int i3 = read2 << 8;
                int read3 = inputStream.read();
                checkedRead(read3);
                i2 = (i3 | read3) & 65535;
                this._payloadLength = i2;
                if (i2 < 126) {
                    throw new WebSocketException(CloseCode.ProtocolError, "Invalid data frame 2byte length. (not using minimal length encoding)");
                }
            } else if (i2 == 127) {
                int read4 = inputStream.read();
                checkedRead(read4);
                long j = read4 << 56;
                int read5 = inputStream.read();
                checkedRead(read5);
                long j2 = j | (read5 << 48);
                int read6 = inputStream.read();
                checkedRead(read6);
                long j3 = j2 | (read6 << 40);
                int read7 = inputStream.read();
                checkedRead(read7);
                long j4 = j3 | (read7 << 32);
                checkedRead(inputStream.read());
                long j5 = j4 | (r0 << 24);
                checkedRead(inputStream.read());
                long j6 = j5 | (r0 << 16);
                checkedRead(inputStream.read());
                long j7 = j6 | (r0 << 8);
                int read8 = inputStream.read();
                checkedRead(read8);
                long j8 = j7 | read8;
                if (j8 < 65536) {
                    throw new WebSocketException(CloseCode.ProtocolError, "Invalid data frame 4byte length. (not using minimal length encoding)");
                }
                if (j8 >= 0 && j8 <= 2147483647L) {
                    i2 = (int) j8;
                    this._payloadLength = i2;
                } else {
                    throw new WebSocketException(CloseCode.MessageTooBig, "Max frame length has been exceeded.");
                }
            }
            OpCode opCode = this.opCode;
            if (opCode.isControlFrame()) {
                if (i2 <= 125) {
                    if (opCode == OpCode.Close && i2 == 1) {
                        throw new WebSocketException(CloseCode.ProtocolError, "Received close frame with payload len 1.");
                    }
                } else {
                    throw new WebSocketException(CloseCode.ProtocolError, "Control frame with payload length > 125 bytes.");
                }
            }
            if (!z) {
                return;
            }
            this.maskingKey = new byte[4];
            while (true) {
                byte[] bArr = this.maskingKey;
                int length = bArr.length;
                if (i >= length) {
                    return;
                }
                int read9 = inputStream.read(bArr, i, length - i);
                checkedRead(read9);
                i += read9;
            }
        }

        public void setBinaryPayload(byte[] bArr) {
            this.payload = bArr;
            this._payloadLength = bArr.length;
            this._payloadString = null;
        }

        public void setMaskingKey(byte[] bArr) {
            if (bArr != null && bArr.length != 4) {
                throw new IllegalArgumentException("MaskingKey " + Arrays.toString(bArr) + " hasn't length 4");
            }
            this.maskingKey = bArr;
        }

        public String toString() {
            String sb;
            StringBuilder sb2 = new StringBuilder("WS[");
            OpCode opCode = this.opCode;
            sb2.append(opCode);
            sb2.append(", ");
            sb2.append(this.fin ? "fin" : "inter");
            sb2.append(", ");
            sb2.append(isMasked() ? "masked" : "unmasked");
            sb2.append(", ");
            byte[] bArr = this.payload;
            if (bArr == null) {
                sb = "null";
            } else {
                StringBuilder sb3 = new StringBuilder();
                sb3.append('[');
                int length = bArr.length;
                sb3.append(length);
                sb3.append("b] ");
                if (opCode == OpCode.Text) {
                    String textPayload = getTextPayload();
                    if (textPayload.length() > 100) {
                        sb3.append(textPayload.substring(0, 100));
                        sb3.append("...");
                    } else {
                        sb3.append(textPayload);
                    }
                } else {
                    sb3.append("0x");
                    for (int i = 0; i < Math.min(length, 50); i++) {
                        sb3.append(Integer.toHexString(bArr[i] & 255));
                    }
                    if (length > 50) {
                        sb3.append("...");
                    }
                }
                sb = sb3.toString();
            }
            sb2.append(sb);
            sb2.append(']');
            return sb2.toString();
        }
    }

    public NanoWSD(int i) {
        super(i);
    }

    /* JADX WARN: Removed duplicated region for block: B:45:0x012a  */
    @Override // fi.iki.elonen.NanoHTTPD
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public fi.iki.elonen.NanoHTTPD.Response serve(fi.iki.elonen.NanoHTTPD.HTTPSession r17) {
        /*
            Method dump skipped, instructions count: 330
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: fi.iki.elonen.NanoWSD.serve(fi.iki.elonen.NanoHTTPD$HTTPSession):fi.iki.elonen.NanoHTTPD$Response");
    }

    public NanoHTTPD.Response serveHttp(NanoHTTPD.HTTPSession hTTPSession) {
        return super.serve(hTTPSession);
    }
}
