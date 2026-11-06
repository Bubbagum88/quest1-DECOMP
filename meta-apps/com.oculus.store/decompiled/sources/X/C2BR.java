package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.modules.image.ImageLoaderModule;
import com.horcrux.svg.ImageView;
import com.horcrux.svg.RenderableView;

/* renamed from: X.2BR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2BR<T> implements C2C0<T> {
    @Override // X.C2C0
    public final void AEO(C28W c28w) {
        try {
            if (!(this instanceof C40721vw)) {
                if (!(this instanceof C29S)) {
                    C52162fM c52162fM = (C52162fM) this;
                    switch (c52162fM.$t) {
                        case 0:
                        case 1:
                            C12060fs.A0P(c28w, 0);
                            ((Promise) c52162fM.A00).reject("E_GET_SIZE_FAILURE", c28w.A05());
                            break;
                        case 2:
                            ImageView imageView = (ImageView) c52162fM.A00;
                            int i = RenderableView.CAP_BUTT;
                            imageView.mLoading.set(false);
                            AbstractC25841Lg.A09("ReactNative", "RNSVG: fetchDecodedImage failed!", c28w.A05(), new Object[0]);
                            break;
                    }
                } else {
                    C29S c29s = (C29S) this;
                    AnonymousClass297.A04(c28w, c29s.A00, c29s.A01, c28w.A05(), true);
                }
            } else {
                C40721vw c40721vw = (C40721vw) this;
                C12060fs.A0P(c28w, 0);
                ImageLoaderModule.A00(c40721vw.A02, c40721vw.A00);
                c40721vw.A01.reject("E_PREFETCH_FAILURE", c28w.A05());
                c28w.A0E();
            }
        } catch (Throwable th) {
            throw th;
        } finally {
            c28w.A0E();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:116:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00ed A[Catch: all -> 0x010f, Exception -> 0x0112, TryCatch #10 {Exception -> 0x0112, all -> 0x010f, blocks: (B:42:0x00c0, B:44:0x00c9, B:46:0x00d2, B:48:0x00da, B:50:0x00e2, B:54:0x00fb, B:55:0x0107, B:51:0x00ed), top: B:111:0x00c0 }] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0194 A[DONT_GENERATE] */
    @Override // X.C2C0
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AFV(X.C28W r18) {
        /*
            Method dump skipped, instructions count: 426
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2BR.AFV(X.28W):void");
    }

    @Override // X.C2C0
    public final void AGQ(C28W c28w) {
        C29B c29b;
        if (this instanceof C29S) {
            C29S c29s = (C29S) this;
            boolean zA0A = c28w.A0A();
            float fA04 = c28w.A04();
            AnonymousClass297 anonymousClass297 = c29s.A00;
            if (!AnonymousClass297.A07(c28w, anonymousClass297, c29s.A01)) {
                c28w.A0E();
                return;
            }
            if (zA0A || (c29b = anonymousClass297.A04) == null) {
                return;
            }
            C29U c29u = c29b.A02;
            if (c29u.A01(3) != null) {
                c29u.A01++;
                C29B.A06(c29b, fA04);
                c29u.A01--;
                c29u.invalidateSelf();
            }
        }
    }
}
