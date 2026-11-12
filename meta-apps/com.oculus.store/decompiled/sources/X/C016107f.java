package X;

import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.ArrayDeque;

/* renamed from: X.07f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C016107f {
    public final ArrayDeque A00;

    public C016107f(HeroPlayerSetting heroPlayerSetting) {
        C05N c05n = heroPlayerSetting.gen;
        this.A00 = new ArrayDeque(Math.max(1, c05n != null ? (int) c05n.warmup_surfacetexture_pool_size : 3));
    }
}
