package com.facebook.vesta;

import java.nio.ByteBuffer;
import java.nio.ByteOrder;

/* loaded from: classes.dex */
public final class VestaClient {
    private static native int beginLoginNative(byte[] bArr, byte[] bArr2);

    private static native int beginRegisterNative(byte[] bArr, byte[] bArr2);

    private static native int finishLoginNative(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, byte[] bArr5);

    private static native int finishRegisterNative(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, byte[] bArr5, byte[] bArr6, byte[] bArr7, byte[] bArr8, byte b, byte[] bArr9);

    public static int getApiVersion() {
        return 4;
    }

    private static native int unpackLoginPayloadNative(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4);

    private static native int validateHsmKeyNative(byte[] bArr, byte[] bArr2, byte[] bArr3);

    private static native int verifyRestoreHistoryNative(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, byte[] bArr5, byte[] bArr6, byte[] bArr7, byte[] bArr8);

    static {
        System.loadLibrary("vesta_client_jni");
    }

    public static boolean validateHsmKey(byte[] bArr, byte[] bArr2) throws VestaClientException {
        byte[] bArr3 = new byte[4096];
        int validateHsmKeyNative = validateHsmKeyNative(bArr, bArr2, bArr3);
        if (validateHsmKeyNative == 0) {
            return parseNativeResults(bArr3)[0][0] != 0;
        }
        throw new VestaClientException(validateHsmKeyNative);
    }

    public static BeginRegisterResponse beginRegister(byte[] bArr) throws VestaClientException {
        byte[] bArr2 = new byte[4096];
        int beginRegisterNative = beginRegisterNative(bArr, bArr2);
        if (beginRegisterNative != 0) {
            throw new VestaClientException(beginRegisterNative);
        }
        byte[][] parseNativeResults = parseNativeResults(bArr2);
        return new BeginRegisterResponse(parseNativeResults[0], parseNativeResults[1]);
    }

    public static FinishRegisterResponse finishRegister(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, byte[] bArr5, byte[] bArr6, byte[] bArr7, byte[] bArr8, byte b) throws VestaClientException {
        byte[] bArr9 = new byte[4096];
        int finishRegisterNative = finishRegisterNative(bArr, bArr2, bArr3, bArr4, bArr5, bArr6, bArr7, bArr8, b, bArr9);
        if (finishRegisterNative != 0) {
            throw new VestaClientException(finishRegisterNative);
        }
        byte[][] parseNativeResults = parseNativeResults(bArr9);
        return new FinishRegisterResponse(parseNativeResults[0], parseNativeResults[1]);
    }

    public static BeginLoginResponse beginLogin(byte[] bArr) throws VestaClientException {
        byte[] bArr2 = new byte[4096];
        int beginLoginNative = beginLoginNative(bArr, bArr2);
        if (beginLoginNative != 0) {
            throw new VestaClientException(beginLoginNative);
        }
        byte[][] parseNativeResults = parseNativeResults(bArr2);
        return new BeginLoginResponse(parseNativeResults[0], parseNativeResults[1]);
    }

    public static FinishLoginResponse finishLogin(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4) throws VestaClientException {
        byte[] bArr5 = new byte[4096];
        int finishLoginNative = finishLoginNative(bArr, bArr2, bArr3, bArr4, bArr5);
        if (finishLoginNative != 0) {
            throw new VestaClientException(finishLoginNative);
        }
        byte[][] parseNativeResults = parseNativeResults(bArr5);
        return new FinishLoginResponse(parseNativeResults[0], parseNativeResults[1], parseNativeResults[2]);
    }

    public static UnpackLoginPayloadResponse unpackLoginPayload(byte[] bArr, byte[] bArr2, byte[] bArr3) throws VestaClientException {
        byte[] bArr4 = new byte[4096];
        int unpackLoginPayloadNative = unpackLoginPayloadNative(bArr, bArr2, bArr3, bArr4);
        if (unpackLoginPayloadNative != 0) {
            throw new VestaClientException(unpackLoginPayloadNative);
        }
        return new UnpackLoginPayloadResponse(parseNativeResults(bArr4)[0]);
    }

    public static boolean verifyRestoreHistory(byte[] bArr, byte[] bArr2, long j, short s, long[] jArr, byte[] bArr3, byte[] bArr4) throws VestaClientException {
        byte[] bArr5 = new byte[4096];
        ByteBuffer allocate = ByteBuffer.allocate(8);
        allocate.putLong(j);
        byte[] array = allocate.array();
        ByteBuffer allocate2 = ByteBuffer.allocate(2);
        allocate2.putShort(s);
        byte[] array2 = allocate2.array();
        ByteBuffer allocate3 = ByteBuffer.allocate(jArr.length * 8);
        for (long j2 : jArr) {
            allocate3.putLong(j2);
        }
        int verifyRestoreHistoryNative = verifyRestoreHistoryNative(bArr, bArr2, array, array2, allocate3.array(), bArr3, bArr4, bArr5);
        if (verifyRestoreHistoryNative == 0) {
            return parseNativeResults(bArr5)[0][0] != 0;
        }
        throw new VestaClientException(verifyRestoreHistoryNative);
    }

    private static byte[][] parseNativeResults(byte[] bArr) {
        ByteBuffer wrap = ByteBuffer.wrap(bArr);
        wrap.order(ByteOrder.BIG_ENDIAN);
        int i = wrap.get();
        byte[][] bArr2 = new byte[i][];
        for (int i2 = 0; i2 < i; i2++) {
            bArr2[i2] = new byte[wrap.getInt()];
            wrap.get(bArr2[i2]);
        }
        return bArr2;
    }

    public static final class BeginRegisterResponse {
        public final byte[] clientState;
        public final byte[] r1Message;

        public BeginRegisterResponse(byte[] bArr, byte[] bArr2) {
            this.r1Message = bArr;
            this.clientState = bArr2;
        }
    }

    public static final class FinishRegisterResponse {
        public final byte[] registrationIdentifier;
        public final byte[] registrationPayload;

        public FinishRegisterResponse(byte[] bArr, byte[] bArr2) {
            this.registrationPayload = bArr;
            this.registrationIdentifier = bArr2;
        }
    }

    public static final class BeginLoginResponse {
        public final byte[] clientState;
        public final byte[] l1Message;

        public BeginLoginResponse(byte[] bArr, byte[] bArr2) {
            this.l1Message = bArr;
            this.clientState = bArr2;
        }
    }

    public static final class FinishLoginResponse {
        public final byte[] exportKey;
        public final byte[] l3Message;
        public final byte[] sessionKey;

        public FinishLoginResponse(byte[] bArr, byte[] bArr2, byte[] bArr3) {
            this.l3Message = bArr;
            this.sessionKey = bArr2;
            this.exportKey = bArr3;
        }
    }

    public static final class UnpackLoginPayloadResponse {
        public final byte[] userSecret;

        public UnpackLoginPayloadResponse(byte[] bArr) {
            this.userSecret = bArr;
        }
    }
}
