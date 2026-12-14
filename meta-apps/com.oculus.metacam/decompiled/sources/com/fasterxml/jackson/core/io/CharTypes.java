package com.fasterxml.jackson.core.io;

import com.facebook.proxygen.HTTPTransportCallback;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class CharTypes {
    public static final byte[] HEX_BYTES;
    public static final char[] HEX_CHARS;
    public static final int[] sHexValues;
    public static final int[] sInputCodes;
    public static final int[] sInputCodesComment;
    public static final int[] sInputCodesJsNames;
    public static final int[] sInputCodesUtf8;
    public static final int[] sInputCodesUtf8JsNames;
    public static final int[] sOutputEscapes128;

    static {
        int i;
        char[] charArray = "0123456789ABCDEF".toCharArray();
        HEX_CHARS = charArray;
        int length = charArray.length;
        byte[] bArr = new byte[length];
        HEX_BYTES = bArr;
        for (int i2 = 0; i2 < length; i2++) {
            bArr[i2] = (byte) charArray[i2];
        }
        int[] iArr = new int[256];
        for (int i3 = 0; i3 < 32; i3++) {
            iArr[i3] = -1;
        }
        iArr[34] = 1;
        iArr[92] = 1;
        sInputCodes = iArr;
        int[] iArr2 = new int[256];
        System.arraycopy(iArr, 0, iArr2, 0, 256);
        for (int i4 = HTTPTransportCallback.BODY_BYTES_RECEIVED; i4 < 256; i4++) {
            if ((i4 & 224) == 192) {
                i = 2;
            } else {
                i = (i4 & 240) == 224 ? 3 : (i4 & 248) == 240 ? 4 : -1;
            }
            iArr2[i4] = i;
        }
        sInputCodesUtf8 = iArr2;
        int[] iArr3 = new int[256];
        Arrays.fill(iArr3, -1);
        for (int i5 = 33; i5 < 256; i5++) {
            if (Character.isJavaIdentifierPart((char) i5)) {
                iArr3[i5] = 0;
            }
        }
        iArr3[64] = 0;
        iArr3[35] = 0;
        iArr3[42] = 0;
        iArr3[45] = 0;
        iArr3[43] = 0;
        sInputCodesJsNames = iArr3;
        int[] iArr4 = new int[256];
        System.arraycopy(iArr3, 0, iArr4, 0, 256);
        Arrays.fill(iArr4, HTTPTransportCallback.BODY_BYTES_RECEIVED, HTTPTransportCallback.BODY_BYTES_RECEIVED, 0);
        sInputCodesUtf8JsNames = iArr4;
        int[] iArr5 = new int[256];
        sInputCodesComment = iArr5;
        System.arraycopy(sInputCodesUtf8, HTTPTransportCallback.BODY_BYTES_RECEIVED, iArr5, HTTPTransportCallback.BODY_BYTES_RECEIVED, HTTPTransportCallback.BODY_BYTES_RECEIVED);
        int[] iArr6 = sInputCodesComment;
        Arrays.fill(iArr6, 0, 32, -1);
        iArr6[9] = 0;
        iArr6[10] = 10;
        iArr6[13] = 13;
        iArr6[42] = 42;
        int[] iArr7 = new int[HTTPTransportCallback.BODY_BYTES_RECEIVED];
        for (int i6 = 0; i6 < 32; i6++) {
            iArr7[i6] = -1;
        }
        iArr7[34] = 34;
        iArr7[92] = 92;
        iArr7[8] = 98;
        iArr7[9] = 116;
        iArr7[12] = 102;
        iArr7[10] = 110;
        iArr7[13] = 114;
        sOutputEscapes128 = iArr7;
        int[] iArr8 = new int[HTTPTransportCallback.BODY_BYTES_RECEIVED];
        sHexValues = iArr8;
        Arrays.fill(iArr8, -1);
        for (int i7 = 0; i7 < 10; i7++) {
            sHexValues[i7 + 48] = i7;
        }
        for (int i8 = 0; i8 < 6; i8++) {
            int[] iArr9 = sHexValues;
            int i9 = i8 + 10;
            iArr9[i8 + 97] = i9;
            iArr9[i8 + 65] = i9;
        }
    }

    public static void appendQuoted(StringBuilder sb, String str) {
        int[] iArr = sOutputEscapes128;
        int length = iArr.length;
        int length2 = str.length();
        for (int i = 0; i < length2; i++) {
            char charAt = str.charAt(i);
            if (charAt < length && iArr[charAt] != 0) {
                sb.append('\\');
                int i2 = iArr[charAt];
                if (i2 < 0) {
                    sb.append('u');
                    sb.append('0');
                    sb.append('0');
                    char[] cArr = HEX_CHARS;
                    sb.append(cArr[charAt >> 4]);
                    sb.append(cArr[charAt & 15]);
                } else {
                    sb.append((char) i2);
                }
            } else {
                sb.append(charAt);
            }
        }
    }
}
