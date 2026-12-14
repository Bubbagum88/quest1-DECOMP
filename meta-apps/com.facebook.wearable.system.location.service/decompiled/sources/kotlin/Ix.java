package kotlin;

/* loaded from: classes.dex */
public final class Ix {
    public static String A00(byte[] bArr) {
        StringBuilder sb = new StringBuilder(bArr.length << 1);
        for (byte b : bArr) {
            int i = b & 255;
            sb.append("0123456789abcdef".charAt(i >> 4));
            sb.append("0123456789abcdef".charAt(i % 16));
        }
        return sb.toString();
    }
}
