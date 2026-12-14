package com.facebook.imagepipeline.platform;

import X.AbstractC11280sE;
import X.AnonymousClass000;
import X.C06910gm;
import X.C11K;
import X.C138810g;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder;

/* loaded from: classes2.dex */
public class KitKatPurgeableDecoder extends DalvikPurgeableDecoder {
    public final C11K A00;

    public KitKatPurgeableDecoder(C11K c11k) {
        this.A00 = c11k;
    }

    @Override // com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder
    public final Bitmap decodeByteArrayAsPurgeable(AbstractC11280sE abstractC11280sE, BitmapFactory.Options options) {
        ((C138810g) abstractC11280sE.A05()).A02();
        throw AnonymousClass000.A0I("get");
    }

    @Override // com.facebook.imagepipeline.nativecode.DalvikPurgeableDecoder
    public final Bitmap decodeJPEGByteArrayAsPurgeable(AbstractC11280sE abstractC11280sE, int i, BitmapFactory.Options options) {
        C138810g c138810g = (C138810g) abstractC11280sE.A05();
        if (i >= 2 && c138810g.A01(i - 2) == -1) {
            c138810g.A01(i - 1);
        }
        C06910gm.A1T(C06910gm.A1W(i, ((C138810g) abstractC11280sE.A05()).A02()));
        throw AnonymousClass000.A0I("get");
    }
}
