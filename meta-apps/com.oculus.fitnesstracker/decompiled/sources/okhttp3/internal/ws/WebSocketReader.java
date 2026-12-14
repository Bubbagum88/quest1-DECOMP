package okhttp3.internal.ws;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import java.net.ProtocolException;
import java.util.concurrent.TimeUnit;
import okio.Buffer;
import okio.BufferedSource;
import okio.ByteString;

/* loaded from: classes2.dex */
public final class WebSocketReader {
    public boolean closed;
    public final FrameCallback frameCallback;
    public long frameLength;
    public final boolean isClient;
    public boolean isControlFrame;
    public boolean isFinalFrame;
    public final Buffer.UnsafeCursor maskCursor;
    public final byte[] maskKey;
    public int opcode;
    public final BufferedSource source;
    public final Buffer controlFrameBuffer = C06920gn.A0d();
    public final Buffer messageFrameBuffer = C06920gn.A0d();

    public interface FrameCallback {
        void onReadClose(int i, String str);

        void onReadMessage(String str);

        void onReadMessage(ByteString byteString);

        void onReadPing(ByteString byteString);

        void onReadPong(ByteString byteString);
    }

    private void readControlFrame() {
        String str;
        long j = this.frameLength;
        if (j > 0) {
            this.source.readFully(this.controlFrameBuffer, j);
            if (!this.isClient) {
                Buffer buffer = this.controlFrameBuffer;
                Buffer.UnsafeCursor unsafeCursor = this.maskCursor;
                buffer.readAndWriteUnsafe(unsafeCursor);
                unsafeCursor.seek(0L);
                WebSocketProtocol.toggleMask(this.maskCursor, this.maskKey);
                this.maskCursor.close();
            }
        }
        int i = this.opcode;
        switch (i) {
            case 8:
                short s = 1005;
                Buffer buffer2 = this.controlFrameBuffer;
                long j2 = buffer2.size;
                if (j2 == 1) {
                    throw new ProtocolException("Malformed close payload length of 1.");
                }
                if (j2 != 0) {
                    s = buffer2.readShort();
                    str = this.controlFrameBuffer.readUtf8();
                    String closeCodeExceptionMessage = WebSocketProtocol.closeCodeExceptionMessage(s);
                    if (closeCodeExceptionMessage != null) {
                        throw new ProtocolException(closeCodeExceptionMessage);
                    }
                } else {
                    str = "";
                }
                this.frameCallback.onReadClose(s, str);
                this.closed = true;
                return;
            case 9:
                this.frameCallback.onReadPing(this.controlFrameBuffer.readByteString());
                return;
            case 10:
                this.frameCallback.onReadPong(this.controlFrameBuffer.readByteString());
                return;
            default:
                throw C06910gm.A0u("Unknown control opcode: ", Integer.toHexString(i));
        }
    }

    /* JADX WARN: Finally extract failed */
    private void readHeader() {
        if (this.closed) {
            throw C06910gm.A0Y("closed");
        }
        long timeoutNanos = this.source.timeout().timeoutNanos();
        this.source.timeout().clearTimeout();
        try {
            int readByte = this.source.readByte() & 255;
            this.source.timeout().timeout(timeoutNanos, TimeUnit.NANOSECONDS);
            this.opcode = readByte & 15;
            boolean A1P = AnonymousClass000.A1P(readByte & 128);
            this.isFinalFrame = A1P;
            boolean A1P2 = AnonymousClass000.A1P(readByte & 8);
            this.isControlFrame = A1P2;
            if (A1P2 && !A1P) {
                throw new ProtocolException("Control frames must be final.");
            }
            boolean A1P3 = AnonymousClass000.A1P(readByte & 64);
            boolean A1P4 = AnonymousClass000.A1P(readByte & 32);
            boolean A1P5 = AnonymousClass000.A1P(readByte & 16);
            if (A1P3 || A1P4 || A1P5) {
                throw new ProtocolException("Reserved flags are unsupported.");
            }
            int readByte2 = this.source.readByte() & 255;
            boolean z = (readByte2 & 128) != 0;
            boolean z2 = this.isClient;
            if (z == z2) {
                throw new ProtocolException(z2 ? "Server-sent frames must not be masked." : "Client-sent frames must be masked.");
            }
            long j = readByte2 & 127;
            this.frameLength = j;
            if (j == 126) {
                j = this.source.readShort() & WebSocketProtocol.PAYLOAD_SHORT_MAX;
                this.frameLength = j;
            } else if (j == 127) {
                j = this.source.readLong();
                this.frameLength = j;
                if (j < 0) {
                    throw new ProtocolException(C000200j.A0H("Frame length 0x", Long.toHexString(j), " > 0x7FFFFFFFFFFFFFFF"));
                }
            }
            if (this.isControlFrame && j > 125) {
                throw new ProtocolException("Control frame must be less than 125B.");
            }
            if (z) {
                this.source.readFully(this.maskKey);
            }
        } catch (Throwable th) {
            this.source.timeout().timeout(timeoutNanos, TimeUnit.NANOSECONDS);
            throw th;
        }
    }

    private void readMessage() {
        while (!this.closed) {
            long j = this.frameLength;
            if (j > 0) {
                this.source.readFully(this.messageFrameBuffer, j);
                if (!this.isClient) {
                    Buffer buffer = this.messageFrameBuffer;
                    Buffer.UnsafeCursor unsafeCursor = this.maskCursor;
                    buffer.readAndWriteUnsafe(unsafeCursor);
                    unsafeCursor.seek(buffer.size - this.frameLength);
                    WebSocketProtocol.toggleMask(this.maskCursor, this.maskKey);
                    this.maskCursor.close();
                }
            }
            if (this.isFinalFrame) {
                return;
            }
            readUntilNonControlFrame();
            int i = this.opcode;
            if (i != 0) {
                throw C06910gm.A0u("Expected continuation opcode. Got: ", Integer.toHexString(i));
            }
        }
        throw C06910gm.A0Y("closed");
    }

    private void readMessageFrame() {
        int i = this.opcode;
        if (i != 1 && i != 2) {
            throw C06910gm.A0u("Unknown opcode: ", Integer.toHexString(i));
        }
        readMessage();
        FrameCallback frameCallback = this.frameCallback;
        Buffer buffer = this.messageFrameBuffer;
        if (i == 1) {
            frameCallback.onReadMessage(buffer.readUtf8());
        } else {
            frameCallback.onReadMessage(buffer.readByteString());
        }
    }

    private void readUntilNonControlFrame() {
        while (!this.closed) {
            readHeader();
            if (!this.isControlFrame) {
                return;
            } else {
                readControlFrame();
            }
        }
    }

    public WebSocketReader(boolean z, BufferedSource bufferedSource, FrameCallback frameCallback) {
        String str;
        if (bufferedSource == null) {
            str = "source == null";
        } else {
            if (frameCallback != null) {
                this.isClient = z;
                this.source = bufferedSource;
                this.frameCallback = frameCallback;
                this.maskKey = z ? null : new byte[4];
                this.maskCursor = z ? null : new Buffer.UnsafeCursor();
                return;
            }
            str = "frameCallback == null";
        }
        throw AnonymousClass000.A0I(str);
    }

    public void processNextFrame() {
        readHeader();
        if (this.isControlFrame) {
            readControlFrame();
        } else {
            readMessageFrame();
        }
    }
}
