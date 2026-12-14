package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.os.CancellationSignal;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.io.File;
import java.util.concurrent.ConcurrentHashMap;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.06j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC005306j {

    @SuppressLint({"BanConcurrentHashMap"})
    public ConcurrentHashMap<Long, C06540wb> A00 = new ConcurrentHashMap<>();

    @Nullable
    public abstract Typeface A02(Context context, @Nullable CancellationSignal cancellationSignal, @NonNull C08Z[] c08zArr, int i);

    @Nullable
    public abstract Typeface A04(Context context, Resources resources, C06540wb c06540wb, int i);

    public C08Z A03(C08Z[] c08zArr, int i) {
        new InterfaceC005206i<C08Z>() { // from class: X.0wV
        };
        int i2 = (i & 1) == 0 ? 400 : 700;
        boolean A1O = AnonymousClass001.A1O(i & 2);
        C08Z c08z = null;
        int i3 = Integer.MAX_VALUE;
        for (C08Z c08z2 : c08zArr) {
            int abs = (Math.abs(c08z2.A02 - i2) << 1) + (c08z2.A04 == A1O ? 0 : 1);
            if (c08z == null || i3 > abs) {
                c08z = c08z2;
                i3 = abs;
            }
        }
        return c08z;
    }

    @Nullable
    public Typeface A01(Context context, Resources resources, String str, int i, int i2) {
        File A00 = C06k.A00(context);
        if (A00 == null) {
            return null;
        }
        try {
            if (C06k.A01(resources, A00, i)) {
                return Typeface.createFromFile(A00.getPath());
            }
            return null;
        } catch (RuntimeException unused) {
            return null;
        } finally {
            A00.delete();
        }
    }
}
