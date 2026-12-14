package com.facebook.imagepipeline.platform;

import com.facebook.common.internal.DoNotStrip;
import com.facebook.common.webp.WebpSupportStatus;
import com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder;
import com.facebook.infer.annotation.Nullsafe;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public class GingerbreadPurgeableDecoder extends DalvikPurgeableDecoder {
    @DoNotStrip
    public GingerbreadPurgeableDecoder() {
        WebpSupportStatus.loadWebpBitmapFactoryIfExists();
    }
}
