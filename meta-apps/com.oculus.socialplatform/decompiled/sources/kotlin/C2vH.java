package kotlin;

import com.facebook.common.time.RealtimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2vH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2vH {

    @GuardedBy("this")
    public C2vJ A00 = new C2vJ();
    public static final C09482Xp A02 = new C09482Xp();
    public static final C2vH A01 = new C2vH();
    public static final C0OR A03 = RealtimeSinceBootClock.A00;
}
