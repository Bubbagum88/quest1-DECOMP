package X;

import android.graphics.Bitmap;

/* renamed from: X.1vh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC40571vh extends AbstractC40581vi implements InterfaceC40611vl {
    public AbstractC40081ut<Bitmap> A00;
    public final int A01;
    public final int A02;
    public final C40631vn A03;
    public volatile Bitmap A04;

    public AbstractC40571vh(Bitmap bitmap, InterfaceC28971af interfaceC28971af, C40631vn c40631vn) {
        bitmap.getClass();
        this.A04 = bitmap;
        Bitmap bitmap2 = this.A04;
        this.A00 = bitmap2 != null ? new C40091uu(AbstractC40081ut.A04, interfaceC28971af, bitmap2) : null;
        this.A03 = c40631vn;
        this.A02 = 0;
        this.A01 = 0;
    }

    @Override // X.AbstractC40581vi, X.InterfaceC40611vl, X.C2CZ
    public final C40631vn A96() {
        return this.A03;
    }

    @Override // X.InterfaceC40611vl, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        AbstractC40081ut<Bitmap> abstractC40081ut;
        synchronized (this) {
            abstractC40081ut = this.A00;
            this.A00 = null;
            this.A04 = null;
        }
        if (abstractC40081ut != null) {
            abstractC40081ut.close();
        }
    }

    @Override // X.InterfaceC40611vl, X.C2CZ
    public final int getHeight() {
        int i;
        if (this.A02 % 180 != 0 || (i = this.A01) == 5 || i == 7) {
            Bitmap bitmap = this.A04;
            if (bitmap != null) {
                return bitmap.getWidth();
            }
            return 0;
        }
        Bitmap bitmap2 = this.A04;
        if (bitmap2 != null) {
            return bitmap2.getHeight();
        }
        return 0;
    }

    @Override // X.InterfaceC40611vl
    public final int getSizeInBytes() {
        Bitmap bitmap = this.A04;
        if (bitmap == null) {
            return 0;
        }
        return bitmap.getAllocationByteCount();
    }

    @Override // X.InterfaceC40611vl, X.C2CZ
    public final int getWidth() {
        int i;
        if (this.A02 % 180 != 0 || (i = this.A01) == 5 || i == 7) {
            Bitmap bitmap = this.A04;
            if (bitmap != null) {
                return bitmap.getHeight();
            }
            return 0;
        }
        Bitmap bitmap2 = this.A04;
        if (bitmap2 != null) {
            return bitmap2.getWidth();
        }
        return 0;
    }

    @Override // X.InterfaceC40611vl
    public final synchronized boolean isClosed() {
        return this.A00 == null;
    }

    public AbstractC40571vh(AbstractC40081ut abstractC40081ut, C40631vn c40631vn, int i, int i2) {
        AbstractC40081ut<Bitmap> abstractC40081utA04 = abstractC40081ut.A04();
        abstractC40081utA04.getClass();
        this.A00 = abstractC40081utA04;
        this.A04 = abstractC40081utA04.A06();
        this.A03 = c40631vn;
        this.A02 = i;
        this.A01 = i2;
    }
}
