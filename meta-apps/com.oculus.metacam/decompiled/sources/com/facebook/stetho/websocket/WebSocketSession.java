package com.facebook.stetho.websocket;

import com.facebook.acra.LogCatCollector;
import com.facebook.stetho.common.LogRedirector;
import com.facebook.stetho.common.Utf8Charset;
import com.facebook.stetho.common.Util;
import com.facebook.stetho.inspector.ChromeDevtoolsServer;
import com.facebook.stetho.inspector.MessageHandlingException;
import com.facebook.stetho.inspector.jsonrpc.JsonRpcPeer;
import java.io.BufferedInputStream;
import java.io.ByteArrayOutputStream;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.concurrent.atomic.AtomicBoolean;
import org.json.JSONException;

/* loaded from: classes.dex */
public class WebSocketSession {
    public final ChromeDevtoolsServer mEndpoint;
    public final ReadHandler mReadHandler;
    public volatile boolean mSentClose;
    public final WriteHandler mWriteHandler;
    public AtomicBoolean mIsOpen = new AtomicBoolean(false);
    public final AnonymousClass1 mReadCallback = new AnonymousClass1();
    public final AnonymousClass2 mErrorForwardingWriteCallback = new AnonymousClass2();

    /* renamed from: com.facebook.stetho.websocket.WebSocketSession$1, reason: invalid class name */
    public class AnonymousClass1 {
        public AnonymousClass1() {
        }
    }

    /* renamed from: com.facebook.stetho.websocket.WebSocketSession$2, reason: invalid class name */
    public class AnonymousClass2 {
        public void onSuccess() {
        }

        public AnonymousClass2() {
        }
    }

    public WebSocketSession(InputStream inputStream, OutputStream outputStream, ChromeDevtoolsServer chromeDevtoolsServer) {
        this.mReadHandler = new ReadHandler(inputStream, chromeDevtoolsServer);
        this.mWriteHandler = new WriteHandler(outputStream);
        this.mEndpoint = chromeDevtoolsServer;
    }

    public static void doWrite(WebSocketSession webSocketSession, Frame frame) {
        boolean z;
        if (!webSocketSession.mIsOpen.get()) {
            signalError(webSocketSession, new IOException("Session is closed"));
            z = true;
        } else {
            z = false;
        }
        if (z) {
            return;
        }
        webSocketSession.mWriteHandler.write(frame, webSocketSession.mErrorForwardingWriteCallback);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public void handle() throws IOException {
        byte[] bArr;
        int i;
        String str;
        if (!this.mIsOpen.getAndSet(true)) {
            ChromeDevtoolsServer chromeDevtoolsServer = this.mEndpoint;
            LogRedirector.d("ChromeDevtoolsServer", "onOpen");
            chromeDevtoolsServer.mPeers.put(this, new JsonRpcPeer(chromeDevtoolsServer.mObjectMapper, this));
        }
        try {
            ReadHandler readHandler = this.mReadHandler;
            AnonymousClass1 anonymousClass1 = this.mReadCallback;
            Frame frame = new Frame();
            do {
                BufferedInputStream bufferedInputStream = readHandler.mBufferedInput;
                byte readByteOrThrow = Frame.readByteOrThrow(bufferedInputStream);
                frame.fin = (readByteOrThrow & 128) != 0;
                frame.rsv1 = (readByteOrThrow & 64) != 0;
                frame.rsv2 = (readByteOrThrow & 32) != 0;
                frame.rsv3 = (readByteOrThrow & 16) != 0;
                frame.opcode = (byte) (readByteOrThrow & 15);
                byte readByteOrThrow2 = Frame.readByteOrThrow(bufferedInputStream);
                frame.hasMask = (readByteOrThrow2 & 128) != 0;
                frame.payloadLen = Frame.decodeLength(frame, (byte) (readByteOrThrow2 & (-129)), bufferedInputStream);
                if (frame.hasMask) {
                    bArr = new byte[4];
                    Frame.readBytesOrThrow(bufferedInputStream, bArr, 0, 4);
                } else {
                    bArr = null;
                }
                frame.maskingKey = bArr;
                int i2 = (int) frame.payloadLen;
                byte[] bArr2 = new byte[i2];
                frame.payloadData = bArr2;
                Frame.readBytesOrThrow(bufferedInputStream, bArr2, 0, i2);
                byte[] bArr3 = frame.maskingKey;
                byte[] bArr4 = frame.payloadData;
                int i3 = (int) frame.payloadLen;
                int i4 = 0;
                int i5 = i3;
                int i6 = 0;
                while (true) {
                    int i7 = i5 - 1;
                    if (i5 > 0) {
                        bArr4[i4] = (byte) (bArr3[i6 % bArr3.length] ^ bArr4[i4]);
                        i4++;
                        i5 = i7;
                        i6++;
                    } else {
                        ByteArrayOutputStream byteArrayOutputStream = readHandler.mCurrentPayload;
                        byteArrayOutputStream.write(bArr4, 0, i3);
                        if (frame.fin) {
                            byte[] byteArray = byteArrayOutputStream.toByteArray();
                            byte b = frame.opcode;
                            int length = byteArray.length;
                            if (b == 1) {
                                WebSocketSession webSocketSession = WebSocketSession.this;
                                ChromeDevtoolsServer chromeDevtoolsServer2 = webSocketSession.mEndpoint;
                                String str2 = new String(byteArray, 0, length);
                                if (LogRedirector.isLoggable("ChromeDevtoolsServer", 2)) {
                                    LogRedirector.v("ChromeDevtoolsServer", "onMessage: message=" + str2);
                                }
                                try {
                                    JsonRpcPeer jsonRpcPeer = chromeDevtoolsServer2.mPeers.get(webSocketSession);
                                    Util.throwIfNull(jsonRpcPeer);
                                    ChromeDevtoolsServer.handleRemoteMessage(chromeDevtoolsServer2, jsonRpcPeer, str2);
                                } catch (MessageHandlingException e) {
                                    LogRedirector.i("ChromeDevtoolsServer", "Message could not be processed by implementation: " + e);
                                    ChromeDevtoolsServer.closeSafely(chromeDevtoolsServer2, webSocketSession, 1011, e.getClass().getSimpleName());
                                } catch (IOException e2) {
                                    if (LogRedirector.isLoggable("ChromeDevtoolsServer", 2)) {
                                        LogRedirector.v("ChromeDevtoolsServer", "Unexpected I/O exception processing message: " + e2);
                                    }
                                    ChromeDevtoolsServer.closeSafely(chromeDevtoolsServer2, webSocketSession, 1011, e2.getClass().getSimpleName());
                                } catch (JSONException e3) {
                                    LogRedirector.log(2, "ChromeDevtoolsServer", "Unexpected JSON exception processing message" + LogCatCollector.NEWLINE + LogRedirector.formatThrowable(e3));
                                    ChromeDevtoolsServer.closeSafely(chromeDevtoolsServer2, webSocketSession, 1011, e3.getClass().getSimpleName());
                                }
                            } else if (b != 2) {
                                switch (b) {
                                    case 8:
                                        if (length < 2) {
                                            i = 1006;
                                            str = "Unparseable close frame";
                                        } else {
                                            i = ((byteArray[0] & 255) << 8) | (byteArray[1] & 255);
                                            if (length > 2) {
                                                str = new String(byteArray, 2, length - 2);
                                            } else {
                                                str = null;
                                            }
                                        }
                                        WebSocketSession webSocketSession2 = WebSocketSession.this;
                                        if (!webSocketSession2.mSentClose) {
                                            sendClose(webSocketSession2, 1000, "Received close frame");
                                        }
                                        webSocketSession2.markAndSignalClosed(i, str);
                                        break;
                                    case 9:
                                        doWrite(WebSocketSession.this, FrameHelper.createSimpleFrame((byte) 10, byteArray, length));
                                        break;
                                    case 10:
                                        break;
                                    default:
                                        signalError(WebSocketSession.this, new IOException("Unsupported frame opcode=" + ((int) b)));
                                        break;
                                }
                            } else {
                                LogRedirector.d("ChromeDevtoolsServer", "Ignoring binary message of length " + length);
                            }
                            byteArrayOutputStream.reset();
                        }
                    }
                }
            } while (frame.opcode != 8);
        } catch (EOFException unused) {
            markAndSignalClosed(1011, "EOF while reading");
        } catch (IOException e4) {
            markAndSignalClosed(1006, null);
            throw e4;
        }
    }

    public void markAndSignalClosed(int i, String str) {
        if (this.mIsOpen.getAndSet(false)) {
            ChromeDevtoolsServer chromeDevtoolsServer = this.mEndpoint;
            LogRedirector.d("ChromeDevtoolsServer", "onClose: reason=" + i + " " + str);
            JsonRpcPeer remove = chromeDevtoolsServer.mPeers.remove(this);
            if (remove != null) {
                remove.mDisconnectObservable.onDisconnect();
            }
        }
    }

    public static void sendClose(WebSocketSession webSocketSession, int i, String str) {
        byte[] bArr;
        int i2;
        if (str != null) {
            bArr = Utf8Charset.encodeUTF8(str);
            i2 = bArr.length + 2;
        } else {
            bArr = null;
            i2 = 2;
        }
        byte[] bArr2 = new byte[i2];
        bArr2[0] = (byte) ((i >> 8) & 255);
        bArr2[1] = (byte) (i & 255);
        if (bArr != null) {
            System.arraycopy(bArr, 0, bArr2, 2, bArr.length);
        }
        doWrite(webSocketSession, FrameHelper.createSimpleFrame((byte) 8, bArr2, i2));
        webSocketSession.mSentClose = true;
    }

    public static void signalError(WebSocketSession webSocketSession, IOException iOException) {
        LogRedirector.e("ChromeDevtoolsServer", "onError: ex=" + iOException.toString());
    }
}
