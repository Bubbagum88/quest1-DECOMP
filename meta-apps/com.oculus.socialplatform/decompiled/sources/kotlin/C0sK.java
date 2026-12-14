package kotlin;

import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import androidx.annotation.NonNull;

/* renamed from: X.0sK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0sK implements C0JH<BitmapDrawable>, C0JE {
    public final Resources A00;
    public final C0JH<Bitmap> A01;

    @Override // kotlin.C0JH
    public final void A7j() {
        this.A01.A7j();
    }

    @Override // kotlin.C0JH
    @NonNull
    public final /* bridge */ /* synthetic */ BitmapDrawable get() {
        return new BitmapDrawable(this.A00, this.A01.get());
    }

    @Override // kotlin.C0JH
    public final int getSize() {
        return this.A01.getSize();
    }

    @Override // kotlin.C0JE
    public final void initialize() {
        C0JH<Bitmap> c0jh = this.A01;
        if (c0jh instanceof C0JE) {
            ((C0JE) c0jh).initialize();
        }
    }

    public C0sK(@NonNull Resources resources, @NonNull C0JH<Bitmap> c0jh) {
        C0LR.A01(resources);
        this.A00 = resources;
        C0LR.A01(c0jh);
        this.A01 = c0jh;
    }

    @Override // kotlin.C0JH
    @NonNull
    public final Class<BitmapDrawable> A4C() {
        return BitmapDrawable.class;
    }
}
