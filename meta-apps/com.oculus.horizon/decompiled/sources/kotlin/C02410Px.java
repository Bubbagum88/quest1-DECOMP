package kotlin;

import android.os.StatFs;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.0Px, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02410Px {
    public static C02410Px A06;
    public final Lock A00 = new ReentrantLock();

    @Nullable
    public volatile StatFs A01;

    @Nullable
    public volatile StatFs A02;

    @Nullable
    public volatile File A03;

    @Nullable
    public volatile File A04;
    public volatile boolean A05;

    static {
        TimeUnit.MINUTES.toMillis(2L);
    }
}
