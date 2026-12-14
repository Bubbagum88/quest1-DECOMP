package kotlin;

import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.RectF;
import android.graphics.Shader;
import android.os.Build;
import android.util.Log;
import androidx.annotation.NonNull;
import com.oculus.qplclient.Utils;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.Condition;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0KI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KI {
    public static final Paint A00;
    public static final Lock A02;
    public static final Set<String> A04;
    public static final Paint A03 = new Paint(6);
    public static final Paint A01 = new Paint(7);

    static {
        String[] strArr = new String[29];
        System.arraycopy(new String[]{"XT1085", "XT1092", "XT1093", "XT1094", "XT1095", "XT1096", "XT1097", "XT1098", "XT1031", "XT1028", "XT937C", "XT1032", "XT1008", "XT1033", "XT1035", "XT1034", "XT939G", "XT1039", "XT1040", "XT1042", "XT1045", "XT1063", "XT1064", "XT1068", "XT1069", "XT1072", "XT1077"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"XT1078", "XT1079"}, 0, strArr, 27, 2);
        HashSet hashSet = new HashSet(Arrays.asList(strArr));
        A04 = hashSet;
        A02 = hashSet.contains(Build.MODEL) ? new ReentrantLock() : new Lock() { // from class: X.0KH
            @Override // java.util.concurrent.locks.Lock
            public final void lock() {
            }

            @Override // java.util.concurrent.locks.Lock
            public final void lockInterruptibly() throws InterruptedException {
            }

            @Override // java.util.concurrent.locks.Lock
            public final boolean tryLock() {
                return true;
            }

            @Override // java.util.concurrent.locks.Lock
            public final boolean tryLock(long j, @NonNull TimeUnit timeUnit) throws InterruptedException {
                return true;
            }

            @Override // java.util.concurrent.locks.Lock
            public final void unlock() {
            }

            @Override // java.util.concurrent.locks.Lock
            @NonNull
            public final Condition newCondition() {
                throw new UnsupportedOperationException("Should not be called");
            }
        };
        Paint paint = new Paint(7);
        A00 = paint;
        paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.SRC_IN));
    }

    public static Bitmap A00(@NonNull Bitmap bitmap, @NonNull C0JM c0jm) {
        Bitmap.Config config = Bitmap.Config.RGBA_F16;
        if (!config.equals(bitmap.getConfig())) {
            config = Bitmap.Config.ARGB_8888;
        }
        if (config.equals(bitmap.getConfig())) {
            return bitmap;
        }
        Bitmap A2m = c0jm.A2m(bitmap.getWidth(), bitmap.getHeight(), config);
        new Canvas(A2m).drawBitmap(bitmap, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, (Paint) null);
        return A2m;
    }

    public static Bitmap A02(@NonNull Bitmap bitmap, @NonNull C0JM c0jm, C0KG c0kg) {
        Bitmap.Config config = Bitmap.Config.RGBA_F16;
        if (!config.equals(bitmap.getConfig())) {
            config = Bitmap.Config.ARGB_8888;
        }
        Bitmap A002 = A00(bitmap, c0jm);
        Bitmap A2m = c0jm.A2m(A002.getWidth(), A002.getHeight(), config);
        A2m.setHasAlpha(true);
        Shader.TileMode tileMode = Shader.TileMode.CLAMP;
        BitmapShader bitmapShader = new BitmapShader(A002, tileMode, tileMode);
        Paint paint = new Paint();
        paint.setAntiAlias(true);
        paint.setShader(bitmapShader);
        RectF rectF = new RectF(Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, A2m.getWidth(), A2m.getHeight());
        Lock lock = A02;
        lock.lock();
        try {
            Canvas canvas = new Canvas(A2m);
            canvas.drawColor(0, PorterDuff.Mode.CLEAR);
            c0kg.A2K(canvas, paint, rectF);
            canvas.setBitmap(null);
            lock.unlock();
            if (!A002.equals(bitmap)) {
                c0jm.A7Y(A002);
            }
            return A2m;
        } catch (Throwable th) {
            lock.unlock();
            throw th;
        }
    }

    public static void A03(@NonNull Bitmap bitmap, @NonNull Bitmap bitmap2, Matrix matrix) {
        Lock lock = A02;
        lock.lock();
        try {
            Canvas canvas = new Canvas(bitmap2);
            canvas.drawBitmap(bitmap, matrix, A03);
            canvas.setBitmap(null);
        } finally {
            lock.unlock();
        }
    }

    public static Bitmap A01(@NonNull Bitmap bitmap, @NonNull C0JM c0jm, int i, int i2) {
        if (bitmap.getWidth() == i && bitmap.getHeight() == i2) {
            return bitmap;
        }
        float min = Math.min(i / bitmap.getWidth(), i2 / bitmap.getHeight());
        int round = Math.round(bitmap.getWidth() * min);
        int round2 = Math.round(bitmap.getHeight() * min);
        if (bitmap.getWidth() == round && bitmap.getHeight() == round2) {
            return bitmap;
        }
        Bitmap A2m = c0jm.A2m((int) (bitmap.getWidth() * min), (int) (bitmap.getHeight() * min), bitmap.getConfig() != null ? bitmap.getConfig() : Bitmap.Config.ARGB_8888);
        A2m.setHasAlpha(bitmap.hasAlpha());
        if (Log.isLoggable("TransformationUtils", 2)) {
            bitmap.getWidth();
            bitmap.getHeight();
            A2m.getWidth();
            A2m.getHeight();
        }
        Matrix matrix = new Matrix();
        matrix.setScale(min, min);
        A03(bitmap, A2m, matrix);
        return A2m;
    }
}
