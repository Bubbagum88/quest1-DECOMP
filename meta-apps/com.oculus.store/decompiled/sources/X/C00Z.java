package X;

import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Queue;

/* renamed from: X.00Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00Z {
    public final int A04;
    public final C002901d A06;
    public long A03 = 0;
    public int A00 = 0;
    public int A02 = Integer.MAX_VALUE;
    public int A01 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
    public final Queue<Integer> A05 = AnonymousClass000.A0s();

    public C00Z(C002901d c002901d, HeroPlayerSetting heroPlayerSetting) {
        this.A04 = heroPlayerSetting.liveBufferDurationFluctuationTolerancePercent;
        this.A06 = c002901d;
    }
}
