package okhttp3.internal.ws;

import java.io.EOFException;
import java.io.IOException;
import java.net.ProtocolException;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okio.Buffer;
import okio.BufferedSource;
import okio.ByteString;

/* loaded from: classes.dex */
public final class WebSocketReader {
    public boolean closed;
    public long frameBytesRead;
    public final FrameCallback frameCallback;
    public long frameLength;
    public final boolean isClient;
    public boolean isControlFrame;
    public boolean isFinalFrame;
    public boolean isMasked;
    public int opcode;
    public final BufferedSource source;
    public final byte[] maskKey = new byte[4];
    public final byte[] maskBuffer = new byte[8192];

    public interface FrameCallback {
        void onReadClose(int i, String str);

        void onReadMessage(String str) throws IOException;

        void onReadMessage(ByteString byteString) throws IOException;

        void onReadPing(ByteString byteString);

        void onReadPong(ByteString byteString);
    }

    /* JADX WARN: Finally extract failed */
    private void readHeader() throws IOException {
        if (this.closed) {
            throw AnonymousClass001.A0J("closed");
        }
        long timeoutNanos = this.source.timeout().timeoutNanos();
        this.source.timeout().clearTimeout();
        try {
            int readByte = this.source.readByte() & 255;
            this.source.timeout().timeout(timeoutNanos, TimeUnit.NANOSECONDS);
            this.opcode = readByte & 15;
            boolean A1O = AnonymousClass001.A1O(readByte & 128);
            this.isFinalFrame = A1O;
            boolean A1O2 = AnonymousClass001.A1O(readByte & 8);
            this.isControlFrame = A1O2;
            if (A1O2 && !A1O) {
                throw new ProtocolException("Control frames must be final.");
            }
            boolean A1O3 = AnonymousClass001.A1O(readByte & 64);
            boolean A1O4 = AnonymousClass001.A1O(readByte & 32);
            boolean A1O5 = AnonymousClass001.A1O(readByte & 16);
            if (A1O3 || A1O4 || A1O5) {
                throw new ProtocolException("Reserved flags are unsupported.");
            }
            int readByte2 = this.source.readByte() & 255;
            boolean z = (readByte2 & 128) != 0;
            this.isMasked = z;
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
                    throw new ProtocolException(C03K.A0C("Frame length 0x", Long.toHexString(j), " > 0x7FFFFFFFFFFFFFFF"));
                }
            }
            this.frameBytesRead = 0L;
            if (this.isControlFrame && j > 125) {
                throw new ProtocolException("Control frame must be less than 125B.");
            }
            if (this.isMasked) {
                this.source.readFully(this.maskKey);
            }
        } catch (Throwable th) {
            this.source.timeout().timeout(timeoutNanos, TimeUnit.NANOSECONDS);
            throw th;
        }
    }

    private void readMessage(Buffer buffer) throws IOException {
        long read;
        while (!this.closed) {
            if (this.frameBytesRead == this.frameLength) {
                if (this.isFinalFrame) {
                    return;
                }
                readUntilNonControlFrame();
                int i = this.opcode;
                if (i != 0) {
                    throw C03K.A0J("Expected continuation opcode. Got: ", Integer.toHexString(i));
                }
                if (this.isFinalFrame && this.frameLength == 0) {
                    return;
                }
            }
            long j = this.frameLength - this.frameBytesRead;
            if (this.isMasked) {
                read = this.source.read(this.maskBuffer, 0, (int) Math.min(j, r5.length));
                if (read == -1) {
                    throw new EOFException();
                }
                byte[] bArr = this.maskBuffer;
                WebSocketProtocol.toggleMask(bArr, read, this.maskKey, this.frameBytesRead);
                buffer.write(bArr, 0, (int) read);
            } else {
                read = this.source.read(buffer, j);
                if (read == -1) {
                    throw new EOFException();
                }
            }
            this.frameBytesRead += read;
        }
        throw AnonymousClass001.A0J("closed");
    }

    private void readMessageFrame() throws IOException {
        int i = this.opcode;
        if (i != 1 && i != 2) {
            throw C03K.A0J("Unknown opcode: ", Integer.toHexString(i));
        }
        Buffer A12 = AnonymousClass001.A12();
        readMessage(A12);
        FrameCallback frameCallback = this.frameCallback;
        if (i == 1) {
            frameCallback.onReadMessage(A12.readUtf8());
        } else {
            frameCallback.onReadMessage(A12.readByteString());
        }
    }

    public void readUntilNonControlFrame() throws IOException {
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
                return;
            }
            str = "frameCallback == null";
        }
        throw AnonymousClass001.A0O(str);
    }

    private void readControlFrame() throws IOException {
        String str;
        Buffer A12 = AnonymousClass001.A12();
        long j = this.frameBytesRead;
        long j2 = this.frameLength;
        if (j < j2) {
            if (!this.isClient) {
                while (true) {
                    long j3 = this.frameLength;
                    if (j >= j3) {
                        break;
                    }
                    int read = this.source.read(this.maskBuffer, 0, (int) Math.min(j3 - j, r4.length));
                    if (read == -1) {
                        throw new EOFException();
                    }
                    byte[] bArr = this.maskBuffer;
                    long j4 = read;
                    WebSocketProtocol.toggleMask(bArr, j4, this.maskKey, this.frameBytesRead);
                    A12.write(bArr, 0, read);
                    j = this.frameBytesRead + j4;
                    this.frameBytesRead = j;
                }
            } else {
                this.source.readFully(A12, j2);
            }
        }
        int i = this.opcode;
        switch (i) {
            case 8:
                short s = 1005;
                long j5 = A12.size;
                if (j5 == 1) {
                    throw new ProtocolException("Malformed close payload length of 1.");
                }
                if (j5 != 0) {
                    s = A12.readShort();
                    str = A12.readUtf8();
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
                this.frameCallback.onReadPing(A12.readByteString());
                return;
            case 10:
                this.frameCallback.onReadPong(A12.readByteString());
                return;
            default:
                throw C03K.A0J("Unknown control opcode: ", Integer.toHexString(i));
        }
    }

    public void processNextFrame() throws IOException {
        readHeader();
        if (this.isControlFrame) {
            readControlFrame();
        } else {
            readMessageFrame();
        }
    }
}
