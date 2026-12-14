package X;

/* renamed from: X.16i, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16i {
    public static String A00(final byte[] bytes) {
        StringBuilder sb = new StringBuilder(bytes.length << 1);
        for (byte b : bytes) {
            int i = b & 255;
            sb.append("0123456789abcdef".charAt(i >> 4));
            sb.append("0123456789abcdef".charAt(i % 16));
        }
        return sb.toString();
    }
}
