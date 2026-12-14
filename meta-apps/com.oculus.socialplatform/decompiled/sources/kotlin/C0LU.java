package kotlin;

import android.annotation.TargetApi;
import android.graphics.Bitmap;
import android.os.Looper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0LU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LU {
    public static final char[] A00 = "0123456789abcdef".toCharArray();
    public static final char[] A01 = new char[64];

    public static int A00(Bitmap.Config config, int i, @Nullable int i2) {
        int i3 = i * i2;
        if (config == null) {
            config = Bitmap.Config.ARGB_8888;
        }
        int i4 = C0LT.A00[config.ordinal()];
        int i5 = 4;
        if (i4 == 1) {
            i5 = 1;
        } else if (i4 == 2 || i4 == 3) {
            i5 = 2;
        } else if (i4 == 4) {
            i5 = 8;
        }
        return i3 * i5;
    }

    public static boolean A05(int i, int i2) {
        if (i > 0 || i == Integer.MIN_VALUE) {
            return i2 > 0 || i2 == Integer.MIN_VALUE;
        }
        return false;
    }

    @TargetApi(19)
    public static int A01(@NonNull Bitmap bitmap) {
        if (!bitmap.isRecycled()) {
            try {
                return bitmap.getAllocationByteCount();
            } catch (NullPointerException unused) {
                return bitmap.getHeight() * bitmap.getRowBytes();
            }
        }
        StringBuilder A0h = AnonymousClass001.A0h(bitmap, "Cannot obtain size for recycled Bitmap: ");
        A0h.append("[");
        A0h.append(bitmap.getWidth());
        A0h.append("x");
        A0h.append(bitmap.getHeight());
        A0h.append("] ");
        throw AnonymousClass001.A0N(AnonymousClass001.A0W(bitmap.getConfig(), A0h));
    }

    public static Iterator A02(Collection collection) {
        return A03(collection).iterator();
    }

    @NonNull
    public static <T> List<T> A03(@NonNull Collection<T> collection) {
        ArrayList A0n = AnonymousClass001.A0n(collection.size());
        for (T t : collection) {
            if (t != null) {
                A0n.add(t);
            }
        }
        return A0n;
    }

    public static void A04() {
        if (Looper.myLooper() != Looper.getMainLooper()) {
            throw AnonymousClass001.A0M("You must call this method on the main thread");
        }
    }
}
