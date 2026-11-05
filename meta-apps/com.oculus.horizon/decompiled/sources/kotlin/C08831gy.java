package kotlin;

import com.facebook.FacebookSdk;
import com.facebook.infer.annotation.Nullsafe;
import java.io.BufferedReader;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.CharBuffer;
import java.nio.channels.ReadableByteChannel;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08831gy {
    public static C08961iP A00(ReadableByteChannel readableByteChannel) throws NumberFormatException {
        ByteBuffer byteBufferAllocate;
        C08961iP c08961iP = new C08961iP();
        try {
            byteBufferAllocate = ByteBuffer.allocate(2);
        } catch (IOException e) {
            C0Qr.A0M("FileParsingUtils", "getHeaderInfoFromParamsMapFile: IOException", e);
            return c08961iP;
        } catch (NumberFormatException e2) {
            C0Qr.A0M("FileParsingUtils", "getHeaderInfoFromParamsMapFile: NumberFormatException while getting content from v2", e2);
        }
        if (readableByteChannel.read(byteBufferAllocate) == 2) {
            byteBufferAllocate.flip();
            CharBuffer charBufferDecode = Charset.forName("US-ASCII").decode(byteBufferAllocate);
            if (charBufferDecode == null) {
                C0Qr.A0G("FileParsingUtils", "getHeaderInfoFromParamsMapFile: failed to get first two byte");
                return c08961iP;
            }
            String string = charBufferDecode.toString();
            if (string != null) {
                if (string.equals("v2")) {
                    c08961iP.A01 = 2;
                    ByteBuffer byteBufferAllocate2 = ByteBuffer.allocate(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
                    if (readableByteChannel.read(byteBufferAllocate2) < 0) {
                        C0Qr.A0G("FileParsingUtils", "getHeaderInfoFromParamsMapFile: failed to get first line");
                        return c08961iP;
                    }
                    byteBufferAllocate2.flip();
                    String[] strArrSplit = Charset.forName("US-ASCII").decode(byteBufferAllocate2).toString().split("\\r?\\n");
                    if (strArrSplit.length != 0) {
                        String[] strArrSplit2 = strArrSplit[0].split(",");
                        int length = strArrSplit2.length;
                        if (length >= 2) {
                            c08961iP.A02 = strArrSplit2[1];
                        }
                        if (length >= 3) {
                            Integer.parseInt(strArrSplit2[2]);
                            return c08961iP;
                        }
                    }
                    return c08961iP;
                }
                if (!string.equals("v4")) {
                    C0Qr.A0G("FileParsingUtils", "getSchemaHashFromMclistFile: failed to get header version");
                    return c08961iP;
                }
                c08961iP.A01 = 4;
                ByteBuffer byteBufferAllocate3 = ByteBuffer.allocate(28);
                byteBufferAllocate3.order(ByteOrder.LITTLE_ENDIAN);
                if (readableByteChannel.read(byteBufferAllocate3) != 28) {
                    C0Qr.A0G("FileParsingUtils", "getSchemaHashFromMclistFile: failed to get header required info");
                    return c08961iP;
                }
                byteBufferAllocate3.flip();
                short s = byteBufferAllocate3.getShort();
                if (byteBufferAllocate3.getShort() != Short.MAX_VALUE) {
                    C0Qr.A0G("FileParsingUtils", "getSchemaHashFromMclistFile: magic mismatch");
                    return c08961iP;
                }
                byteBufferAllocate3.getShort();
                c08961iP.A00 = byteBufferAllocate3.getShort();
                byteBufferAllocate3.getShort();
                byteBufferAllocate3.getShort();
                byteBufferAllocate3.getShort();
                byteBufferAllocate3.getShort();
                byteBufferAllocate3.position(26);
                short s2 = byteBufferAllocate3.getShort();
                ByteBuffer byteBufferAllocate4 = ByteBuffer.allocate(s2);
                int i = s2 + 30;
                if (s != i) {
                    Object[] objArr = new Object[2];
                    AnonymousClass000.A1G(objArr, s, 0);
                    AnonymousClass000.A1G(objArr, i, 1);
                    C0Qr.A0S("FileParsingUtils", "getSchemaHashFromMclistFile: header size doesn't match, in file: %d, read: %d", objArr);
                    return c08961iP;
                }
                if (readableByteChannel.read(byteBufferAllocate4) != s2) {
                    C0Qr.A0G("FileParsingUtils", "getSchemaHashFromMclistFile: failed to read hash");
                    return c08961iP;
                }
                byteBufferAllocate4.flip();
                c08961iP.A02 = Charset.forName("US-ASCII").decode(byteBufferAllocate4).toString();
                return c08961iP;
            }
        }
        C0Qr.A0G("FileParsingUtils", "getHeaderInfoFromParamsMapFile: failed to get first two chars");
        return c08961iP;
    }

    public static String A02(String str) throws IOException {
        try {
            FileInputStream fileInputStream = new FileInputStream(str);
            try {
                String strA01 = A01(fileInputStream);
                fileInputStream.close();
                return strA01;
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            C0Qr.A0P("FileParsingUtils", "getFileContentAsString: failed for path: %s ", e, AnonymousClass000.A1a(str));
            return "";
        }
    }

    public static String A01(InputStream inputStream) throws IOException {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(inputStream, Charset.forName(StandardCharsets.UTF_8.name())));
            while (true) {
                try {
                    int i = bufferedReader.read();
                    if (i == -1) {
                        break;
                    }
                    sbA0b.append((char) i);
                } catch (Throwable th) {
                    try {
                        bufferedReader.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
            bufferedReader.close();
        } catch (IOException e) {
            C0Qr.A0L("FileParsingUtils", "getFileContentAsString: failed due to exception: ", e);
        }
        return sbA0b.toString();
    }
}
