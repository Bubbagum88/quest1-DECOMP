package X;

import android.graphics.Bitmap;

/* renamed from: X.1uZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39941uZ extends AbstractC39881uT<Bitmap> implements InterfaceC39871uS {
    @Override // X.AbstractC39881uT
    public final int A01(int i) {
        return i;
    }

    @Override // X.AbstractC39881uT
    public final /* bridge */ /* synthetic */ Bitmap A03(int i) {
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(1, (int) Math.ceil(i / 2.0d), Bitmap.Config.RGB_565);
        C12060fs.A0L(bitmapCreateBitmap);
        return bitmapCreateBitmap;
    }

    @Override // X.AbstractC39881uT
    public final /* bridge */ /* synthetic */ Bitmap A04(C39931uY<Bitmap> c39931uY) {
        C12060fs.A0P(c39931uY, 0);
        Bitmap bitmap = (Bitmap) super.A04(c39931uY);
        if (bitmap != null) {
            bitmap.eraseColor(0);
        }
        return bitmap;
    }

    @Override // X.AbstractC39881uT
    public final /* bridge */ /* synthetic */ boolean A06(Bitmap bitmap) {
        Bitmap bitmap2 = bitmap;
        C12060fs.A0P(bitmap2, 0);
        return !bitmap2.isRecycled() && bitmap2.isMutable();
    }
}
