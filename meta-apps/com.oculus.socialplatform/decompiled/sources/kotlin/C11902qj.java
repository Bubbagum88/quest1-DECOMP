package kotlin;

import android.os.Handler;
import android.os.Looper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import org.checkerframework.checker.nullness.qual.EnsuresNonNull;

@KeepForSdk
/* renamed from: X.2qj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11902qj {
    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;)TT; */
    @NonNull
    @EnsuresNonNull({"#1"})
    @KeepForSdk
    public static void A01(@Nullable Object obj) {
        if (obj == null) {
            throw AnonymousClass001.A0O("null reference");
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/Object;)TT; */
    @NonNull
    @EnsuresNonNull({"#1"})
    @KeepForSdk
    public static void A02(@NonNull Object obj, @NonNull Object obj2) {
        if (obj == null) {
            throw AnonymousClass001.A0O(String.valueOf(obj2));
        }
    }

    @KeepForSdk
    public static void A00(@NonNull Handler handler) {
        Looper myLooper = Looper.myLooper();
        if (myLooper != handler.getLooper()) {
            String name = myLooper != null ? myLooper.getThread().getName() : "null current looper";
            String name2 = handler.getLooper().getThread().getName();
            StringBuilder A06 = AnonymousClass002.A06(String.valueOf(name2).length() + 36 + String.valueOf(name).length());
            A06.append("Must be called on ");
            A06.append(name2);
            A06.append(" thread, but got ");
            A06.append(name);
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(".", A06));
        }
    }
}
