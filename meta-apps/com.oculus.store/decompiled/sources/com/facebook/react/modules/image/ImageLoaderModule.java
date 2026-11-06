package com.facebook.react.modules.image;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC16150o7;
import X.AbstractC19160uP;
import X.AbstractC24531Cs;
import X.AbstractC28951ad;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass285;
import X.AnonymousClass286;
import X.C07E;
import X.C12060fs;
import X.C14120k6;
import X.C15960nk;
import X.C1ID;
import X.C1JP;
import X.C28A;
import X.C28W;
import X.C2A3;
import X.C2AV;
import X.C2CA;
import X.C2CV;
import X.C2DM;
import X.C2DX;
import X.C40341vK;
import X.C40721vw;
import X.C437127l;
import X.C437427p;
import X.C437527r;
import X.C437627t;
import X.C437727u;
import X.C52162fM;
import X.EnumC40471vX;
import X.EnumC40811w7;
import X.InterfaceC16980pn;
import X.InterfaceC25191Hl;
import X.InterfaceC39771uH;
import X.InterfaceC44562Bb;
import android.content.res.Resources;
import android.net.Uri;
import android.util.SparseArray;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.CancellationException;

@ReactModule(name = "ImageLoader")
/* loaded from: classes.dex */
public final class ImageLoaderModule extends C1JP implements InterfaceC25191Hl {
    public C437527r A00;
    public C2DX A01;
    public final SparseArray A02;
    public final Object A03;
    public final Object A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImageLoaderModule(AbstractC05910Op abstractC05910Op, Object obj) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A04 = AnonymousClass000.A0b();
        this.A02 = AnonymousClass000.A0K();
        this.A03 = obj;
    }

    public static final C28W A00(ImageLoaderModule imageLoaderModule, int i) {
        C28W c28w;
        synchronized (imageLoaderModule.A04) {
            SparseArray sparseArray = imageLoaderModule.A02;
            c28w = (C28W) sparseArray.get(i);
            sparseArray.remove(i);
        }
        return c28w;
    }

    public static final C437527r A01(ImageLoaderModule imageLoaderModule) {
        C437527r c437527r = imageLoaderModule.A00;
        if (c437527r != null) {
            return c437527r;
        }
        C437127l c437127l = C437127l.A0F;
        AbstractC28951ad.A02(c437127l, "ImagePipelineFactory was not initialized!");
        return c437127l.A04();
    }

    private final void A02(Uri uri, Promise promise) {
        Object objA8Z;
        C437727u c437727u = new C437727u();
        c437727u.A02 = uri;
        c437727u.A07 = C40341vK.A02;
        c437727u.A08 = EnumC40471vX.A04;
        C437627t c437627tA01 = c437727u.A01();
        C437527r c437527rA01 = A01(this);
        C2DX c2dx = this.A01;
        if (c2dx == null || (objA8Z = c2dx.A8Z("", "")) == null) {
            objA8Z = this.A03;
        }
        c437527rA01.A02(null, null, c437627tA01, objA8Z).A07(new C52162fM(promise, 0), C14120k6.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A03(java.lang.String r5, com.facebook.react.bridge.Promise r6) throws android.content.res.Resources.NotFoundException {
        /*
            r4 = this;
            java.lang.String r3 = "E_GET_SIZE_FAILURE"
            X.0Op r0 = X.AbstractC24531Cs.A0B(r4)
            int r2 = X.C14860lV.A00(r0, r5)     // Catch: java.lang.Exception -> L38
            r1 = 0
            if (r2 <= 0) goto L2b
            android.content.res.Resources r0 = r0.getResources()     // Catch: java.lang.Exception -> L38
            android.graphics.drawable.Drawable r0 = r0.getDrawable(r2, r1)     // Catch: java.lang.Exception -> L38
            if (r0 == 0) goto L2b
            int r1 = r0.getIntrinsicWidth()
            int r0 = r0.getIntrinsicHeight()
            if (r1 < 0) goto L2e
            if (r0 < 0) goto L2e
            com.facebook.react.bridge.WritableNativeMap r0 = X.AnonymousClass003.A0M(r1, r0)
            r6.resolve(r0)
            return
        L2b:
            java.lang.String r0 = "Could not resolve drawable resource: "
            goto L30
        L2e:
            java.lang.String r0 = "Drawable resource has no intrinsic size: "
        L30:
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r5)
            r6.reject(r3, r0)
            return
        L38:
            r0 = move-exception
            r6.reject(r3, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.modules.image.ImageLoaderModule.A03(java.lang.String, com.facebook.react.bridge.Promise):void");
    }

    @Override // X.C1JP
    public final void abortRequest(double d) {
        C28W c28wA00 = A00(this, (int) d);
        if (c28wA00 != null) {
            c28wA00.A0E();
        }
    }

    @Override // X.C1JP
    @ReactMethod
    public void getSize(String str, Promise promise) throws Resources.NotFoundException {
        Object objA8Z;
        C12060fs.A0P(promise, 1);
        if (str == null || str.length() == 0) {
            promise.reject("E_INVALID_URI", "Cannot get the size of an image for an empty URI");
            return;
        }
        C15960nk c15960nk = new C15960nk(AbstractC24531Cs.A0B(this), C2A3.A02, str, 0.0d, 0.0d);
        if (c15960nk.A00) {
            A03(str, promise);
            return;
        }
        Uri uri = c15960nk.A02;
        Uri uri2 = AbstractC19160uP.A00;
        if ("data".equals(uri.getScheme())) {
            A02(uri, promise);
            return;
        }
        C437727u c437727u = new C437727u();
        c437727u.A02 = uri;
        c437727u.A07 = C40341vK.A03;
        C437627t c437627tA01 = c437727u.A01();
        C437527r c437527rA01 = A01(this);
        C2DX c2dx = this.A01;
        if (c2dx == null || (objA8Z = c2dx.A8Z("", "")) == null) {
            objA8Z = this.A03;
        }
        c437527rA01.A03(c437627tA01, objA8Z).A07(new C52162fM(promise, 1), C14120k6.A00);
    }

    @Override // X.C1JP
    @ReactMethod
    public void getSizeWithHeaders(String str, ReadableMap readableMap, Promise promise) throws Resources.NotFoundException {
        Object objA8Z;
        C12060fs.A0P(promise, 2);
        if (str == null || str.length() == 0) {
            promise.reject("E_INVALID_URI", "Cannot get the size of an image for an empty URI");
            return;
        }
        C15960nk c15960nk = new C15960nk(AbstractC24531Cs.A0B(this), C2A3.A02, str, 0.0d, 0.0d);
        if (c15960nk.A00) {
            A03(str, promise);
            return;
        }
        Uri uri = c15960nk.A02;
        Uri uri2 = AbstractC19160uP.A00;
        if ("data".equals(uri.getScheme())) {
            A02(uri, promise);
            return;
        }
        C437727u c437727u = new C437727u();
        c437727u.A02 = uri;
        c437727u.A07 = C40341vK.A03;
        C2CA c2ca = new C2CA(c437727u, readableMap);
        C437527r c437527rA01 = A01(this);
        C2DX c2dx = this.A01;
        if (c2dx == null || (objA8Z = c2dx.A8Z("", "")) == null) {
            objA8Z = this.A03;
        }
        c437527rA01.A03(c2ca, objA8Z).A07(new C52162fM(promise, 1), C14120k6.A00);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
        synchronized (this.A04) {
            SparseArray sparseArray = this.A02;
            int size = sparseArray.size();
            for (int i = 0; i < size; i++) {
                Object objValueAt = sparseArray.valueAt(i);
                C12060fs.A0L(objValueAt);
                ((C28W) objValueAt).A0E();
            }
            sparseArray.clear();
        }
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
    }

    @Override // X.C1JP
    public final void prefetchImage(String str, double d, Promise promise) {
        Object objA8Z;
        C28W c2av;
        InterfaceC16980pn interfaceC16980pn;
        C12060fs.A0P(promise, 2);
        int i = (int) d;
        if (str == null || str.length() == 0) {
            promise.reject("E_INVALID_URI", "Cannot prefetch an image for an empty URI");
            return;
        }
        Uri uri = Uri.parse(str);
        C437727u c437727u = new C437727u();
        uri.getClass();
        c437727u.A02 = uri;
        C437627t c437627tA01 = c437727u.A01();
        C437527r c437527rA01 = A01(this);
        C2DX c2dx = this.A01;
        if (c2dx == null || (objA8Z = c2dx.A8Z("", "")) == null) {
            objA8Z = this.A03;
        }
        C07E c07e = C07E.A04;
        if (c437527rA01.A02.get().booleanValue()) {
            try {
                C437427p c437427p = c437527rA01.A07;
                AbstractC28951ad.A01(Boolean.valueOf(c437627tA01.A0D.mValue <= EnumC40811w7.ENCODED_MEMORY_CACHE.mValue));
                int i2 = c437627tA01.A03;
                if (i2 == 0) {
                    Set set = c437427p.A0A;
                    if (set != null && C12060fs.areEqual(c437427p.A04.get(), true)) {
                        Iterator it = set.iterator();
                        if (it.hasNext()) {
                            it.next();
                            throw new NullPointerException("getCustomNetworkEncodedImagePrefetchSequence");
                        }
                    }
                    interfaceC16980pn = c437427p.A0Q;
                } else {
                    if (i2 != 2 && i2 != 3) {
                        Uri uri2 = c437627tA01.A04;
                        C12060fs.A0L(uri2);
                        String strA0E = C12060fs.A0E(uri2);
                        if (strA0E.length() > 30) {
                            strA0E = AbstractC10410d4.A0G(AnonymousClass001.A0i(strA0E, 30), "...");
                        }
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Unsupported uri scheme for encoded image fetch! Uri is: ", strA0E));
                    }
                    interfaceC16980pn = c437427p.A0K;
                }
                InterfaceC39771uH interfaceC39771uH = (InterfaceC39771uH) interfaceC16980pn.getValue();
                EnumC40811w7 enumC40811w7 = EnumC40811w7.FULL_FETCH;
                InterfaceC44562Bb interfaceC44562Bb = c437627tA01.A0B;
                AnonymousClass286 anonymousClass286 = new AnonymousClass286(c437527rA01.A08, interfaceC44562Bb == null ? c437527rA01.A09 : new AnonymousClass285(c437527rA01.A09, interfaceC44562Bb));
                Uri uri3 = c437627tA01.A04;
                C12060fs.A0L(uri3);
                if (!uri3.equals(uri3)) {
                    C437727u c437727uA00 = C437727u.A00(c437627tA01);
                    c437727uA00.A02 = uri3;
                    c437627tA01 = c437727uA00.A01();
                }
                try {
                    EnumC40811w7 enumC40811w72 = c437627tA01.A0D;
                    if (enumC40811w72.mValue > enumC40811w7.mValue) {
                        enumC40811w7 = enumC40811w72;
                    }
                    C2DM c2dm = new C2DM(c07e, c437527rA01.A06, anonymousClass286, enumC40811w7, c437627tA01, objA8Z, String.valueOf(c437527rA01.A0A.getAndIncrement()), true, false);
                    c2dm.AJA("prefetch_destination", "disk");
                    C12060fs.A0P(interfaceC39771uH, 0);
                    c2av = new C2CV(anonymousClass286, interfaceC39771uH, c2dm);
                } catch (Exception e) {
                    c2av = new C2AV();
                    c2av.A0C(e, null);
                }
            } catch (Exception e2) {
                c2av = new C2AV();
                c2av.A0C(e2, null);
            }
        } else {
            CancellationException cancellationException = C437527r.A0D;
            c2av = new C2AV();
            c2av.A0C(cancellationException, null);
        }
        C40721vw c40721vw = new C40721vw(promise, this, i);
        synchronized (this.A04) {
            this.A02.put(i, c2av);
        }
        c2av.A07(c40721vw, C14120k6.A00);
    }

    @Override // X.C1JP
    @ReactMethod
    public void queryCache(ReadableArray readableArray, Promise promise) {
        new C28A(promise, AbstractC16150o7.A01(this), readableArray, this).executeOnExecutor(C1ID.A01, new Void[C12060fs.A0c(readableArray, promise)]);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImageLoaderModule(AbstractC05910Op abstractC05910Op, C437527r c437527r, C2DX c2dx) {
        super(abstractC05910Op);
        C12060fs.A0W(abstractC05910Op, c437527r, c2dx);
        this.A04 = AnonymousClass000.A0b();
        this.A02 = AnonymousClass000.A0K();
        this.A01 = c2dx;
        this.A00 = c437527r;
        this.A03 = null;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImageLoaderModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A04 = new Object();
        this.A02 = new SparseArray();
        this.A03 = this;
    }
}
