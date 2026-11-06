package com.meta.react.modules.cometrelaychunkedprefetcher;

import X.AbstractC05910Op;
import X.AbstractC15070lx;
import X.AbstractC16150o7;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass101;
import X.C12060fs;
import X.C12890hc;
import X.C14180kE;
import X.C14190kF;
import X.C14360kX;
import X.C14370kY;
import X.C14380kZ;
import X.C14400kc;
import X.C14410kd;
import X.C14430kg;
import X.C14450ki;
import android.content.SharedPreferences;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.store.StoreAccessTokenState;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

@ReactModule(name = "CometRelayChunkedPrefetcher")
/* loaded from: classes.dex */
public final class CometRelayChunkedPrefetcherModule extends AbstractC15070lx {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CometRelayChunkedPrefetcherModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.AbstractC15070lx
    public final void addListener(String str) {
        C12060fs.A0P(str, 0);
        C14400kc c14400kc = new C14400kc(this, str);
        synchronized (C14360kX.class) {
            C14380kZ c14380kZA00 = C14360kX.A00(str, true);
            if (c14380kZA00 == null) {
                synchronized (C14360kX.A02) {
                    List listA0v = AnonymousClass001.A0v(str, C14360kX.A03);
                    if (listA0v != null) {
                        Iterator it = listA0v.iterator();
                        while (it.hasNext()) {
                            c14400kc.A01(AnonymousClass001.A0k(it));
                        }
                        Map map = C14450ki.A01;
                        if (map.get(str) == null) {
                            map.put(str, AnonymousClass000.A0z());
                        }
                        Set set = (Set) map.get(str);
                        if (set != null) {
                            set.add(c14400kc);
                        }
                    } else {
                        c14400kc.A00(AnonymousClass000.A0Y("No inflight query"));
                    }
                }
            } else {
                c14400kc.A01(c14380kZA00.A05);
                AbstractC16150o7.A01(c14400kc.A00).A0G(c14400kc.A01, AnonymousClass000.A0Q());
            }
        }
    }

    @Override // X.AbstractC15070lx
    public final void clear() {
        synchronized (C14360kX.class) {
            C14180kE c14180kE = C14360kX.A00;
            c14180kE.A01.clear();
            C14370kY c14370kY = c14180kE.A00;
            if (c14370kY != null) {
                SharedPreferences sharedPreferences = AnonymousClass101.A00().getSharedPreferences(c14370kY.A00, 0);
                C12060fs.A0L(sharedPreferences);
                SharedPreferences.Editor editorEdit = sharedPreferences.edit();
                C12060fs.A0L(editorEdit);
                editorEdit.clear();
                editorEdit.apply();
            }
        }
    }

    @Override // X.AbstractC15070lx
    public final String generateHashWithQueryName(String str, String str2, ReadableMap readableMap, String str3) {
        C12060fs.A0W(str, str2, readableMap);
        C12060fs.A0P(str3, 3);
        return C14430kg.A04.A01(str, str2, str3, readableMap.toHashMap());
    }

    @Override // X.AbstractC15070lx
    public final WritableArray getAllPrefetchableQueries() {
        Set<String> setKeySet;
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        C14360kX c14360kX = C14360kX.A02;
        synchronized (C14360kX.class) {
            synchronized (C14190kF.class) {
                setKeySet = C14190kF.A00.keySet();
            }
        }
        Iterator<String> it = setKeySet.iterator();
        while (it.hasNext()) {
            writableNativeArray.pushString(it.next());
        }
        return writableNativeArray;
    }

    @Override // X.AbstractC15070lx
    public final WritableArray getPrefetchedQueryIDs() {
        List listA00;
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        C14360kX c14360kX = C14360kX.A02;
        synchronized (C14360kX.class) {
            String str = StoreAccessTokenState.A05;
            listA00 = str == null ? C12890hc.A00 : C14190kF.A00().A00(new C14410kd(str));
        }
        Iterator it = listA00.iterator();
        while (it.hasNext()) {
            writableNativeArray.pushString(AnonymousClass001.A0k(it));
        }
        return writableNativeArray;
    }

    @Override // X.AbstractC15070lx
    public final void logNoPrefetchedQuery(String str) {
        List<String> listA02;
        C12060fs.A0P(str, 0);
        synchronized (C14360kX.class) {
            C14180kE c14180kE = C14360kX.A00;
            C14370kY c14370kY = c14180kE.A00;
            if (c14370kY == null || (listA02 = c14370kY.A02()) == null) {
                listA02 = C12890hc.A00;
            }
            C14180kE.A00(c14180kE, listA02, str, "offline_cache_mismatch_reason");
        }
    }

    @Override // X.AbstractC15070lx
    public final WritableMap provideResponseIfAvailableSync(String str) {
        C12060fs.A0P(str, 0);
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        C14380kZ c14380kZA00 = C14360kX.A00(str, false);
        if (c14380kZA00 != null) {
            writableNativeMapA0Q.putString("data", c14380kZA00.A05);
            writableNativeMapA0Q.putString("error", null);
            writableNativeMapA0Q.putDouble("fetchTime", c14380kZA00.A06.getTimeInMillis());
            writableNativeMapA0Q.putString("source", c14380kZA00.A03.toString());
            writableNativeMapA0Q.putDouble("expiry", c14380kZA00.A02);
            writableNativeMapA0Q.putString("readSource", c14380kZA00.A00);
            writableNativeMapA0Q.putBoolean("fromOfflineCache", c14380kZA00.A01);
        }
        return writableNativeMapA0Q;
    }

    @Override // X.AbstractC15070lx
    public final void removeListeners(double d) {
    }
}
