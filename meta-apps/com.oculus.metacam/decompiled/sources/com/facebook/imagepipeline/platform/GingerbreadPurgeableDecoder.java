package com.facebook.imagepipeline.platform;

import com.facebook.common.internal.DoNotStrip;
import com.facebook.common.webp.WebpBitmapFactory;
import com.facebook.common.webp.WebpSupportStatus;
import com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public class GingerbreadPurgeableDecoder extends DalvikPurgeableDecoder {

    @Nullable
    public final WebpBitmapFactory mWebpBitmapFactory;

    @DoNotStrip
    public GingerbreadPurgeableDecoder() {
        WebpBitmapFactory webpBitmapFactory;
        if (WebpSupportStatus.sWebpLibraryChecked) {
            webpBitmapFactory = null;
        } else {
            webpBitmapFactory = null;
            try {
                Class.forName("com.facebook.webpsupport.WebpBitmapFactoryImpl").newInstance();
            } catch (Throwable unused) {
            }
            WebpSupportStatus.sWebpLibraryChecked = true;
        }
        this.mWebpBitmapFactory = webpBitmapFactory;
    }
}
