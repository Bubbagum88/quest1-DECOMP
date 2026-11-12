package X;

import android.graphics.Bitmap;

/* renamed from: X.0o4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16120o4 implements InterfaceC39871uS {
    @Override // X.InterfaceC39681u7, X.InterfaceC28971af
    public final /* bridge */ /* synthetic */ void AJz(Object obj) {
        Bitmap bitmap = (Bitmap) obj;
        C12060fs.A0P(bitmap, 0);
        bitmap.recycle();
    }

    @Override // X.C2D5
    public final void ANX(C28b c28b) {
    }

    @Override // X.InterfaceC39681u7
    public final /* bridge */ /* synthetic */ Bitmap get(int i) {
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(1, (int) Math.ceil(i / 2.0d), Bitmap.Config.RGB_565);
        C12060fs.A0L(bitmapCreateBitmap);
        return bitmapCreateBitmap;
    }
}
