package com.facebook.react.modules.image;

import X.AbstractAsyncTaskC06380f6;
import X.AbstractC01330Di;
import X.AbstractC10970rd;
import X.AbstractC11190s5;
import X.AbstractC11730tN;
import X.AnonymousClass001;
import X.C00U;
import X.C00m;
import X.C05750dj;
import X.C0QP;
import X.C11050rm;
import X.C11110rs;
import X.C143612m;
import X.C143712n;
import X.InterfaceC06550fc;
import android.net.Uri;
import android.text.TextUtils;
import android.util.SparseArray;
import com.facebook.datasource.IDxDSubscriberShape0S0200000;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "ImageLoader")
/* loaded from: classes.dex */
public final class ImageLoaderModule extends AbstractC11730tN implements InterfaceC06550fc {
    public C143612m A00;
    public C00U A01;
    public final SparseArray A02;
    public final Object A03;
    public final Object A04;

    @Override // X.AbstractC11730tN
    public final void abortRequest(double d) {
        AbstractC11190s5 A00 = A00((int) d);
        if (A00 != null) {
            A00.A09();
        }
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ImageLoader";
    }

    @Override // X.AbstractC11730tN
    @ReactMethod
    public void getSize(String str, Promise promise) {
        if (str == null || str.isEmpty()) {
            promise.reject("E_INVALID_URI", "Cannot get the size of an image for an empty URI");
        } else {
            A01().A02(C143712n.A00(new C00m(AbstractC01330Di.A06(this), str, 0.0d, 0.0d).A01).A01(), this.A03).A08(new IDxDSubscriberShape0S0200000(promise, this, 0), C11110rs.A00());
        }
    }

    @Override // X.AbstractC11730tN
    @ReactMethod
    public void getSizeWithHeaders(String str, ReadableMap readableMap, Promise promise) {
        if (str == null || str.isEmpty()) {
            promise.reject("E_INVALID_URI", "Cannot get the size of an image for an empty URI");
        } else {
            A01().A02(C05750dj.A00(C143712n.A00(new C00m(AbstractC01330Di.A06(this), str, 0.0d, 0.0d).A01), readableMap), this.A03).A08(new IDxDSubscriberShape0S0200000(promise, this, 1), C11110rs.A00());
        }
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
    }

    @Override // X.AbstractC11730tN
    public final void prefetchImage(String str, double d, final Promise promise) {
        final int i = (int) d;
        if (str == null || str.isEmpty()) {
            promise.reject("E_INVALID_URI", "Cannot prefetch an image for an empty URI");
            return;
        }
        AbstractC11190s5 A03 = A01().A03(C143712n.A00(Uri.parse(str)).A01(), this.A03);
        AbstractC10970rd abstractC10970rd = new AbstractC10970rd() { // from class: X.0dU
            @Override // X.AbstractC10970rd
            public final void A03(AbstractC11190s5 abstractC11190s5) {
                try {
                    this.A00(i);
                    promise.reject("E_PREFETCH_FAILURE", abstractC11190s5.A06());
                } finally {
                    abstractC11190s5.A09();
                }
            }

            @Override // X.AbstractC10970rd
            public final void A04(AbstractC11190s5 abstractC11190s5) {
                try {
                    if (abstractC11190s5.A0B()) {
                        try {
                            this.A00(i);
                            promise.resolve(true);
                        } catch (Exception e) {
                            promise.reject("E_PREFETCH_FAILURE", e);
                        }
                    }
                } finally {
                    abstractC11190s5.A09();
                }
            }
        };
        synchronized (this.A04) {
            this.A02.put(i, A03);
        }
        A03.A08(abstractC10970rd, C11110rs.A00());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public AbstractC11190s5 A00(int i) {
        AbstractC11190s5 abstractC11190s5;
        synchronized (this.A04) {
            SparseArray sparseArray = this.A02;
            abstractC11190s5 = (AbstractC11190s5) sparseArray.get(i);
            sparseArray.remove(i);
        }
        return abstractC11190s5;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public C143612m A01() {
        C143612m c143612m = this.A00;
        return c143612m == null ? C11050rm.A01() : c143612m;
    }

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
        synchronized (this.A04) {
            SparseArray sparseArray = this.A02;
            int size = sparseArray.size();
            for (int i = 0; i < size; i++) {
                AbstractC11190s5 abstractC11190s5 = (AbstractC11190s5) sparseArray.valueAt(i);
                if (abstractC11190s5 != null) {
                    abstractC11190s5.A09();
                }
            }
            sparseArray.clear();
        }
    }

    public ImageLoaderModule(C0QP c0qp, Object obj) {
        super(c0qp);
        this.A04 = AnonymousClass001.A0F();
        this.A02 = new SparseArray();
        this.A00 = null;
        this.A03 = obj;
    }

    @Override // X.AbstractC11730tN
    @ReactMethod
    public void queryCache(final ReadableArray readableArray, final Promise promise) {
        final C0QP A06 = AbstractC01330Di.A06(this);
        new AbstractAsyncTaskC06380f6(A06) { // from class: X.0PX
            private final void A00() {
                C143612m A01;
                String str;
                WritableNativeMap A0A = AnonymousClass000.A0A();
                A01 = this.A01();
                int i = 0;
                while (true) {
                    ReadableArray readableArray2 = readableArray;
                    if (i >= readableArray2.size()) {
                        promise.resolve(A0A);
                        return;
                    }
                    String string = readableArray2.getString(i);
                    if (!TextUtils.isEmpty(string)) {
                        Uri parse = Uri.parse(string);
                        if (A01.A05(parse)) {
                            str = "memory";
                        } else if (A01.A06(parse)) {
                            str = "disk";
                        }
                        A0A.putString(string, str);
                    }
                    i++;
                }
            }

            @Override // X.AbstractAsyncTaskC06380f6
            public final /* bridge */ /* synthetic */ void A02(Object[] objArr) {
                A00();
            }
        }.executeOnExecutor(AbstractAsyncTaskC06380f6.THREAD_POOL_EXECUTOR, new Void[0]);
    }

    public ImageLoaderModule(C0QP c0qp, C143612m c143612m, C00U c00u) {
        super(c0qp);
        this.A04 = AnonymousClass001.A0F();
        this.A02 = new SparseArray();
        this.A00 = null;
        this.A01 = c00u;
        this.A00 = c143612m;
        this.A03 = null;
    }

    public ImageLoaderModule(C0QP c0qp) {
        super(c0qp);
        this.A04 = AnonymousClass001.A0F();
        this.A02 = new SparseArray();
        this.A00 = null;
        this.A03 = this;
    }
}
