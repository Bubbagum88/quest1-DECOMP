package kotlin;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.SystemClock;
import androidx.annotation.VisibleForTesting;
import java.util.List;

/* renamed from: X.0KT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KT {
    public int A00;
    public int A01;
    public int A02;
    public Bitmap A03;
    public C06250uk<Bitmap> A04;
    public C08L A05;
    public C08L A06;
    public C08L A07;
    public boolean A08;
    public boolean A09;
    public C0uY<Bitmap> A0A;
    public boolean A0B;
    public final Handler A0C;
    public final ComponentCallbacks2C06230ui A0D;
    public final C0uh A0E;
    public final C0JM A0F;
    public final List<C0KQ> A0G;

    @VisibleForTesting
    public final void A02(C08L c08l) {
        this.A0B = false;
        if (this.A08) {
            this.A0C.obtainMessage(2, c08l).sendToTarget();
            return;
        }
        if (!this.A09) {
            this.A07 = c08l;
            return;
        }
        if (c08l.A00 != null) {
            Bitmap bitmap = this.A03;
            if (bitmap != null) {
                this.A0F.A7Y(bitmap);
                this.A03 = null;
            }
            C08L c08l2 = this.A05;
            this.A05 = c08l;
            List<C0KQ> list = this.A0G;
            int size = list.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                }
                C05650rw c05650rw = (C05650rw) list.get(size);
                Object callback = c05650rw.getCallback();
                while (callback instanceof Drawable) {
                    callback = ((Drawable) callback).getCallback();
                }
                if (callback == null) {
                    c05650rw.stop();
                    c05650rw.invalidateSelf();
                } else {
                    c05650rw.invalidateSelf();
                    C08L c08l3 = c05650rw.A09.A00.A05;
                    if ((c08l3 != null ? c08l3.A01 : -1) == r7.A0E.A07.A02 - 1) {
                        c05650rw.A00++;
                    }
                    int i = c05650rw.A01;
                    if (i != -1 && c05650rw.A00 >= i) {
                        c05650rw.stop();
                    }
                }
            }
            if (c08l2 != null) {
                this.A0C.obtainMessage(2, c08l2).sendToTarget();
            }
        }
        A00(this);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Ho;Lcom/bumptech/glide/gifdecoder/GifDecoder;IILX/0uY<Landroid/graphics/Bitmap;>;Landroid/graphics/Bitmap;)V */
    public C0KT(Bitmap bitmap, ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho, C0uh c0uh, C0uY c0uY, int i, int i2) {
        C0JM c0jm = componentCallbacks2C01670Ho.A02;
        C01690Hq c01690Hq = componentCallbacks2C01670Ho.A00;
        Context baseContext = c01690Hq.getBaseContext();
        ComponentCallbacks2C06230ui A06 = ComponentCallbacks2C01670Ho.A04(baseContext).A06(baseContext);
        Context baseContext2 = c01690Hq.getBaseContext();
        C06250uk<Bitmap> apply = ComponentCallbacks2C01670Ho.A04(baseContext2).A06(baseContext2).asBitmap().apply((C0Ks<?>) C05510rc.diskCacheStrategyOf(C0J2.A02).useAnimationPool(true).skipMemoryCache(true).override(i, i2));
        this.A0G = AnonymousClass001.A0m();
        this.A0D = A06;
        Handler handler = new Handler(Looper.getMainLooper(), new Handler.Callback() { // from class: X.0KR
            @Override // android.os.Handler.Callback
            public final boolean handleMessage(Message message) {
                int i3 = message.what;
                if (i3 == 1) {
                    C0KT.this.A02((C08L) message.obj);
                    return true;
                }
                if (i3 != 2) {
                    return false;
                }
                C0KT.this.A0D.clear((C0LC) message.obj);
                return false;
            }
        });
        this.A0F = c0jm;
        this.A0C = handler;
        this.A04 = apply;
        this.A0E = c0uh;
        A01(bitmap, c0uY);
    }

    public static void A00(C0KT c0kt) {
        int i;
        if (!c0kt.A09 || c0kt.A0B) {
            return;
        }
        C08L c08l = c0kt.A07;
        if (c08l != null) {
            c0kt.A07 = null;
            c0kt.A02(c08l);
            return;
        }
        c0kt.A0B = true;
        C0uh c0uh = c0kt.A0E;
        int i2 = c0uh.A07.A02;
        long uptimeMillis = SystemClock.uptimeMillis() + ((i2 <= 0 || (i = c0uh.A02) < 0) ? 0 : i < i2 ? r2.A0A.get(i).A01 : -1);
        int i3 = (c0uh.A02 + 1) % c0uh.A07.A02;
        c0uh.A02 = i3;
        c0kt.A06 = new C08L(c0kt.A0C, i3, uptimeMillis);
        C06250uk<Bitmap> apply = c0kt.A04.apply((C0Ks<?>) C05510rc.signatureOf(new C0rU(Double.valueOf(Math.random()))));
        apply.load((Object) c0uh);
        apply.into((C06250uk<Bitmap>) c0kt.A06);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0uY<Landroid/graphics/Bitmap;>;Landroid/graphics/Bitmap;)V */
    public final void A01(Bitmap bitmap, C0uY c0uY) {
        C0LR.A01(c0uY);
        this.A0A = c0uY;
        C0LR.A01(bitmap);
        this.A03 = bitmap;
        this.A04 = this.A04.apply((C0Ks<?>) new C05510rc().transform((C0uY<Bitmap>) c0uY, true));
        this.A00 = C0LU.A01(bitmap);
        this.A02 = bitmap.getWidth();
        this.A01 = bitmap.getHeight();
    }
}
