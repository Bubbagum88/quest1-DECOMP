package kotlin.io;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.nio.CharBuffer;
import java.nio.charset.Charset;
import java.nio.charset.CharsetDecoder;
import java.nio.charset.CoderResult;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class LineReader {
    public static final int BUFFER_SIZE = 32;
    public static final ByteBuffer byteBuf;
    public static final byte[] bytes;
    public static final CharBuffer charBuf;
    public static CharsetDecoder decoder;
    public static boolean directEOL;
    public static final StringBuilder sb;
    public static final LineReader INSTANCE = new LineReader();
    public static final char[] chars = new char[32];

    public final synchronized String readLine(InputStream inputStream, Charset charset) {
        String str;
        boolean A1Y = AnonymousClass000.A1Y(inputStream, charset);
        CharsetDecoder charsetDecoder = decoder;
        str = null;
        if (charsetDecoder == null || !Intrinsics.areEqual(charsetDecoder.charset(), charset)) {
            updateCharset(charset);
        }
        int i = 0;
        int i2 = 0;
        while (true) {
            int read = inputStream.read();
            if (read != -1) {
                int i3 = i + 1;
                bytes[i] = (byte) read;
                if (read == 10 || i3 == 32 || !directEOL) {
                    ByteBuffer byteBuffer = byteBuf;
                    byteBuffer.limit(i3);
                    charBuf.position(i2);
                    i2 = decode(A1Y);
                    if (i2 > 0 && chars[i2 - 1] == '\n') {
                        byteBuffer.position(A1Y ? 1 : 0);
                        break;
                    }
                    i = compactBytes();
                } else {
                    i = i3;
                }
            } else if (!AnonymousClass000.A1T(sb.length()) || i != 0 || i2 != 0) {
                i2 = decodeEndOfInput(i, i2);
            }
        }
        if (i2 > 0) {
            char[] cArr = chars;
            int i4 = i2 - 1;
            if (cArr[i4] == '\n') {
                i2 = i4;
                if (i4 > 0) {
                    int i5 = i4 - 1;
                    if (cArr[i5] == '\r') {
                        i2 = i5;
                    }
                }
            }
        }
        StringBuilder sb2 = sb;
        if (sb2.length() == 0) {
            str = new String(chars, A1Y ? 1 : 0, i2);
        } else {
            sb2.append(chars, A1Y ? 1 : 0, i2);
            str = AnonymousClass001.A0u(sb2);
            if (sb2.length() > 32) {
                trimStringBuilder();
            }
            sb2.setLength(A1Y ? 1 : 0);
        }
        return str;
    }

    static {
        byte[] bArr = new byte[32];
        bytes = bArr;
        ByteBuffer wrap = ByteBuffer.wrap(bArr);
        Intrinsics.A01(wrap);
        byteBuf = wrap;
        CharBuffer wrap2 = CharBuffer.wrap(chars);
        Intrinsics.A01(wrap2);
        charBuf = wrap2;
        sb = AnonymousClass001.A0z();
    }

    private final int compactBytes() {
        ByteBuffer byteBuffer = byteBuf;
        byteBuffer.compact();
        int position = byteBuffer.position();
        byteBuffer.position(0);
        return position;
    }

    private final int decode(boolean z) {
        while (true) {
            CharsetDecoder charsetDecoder = decoder;
            if (charsetDecoder == null) {
                Intrinsics.throwUninitializedPropertyAccessException("decoder");
                throw null;
            }
            ByteBuffer byteBuffer = byteBuf;
            CharBuffer charBuffer = charBuf;
            CoderResult decode = charsetDecoder.decode(byteBuffer, charBuffer, z);
            Intrinsics.A01(decode);
            if (decode.isError()) {
                resetAll();
                decode.throwException();
            }
            int position = charBuffer.position();
            if (!decode.isOverflow()) {
                return position;
            }
            StringBuilder sb2 = sb;
            char[] cArr = chars;
            int i = position - 1;
            sb2.append(cArr, 0, i);
            charBuffer.position(0);
            charBuffer.limit(32);
            charBuffer.put(cArr[i]);
        }
    }

    private final int decodeEndOfInput(int i, int i2) {
        ByteBuffer byteBuffer = byteBuf;
        byteBuffer.limit(i);
        charBuf.position(i2);
        int decode = decode(true);
        CharsetDecoder charsetDecoder = decoder;
        if (charsetDecoder == null) {
            Intrinsics.throwUninitializedPropertyAccessException("decoder");
            throw null;
        }
        charsetDecoder.reset();
        byteBuffer.position(0);
        return decode;
    }

    private final void resetAll() {
        CharsetDecoder charsetDecoder = decoder;
        if (charsetDecoder == null) {
            Intrinsics.throwUninitializedPropertyAccessException("decoder");
            throw null;
        }
        charsetDecoder.reset();
        byteBuf.position(0);
        sb.setLength(0);
    }

    private final void trimStringBuilder() {
        StringBuilder sb2 = sb;
        sb2.setLength(32);
        sb2.trimToSize();
    }

    private final void updateCharset(Charset charset) {
        CharsetDecoder newDecoder = charset.newDecoder();
        Intrinsics.A01(newDecoder);
        decoder = newDecoder;
        ByteBuffer byteBuffer = byteBuf;
        byteBuffer.clear();
        CharBuffer charBuffer = charBuf;
        charBuffer.clear();
        byteBuffer.put((byte) 10);
        byteBuffer.flip();
        CharsetDecoder charsetDecoder = decoder;
        if (charsetDecoder == null) {
            Intrinsics.throwUninitializedPropertyAccessException("decoder");
            throw null;
        }
        charsetDecoder.decode(byteBuffer, charBuffer, false);
        directEOL = charBuffer.position() == 1 && charBuffer.get(0) == '\n';
        resetAll();
    }
}
