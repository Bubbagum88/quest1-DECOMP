package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.MappedByteBuffer;
import java.nio.channels.FileChannel;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1fA, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1fA {
    public static final byte[] A00 = {60, -15};

    public abstract ByteBuffer getJavaByteBuffer();

    @Nullable
    public final ByteBuffer A00(String str) throws IOException {
        String str2;
        Object[] objArr;
        String str3;
        int length;
        File fileA0D = AnonymousClass000.A0D(str);
        try {
            FileInputStream fileInputStream = new FileInputStream(fileA0D);
            try {
                FileChannel channel = fileInputStream.getChannel();
                try {
                    MappedByteBuffer map = channel.map(FileChannel.MapMode.READ_ONLY, 0L, channel.size());
                    map.order(ByteOrder.LITTLE_ENDIAN);
                    int length2 = (int) fileA0D.length();
                    if (length2 < 8) {
                        str2 = "file size too small";
                    } else {
                        byte b = map.get();
                        byte[] bArr = A00;
                        str2 = "";
                        if (b == bArr[0] && map.get() == bArr[1]) {
                            byte b2 = map.get();
                            if (b2 <= 0 || b2 > 1) {
                                objArr = new Object[2];
                                C08540qd.A1R(objArr, b2, 0);
                                objArr[1] = (byte) 1;
                                str3 = "Bad file ver:%d, current:%d";
                            } else {
                                byte b3 = map.get();
                                if (b3 <= 0 || b3 >= (length = length2 - bArr.length)) {
                                    objArr = new Object[1];
                                    C08540qd.A1R(objArr, b3, 0);
                                    str3 = "Bad bodyOffset:%d";
                                } else {
                                    int i = map.getInt();
                                    if (i != length2) {
                                        objArr = new Object[2];
                                        AnonymousClass000.A1G(objArr, i, 0);
                                        AnonymousClass000.A1G(objArr, length2, 1);
                                        str3 = "Bad fileSize:%d, actual fileSize:%d";
                                    } else {
                                        map.position(length);
                                        byte b4 = map.get();
                                        byte b5 = map.get();
                                        if (b4 == bArr[0] && b5 == bArr[1]) {
                                            map.position(b3);
                                        } else {
                                            objArr = new Object[2];
                                            C08540qd.A1R(objArr, b4, 0);
                                            C08540qd.A1R(objArr, b5, 1);
                                            str3 = "Bad footer magicHex:%02X %02X";
                                        }
                                    }
                                }
                            }
                            str2 = String.format(str3, objArr);
                        } else {
                            map.position(0);
                        }
                    }
                    if (str2.isEmpty()) {
                        channel.close();
                        fileInputStream.close();
                        return map;
                    }
                    Object[] objArrA1Z = AnonymousClass000.A1Z();
                    objArrA1Z[0] = str;
                    objArrA1Z[1] = str2;
                    C0Qr.A0R("MobileConfigMmapHandle", "Cannot validate \"%s\", err:%s", objArrA1Z);
                    channel.close();
                    fileInputStream.close();
                    return null;
                } catch (Throwable th) {
                    if (channel != null) {
                        try {
                            channel.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused2) {
                }
                throw th2;
            }
        } catch (IOException e) {
            C0Qr.A0O("MobileConfigMmapHandle", "Cannot open \"%s\"", e, str);
            return null;
        }
    }
}
