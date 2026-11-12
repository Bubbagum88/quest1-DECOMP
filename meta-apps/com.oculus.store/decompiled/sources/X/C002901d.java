package X;

import android.os.SystemClock;
import android.util.Pair;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.01d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002901d {
    public long A00;
    public EnumC003601k A01;
    public final AnonymousClass058 A02;
    public final HeroPlayerSetting A03;
    public final C010204r A07;
    public final Map<EnumC003601k, List<C003901o>> A06 = new HashMap();
    public final List<Long> A04 = new ArrayList();
    public final List<Pair<EnumC003601k, Long>> A05 = new ArrayList();

    public C002901d(C010204r c010204r, AnonymousClass058 anonymousClass058, HeroPlayerSetting heroPlayerSetting) {
        SystemClock.elapsedRealtime();
        this.A00 = -9223372036854775807L;
        this.A03 = heroPlayerSetting;
        this.A02 = anonymousClass058;
        this.A07 = c010204r;
        A00(this);
    }

    public static void A00(C002901d c002901d) {
        int i;
        int i2;
        int i3;
        int i4;
        Map<EnumC003601k, List<C003901o>> map = c002901d.A06;
        EnumC003601k enumC003601k = EnumC003601k.A05;
        C07T c07t = c002901d.A02.A04;
        boolean zA02 = c07t.A02();
        HeroPlayerSetting heroPlayerSetting = c002901d.A03;
        if (zA02) {
            i = heroPlayerSetting.liveJumpByTrimBufferThresholdMs;
            i2 = heroPlayerSetting.liveJumpByTrimBufferTargetMs;
        } else {
            i = heroPlayerSetting.liveOnCellJumpByTrimBufferThresholdMs;
            i2 = heroPlayerSetting.liveOnCellJumpByTrimBufferTargetMs;
        }
        if (i2 < 0 || i <= i2) {
            i2 = 10000;
            if (zA02) {
                i2 = 6000;
            }
        }
        Integer num = C1VU.A01;
        C003901o c003901o = new C003901o(c002901d, num, i2);
        boolean zA022 = c07t.A02();
        if (zA022) {
            i3 = heroPlayerSetting.liveJumpByTrimBufferThresholdMs;
            i4 = heroPlayerSetting.liveJumpByTrimBufferTargetMs;
        } else {
            i3 = heroPlayerSetting.liveOnCellJumpByTrimBufferThresholdMs;
            i4 = heroPlayerSetting.liveOnCellJumpByTrimBufferTargetMs;
        }
        if (i4 < 0 || i3 <= i4) {
            i3 = 25000;
            if (zA022) {
                i3 = 20000;
            }
        }
        Integer num2 = C1VU.A00;
        map.put(enumC003601k, Arrays.asList(c003901o, new C003901o(c002901d, num2, i3)));
        map.put(EnumC003601k.A04, Arrays.asList(new C003901o(c002901d, num, 6000), new C003901o(c002901d, num2, 20000)));
        map.put(EnumC003601k.A06, Collections.singletonList(new C003901o(c002901d, num, 4200)));
        map.put(EnumC003601k.A03, Collections.singletonList(new C003901o(c002901d, num, 4000)));
    }
}
