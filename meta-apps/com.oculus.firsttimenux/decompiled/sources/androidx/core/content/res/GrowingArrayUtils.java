package androidx.core.content.res;

/* loaded from: classes.dex */
final class GrowingArrayUtils {
    public static int growSize(int i) {
        if (i <= 4) {
            return 8;
        }
        return i * 2;
    }
}
