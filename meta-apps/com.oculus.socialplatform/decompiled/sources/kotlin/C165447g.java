package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.SparseArray;
import android.util.TypedValue;
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.appcompat.content.res.AppCompatResources;
import java.util.WeakHashMap;

@SuppressLint({"RestrictedAPI"})
/* renamed from: X.47g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C165447g {
    public static final ThreadLocal<TypedValue> A00 = new ThreadLocal<>();
    public static final WeakHashMap<Context, SparseArray<AppCompatResources.ColorStateListCacheEntry>> A01 = new WeakHashMap<>(0);

    @Nullable
    public static Drawable A00(@NonNull Context context, @DrawableRes int i) {
        C47H c47h;
        synchronized (C47H.class) {
            c47h = C47H.A05;
            if (c47h == null) {
                c47h = new C47H();
                C47H.A05 = c47h;
            }
        }
        return c47h.A03(context, i);
    }
}
