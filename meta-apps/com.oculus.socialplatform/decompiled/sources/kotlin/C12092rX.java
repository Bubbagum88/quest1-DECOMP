package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.util.VisibleForTesting;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;
import javax.annotation.concurrent.GuardedBy;

@KeepForSdk
/* renamed from: X.2rX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12092rX {

    @Nullable
    @GuardedBy("sLk")
    public static C12092rX A02;
    public static final Lock A03 = new ReentrantLock();

    @GuardedBy("mLk")
    public final SharedPreferences A00;
    public final Lock A01 = new ReentrantLock();

    @VisibleForTesting
    public C12092rX(Context context) {
        this.A00 = context.getSharedPreferences("com.google.android.gms.signin", 0);
    }
}
