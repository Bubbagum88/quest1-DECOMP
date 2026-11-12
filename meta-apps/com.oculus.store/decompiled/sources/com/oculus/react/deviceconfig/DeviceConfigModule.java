package com.oculus.react.deviceconfig;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC24531Cs;
import X.AnonymousClass001;
import X.C11a;
import X.C12060fs;
import X.C18D;
import X.C1GT;
import X.C1WE;
import X.C1WJ;
import X.C1WR;
import X.C1X4;
import X.C1XA;
import X.C27821We;
import X.C27841Wg;
import X.C52272fa;
import X.EnumC27921Wp;
import android.os.StrictMode;
import android.util.Log;
import android.util.LruCache;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.google.common.base.Joiner;
import com.oculus.deviceconfigclient.MDCGetPolicy;
import java.util.Deque;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Map;
import java.util.function.BiConsumer;
import org.json.JSONException;
import org.json.JSONObject;

@ReactModule(name = "DeviceConfigModule")
/* loaded from: classes.dex */
public final class DeviceConfigModule extends C1GT {
    public C1XA A00;
    public final C1WJ A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DeviceConfigModule(AbstractC05910Op abstractC05910Op, C1WJ c1wj) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        C12060fs.A0P(c1wj, 1);
        this.A01 = c1wj;
    }

    public static MDCGetPolicy A00(ReadableMap readableMap) {
        C27821We c27821WeA00 = C27821We.A00(readableMap);
        return new MDCGetPolicy(EnumC27921Wp.valueOf(1 - c27821WeA00.A01.intValue() != 0 ? "ANY_SERVER_VALUE_OK" : "ANY_VALUE_OK"), Integer.valueOf((int) c27821WeA00.A00));
    }

    @Override // X.C1GT
    public final void enableDebugCache(double d) {
        final int i = (int) d;
        this.A01.A01 = new C1X4(i) { // from class: X.0cs
            public final LruCache<String, C10330ct<Object>> A00;
            public final C10350cv A01 = C10350cv.A00;

            {
                this.A00 = new LruCache<>(i);
            }

            @Override // X.C1X4
            public final String A4B() throws JSONException {
                Map<String, C10330ct<Object>> mapSnapshot = this.A00.snapshot();
                C12060fs.A0L(mapSnapshot);
                int size = mapSnapshot.size();
                StringBuilder sbA0o = AnonymousClass000.A0o("[\n");
                Iterator itA10 = AnonymousClass002.A10(mapSnapshot);
                int i2 = 0;
                while (itA10.hasNext()) {
                    Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                    Object key = entryA0x.getKey();
                    C10330ct c10330ct = (C10330ct) entryA0x.getValue();
                    C12060fs.A0P(key, 0);
                    LinkedList linkedList = new LinkedList();
                    Iterator it = c10330ct.A01.iterator();
                    C12060fs.A0L(it);
                    while (it.hasNext()) {
                        C10340cu c10340cu = (C10340cu) it.next();
                        JSONObject jSONObjectA13 = AnonymousClass000.A13();
                        try {
                            jSONObjectA13.put("name", key);
                            jSONObjectA13.put("value", c10340cu.A01);
                            jSONObjectA13.put("source", c10340cu.A02);
                            jSONObjectA13.put("time", c10340cu.A00);
                        } catch (JSONException e) {
                            Log.e("ValueEntry", "dumpToString: exception while constructing json", e);
                        }
                        linkedList.add(jSONObjectA13);
                    }
                    sbA0o.append("\t");
                    Joiner joiner = new Joiner(",\n\t");
                    Iterator<? extends Object> it2 = linkedList.iterator();
                    StringBuilder sbA0l = AnonymousClass000.A0l();
                    joiner.appendTo(sbA0l, it2);
                    AnonymousClass001.A1L(sbA0o, sbA0l);
                    int i3 = i2 + 1;
                    sbA0o.append(i2 < size + (-1) ? ",\n" : "\n");
                    i2 = i3;
                }
                return AnonymousClass002.A0s(sbA0o);
            }

            /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(Ljava/lang/String;TT;Ljava/lang/String;)TT; */
            @Override // X.C1X4
            public final void AJ2(Object obj, String str, String str2) {
                C12060fs.A0P(str, 0);
                C12060fs.A0P(str2, 2);
                try {
                    LruCache<String, C10330ct<Object>> lruCache = this.A00;
                    C10330ct<Object> c10330ct = lruCache.get(str);
                    if (c10330ct == null) {
                        lruCache.put(str, new C10330ct<>(this.A01, obj, str2));
                        return;
                    }
                    Deque<C10340cu<Object>> deque = c10330ct.A01;
                    C10340cu<Object> c10340cuPeek = deque.peek();
                    C10340cu<Object> c10340cu = new C10340cu<>(obj, str2);
                    if (c10340cu != c10340cuPeek) {
                        if (c10340cuPeek != null && C12060fs.areEqual(c10340cu.A01, c10340cuPeek.A01) && c10340cu.A02.equals(c10340cuPeek.A02)) {
                            return;
                        }
                        deque.addFirst(c10340cu);
                        if (deque.size() > 5) {
                            deque.pollLast();
                        }
                    }
                } catch (Exception unused) {
                }
            }
        };
    }

    @Override // X.C1GT
    public final boolean getBoolean(String str) {
        C12060fs.A0P(str, 0);
        return this.A01.A0E(str);
    }

    @Override // X.C1GT
    public final String getDebugCache() {
        String strA4B = this.A01.A01.A4B();
        C12060fs.A0L(strA4B);
        return strA4B;
    }

    @Override // X.C1GT
    public final void getDeviceBoolean(String str, Promise promise) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(promise, 1);
        promise.resolve(Boolean.valueOf(this.A01.A0F(str)));
    }

    @Override // X.C1GT
    public final void getDeviceDouble(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        C1WJ c1wj = this.A01;
        StrictMode.noteSlowCall("getDeviceDouble can require IO and take a long time to respond to API calls");
        C27841Wg<Double> c27841Wg = c1wj.A0A.A01;
        C1WR c1wr = c1wj.A00;
        promise.resolve(C1WJ.A02(c1wj, c1wr.A03, c1wr.A07, c27841Wg, str));
    }

    @Override // X.C1GT
    public final void getDeviceLong(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        C1WJ c1wj = this.A01;
        StrictMode.noteSlowCall("getDeviceLong can require IO and take a long time to respond to API calls");
        C27841Wg<Long> c27841Wg = c1wj.A0A.A02;
        C1WR c1wr = c1wj.A00;
        promise.resolve(Double.valueOf(AnonymousClass001.A0L(C1WJ.A02(c1wj, c1wr.A04, c1wr.A08, c27841Wg, str))));
    }

    @Override // X.C1GT
    public final void getDeviceString(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        String strA0A = this.A01.A0A(str);
        C12060fs.A0L(strA0A);
        promise.resolve(strA0A);
    }

    @Override // X.C1GT
    public final double getDouble(String str) {
        C12060fs.A0P(str, 0);
        return this.A01.A07(str);
    }

    @Override // X.C1GT
    public final double getLong(String str) {
        C12060fs.A0P(str, 0);
        return this.A01.A08(str);
    }

    @Override // X.C1GT
    public final void getServerBoolean(String str, ReadableMap readableMap, Promise promise) {
        C12060fs.A0W(str, readableMap, promise);
        MDCGetPolicy mDCGetPolicyA00 = A00(readableMap);
        C1WJ c1wj = this.A01;
        promise.resolve(C1WJ.A01(c1wj, mDCGetPolicyA00, c1wj.A00.A02, c1wj.A0A.A00, str, c1wj.A0G).A02());
    }

    @Override // X.C1GT
    public final void getServerDouble(String str, ReadableMap readableMap, Promise promise) {
        C12060fs.A0W(str, readableMap, promise);
        MDCGetPolicy mDCGetPolicyA00 = A00(readableMap);
        C1WJ c1wj = this.A01;
        promise.resolve(Double.valueOf(AnonymousClass001.A00(C1WJ.A01(c1wj, mDCGetPolicyA00, c1wj.A00.A03, c1wj.A0A.A01, str, c1wj.A0H).A02())));
    }

    @Override // X.C1GT
    public final void getServerLong(String str, ReadableMap readableMap, Promise promise) {
        C12060fs.A0W(str, readableMap, promise);
        MDCGetPolicy mDCGetPolicyA00 = A00(readableMap);
        C1WJ c1wj = this.A01;
        promise.resolve(Double.valueOf(AnonymousClass001.A0L(C1WJ.A01(c1wj, mDCGetPolicyA00, c1wj.A00.A04, c1wj.A0A.A02, str, c1wj.A0I).A02())));
    }

    @Override // X.C1GT
    public final void getServerString(String str, ReadableMap readableMap, Promise promise) {
        C12060fs.A0W(str, readableMap, promise);
        MDCGetPolicy mDCGetPolicyA00 = A00(readableMap);
        C1WJ c1wj = this.A01;
        promise.resolve(C1WJ.A01(c1wj, mDCGetPolicyA00, c1wj.A00.A05, c1wj.A0A.A03, str, c1wj.A0J).A02());
    }

    @Override // X.C1GT
    public final String getString(String str) {
        C12060fs.A0P(str, 0);
        String strA0B = this.A01.A0B(str);
        C12060fs.A0L(strA0B);
        return strA0B;
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        boolean z;
        C1XA c1xa = this.A00;
        if (c1xa != null) {
            C1WE c1we = this.A01.A0E.A08;
            synchronized (c1we.A04) {
                synchronized (c1we) {
                    z = !c1we.A05.remove(c1xa);
                }
                if (!z) {
                    C18D.A00("SubscribeState", "Attempting to remove a callback that is not registered.");
                }
            }
            this.A00 = null;
        }
    }

    @Override // X.C1GT
    public final void onServiceFetch() {
        this.A01.A02.whenComplete((BiConsumer<? super Boolean, ? super Throwable>) new C52272fa(AbstractC24531Cs.A0B(this), 7));
    }

    @Override // X.C1GT
    public final boolean subscribe() {
        if (this.A00 != null) {
            C18D.A01("DeviceConfigModule", "Already subscribed");
            return false;
        }
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C12060fs.A0L(abstractC05910Op);
        C11a c11a = new C11a(abstractC05910Op);
        this.A00 = c11a;
        return this.A01.A0D(c11a);
    }
}
