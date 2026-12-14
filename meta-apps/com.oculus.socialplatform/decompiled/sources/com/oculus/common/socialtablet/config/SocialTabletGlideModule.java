package com.oculus.common.socialtablet.config;

import android.content.Context;
import com.bumptech.glide.annotation.GlideModule;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AbstractC02410Lc;
import kotlin.C01680Hp;
import kotlin.C06010th;
import kotlin.C06090tp;
import kotlin.C06100tr;
import kotlin.C0My;

@GlideModule
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SocialTabletGlideModule extends AbstractC02410Lc {
    public static final int ARRAY_POOL_SIZE_BYTES = 0;
    public static final int BITMAP_POOL_SIZE_BYTES = 0;
    public static final int DISK_CACHE_SIZE_BYTES = 209715200;
    public static final int MEMORY_CACHE_SIZE_BYTES = 0;

    @Override // kotlin.AbstractC02410Lc
    public void applyOptions(Context context, C01680Hp c01680Hp) {
        c01680Hp.A05 = new C06010th(0L);
        c01680Hp.A02 = new C06090tp(0L);
        c01680Hp.A03 = new C06100tr(0);
        c01680Hp.A04 = new C0My(context, 209715200L);
    }
}
