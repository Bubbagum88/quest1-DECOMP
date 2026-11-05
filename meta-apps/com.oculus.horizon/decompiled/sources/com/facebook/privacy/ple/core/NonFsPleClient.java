package com.facebook.privacy.ple.core;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.DoNotOptimize;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.FileChannel;
import java.security.SecureRandom;
import kotlin.C003303x;
import kotlin.C05750kR;
import kotlin.C1fH;

@DoNotStrip
@DoNotOptimize
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class NonFsPleClient {
    @DoNotStrip
    public static native int decryptWithSecretKey(byte[] bArr, byte[] bArr2, byte[] bArr3);

    @DoNotStrip
    public static native int encryptAndAppendToFile(String str, String str2, byte[] bArr, int i, int i2);

    @DoNotStrip
    public static native int encryptWithPublicKey(byte[] bArr, byte[] bArr2, ServerPublicKey serverPublicKey);

    @DoNotStrip
    public static native int getEncryptAndSerializeAllocSize(int i, int i2);

    static {
        C05750kR.A04("pleutil");
    }

    public static byte[] encryptData(byte[] bArr, ServerPublicKey serverPublicKey) {
        byte[] bArr2 = new byte[getEncryptAndSerializeAllocSize(serverPublicKey.mProductUseCase.length(), bArr.length)];
        if (encryptWithPublicKey(bArr2, bArr, serverPublicKey) != 0) {
            return bArr2;
        }
        throw new C1fH("Could not decrypted and serialize data");
    }

    public static byte[] generateDataKey() {
        byte[] bArr = new byte[32];
        new SecureRandom().nextBytes(bArr);
        return bArr;
    }

    public static void encryptFile(File file, File file2, ServerPublicKey serverPublicKey) {
        byte[] bArrGenerateDataKey = generateDataKey();
        try {
            encryptFile(file, file2, bArrGenerateDataKey, encryptData(bArrGenerateDataKey, serverPublicKey));
        } catch (IOException e) {
            throw new C1fH(e);
        }
    }

    public static void encryptFile(File file, File file2, byte[] bArr, byte[] bArr2) throws IOException {
        int length = bArr2.length;
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(length + 4);
        byteBufferAllocate.order(ByteOrder.BIG_ENDIAN);
        byteBufferAllocate.putInt(length);
        byteBufferAllocate.put(bArr2);
        byteBufferAllocate.flip();
        FileOutputStream fileOutputStream = new FileOutputStream(file2);
        try {
            FileChannel channel = fileOutputStream.getChannel();
            try {
                channel.write(byteBufferAllocate);
                channel.force(false);
                channel.close();
                fileOutputStream.close();
                int iEncryptAndAppendToFile = encryptAndAppendToFile(file.getCanonicalPath(), file2.getCanonicalPath(), bArr, bArr.length, 4096);
                if (iEncryptAndAppendToFile == 0) {
                } else {
                    throw new C1fH(C003303x.A00(iEncryptAndAppendToFile, "Failure writing file: "));
                }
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
                fileOutputStream.close();
            } catch (Throwable unused2) {
            }
            throw th2;
        }
    }
}
