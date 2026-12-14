package com.facebook.imagepipeline.platform;

import android.annotation.TargetApi;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass001;
import kotlin.C12252sN;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2h2;
import kotlin.C2vX;

@DoNotStrip
@ThreadSafe
@TargetApi(19)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class KitKatPurgeableDecoder extends DalvikPurgeableDecoder {
    public final C2vX A00;

    @DoNotStrip
    public KitKatPurgeableDecoder(C2vX c2vX) {
        this.A00 = c2vX;
    }

    @Override // com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder
    public final Bitmap decodeByteArrayAsPurgeable(C2h2<PooledByteBuffer> c2h2, BitmapFactory.Options options) {
        c2h2.A04().A02();
        throw AnonymousClass001.A0O("get");
    }

    @Override // com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder
    public final Bitmap decodeJPEGByteArrayAsPurgeable(C2h2<PooledByteBuffer> c2h2, int i, BitmapFactory.Options options) {
        C12252sN A04 = c2h2.A04();
        if (i >= 2 && A04.A01(i - 2) == -1) {
            A04.A01(i - 1);
        }
        C1Gc.A1V(C1Gd.A1T(i, c2h2.A04().A02()));
        throw AnonymousClass001.A0O("get");
    }
}
