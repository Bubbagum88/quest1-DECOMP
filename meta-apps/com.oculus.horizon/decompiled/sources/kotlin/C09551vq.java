package kotlin;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedList;
import java.util.concurrent.atomic.AtomicInteger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09551vq {
    public final Handler A03;
    public final C1wW A04;
    public final AtomicInteger A06 = new AtomicInteger(0);
    public final LinkedList<Runnable> A05 = C08540qd.A0s();
    public int A00 = 0;
    public boolean A01 = false;
    public boolean A02 = false;

    public C09551vq(Handler handler, C1wW c1wW) {
        this.A04 = c1wW;
        this.A03 = handler;
    }
}
