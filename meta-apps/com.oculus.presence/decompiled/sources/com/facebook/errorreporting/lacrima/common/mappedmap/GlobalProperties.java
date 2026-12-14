package com.facebook.errorreporting.lacrima.common.mappedmap;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.mappedmap.GlobalProperties;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class GlobalProperties {
    public static final String CUSTOM_APP_DATA_PREFIX = "cadm_";
    public static GlobalProperties sInstance;
    public final MappedMap mMappedMap;
    public static final ExecutorService sExecutorService = Executors.newSingleThreadExecutor();
    public static final List sInstanceCallbacks = AnonymousClass000.A0v();
    public final Map mInMemMap = new ConcurrentHashMap();
    public final Map mInMemLazyMap = new ConcurrentHashMap();

    public interface SetInstanceCallback {
        void onSetInstance(GlobalProperties globalProperties);
    }

    public static synchronized void getInstance(final SetInstanceCallback setInstanceCallback) {
        synchronized (GlobalProperties.class) {
            final GlobalProperties globalProperties = sInstance;
            if (globalProperties == null) {
                sInstanceCallbacks.add(setInstanceCallback);
            } else {
                sExecutorService.execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.common.mappedmap.-$$Lambda$GlobalProperties$3d2ZVfbEoF5d-WkcaUZGx2gZzdI
                    @Override // java.lang.Runnable
                    public final void run() {
                        GlobalProperties.SetInstanceCallback.this.onSetInstance(globalProperties);
                    }
                });
            }
        }
    }

    public static synchronized void setInstance(final GlobalProperties globalProperties) {
        synchronized (GlobalProperties.class) {
            sInstance = globalProperties;
            if (globalProperties != null) {
                List<SetInstanceCallback> list = sInstanceCallbacks;
                for (final SetInstanceCallback setInstanceCallback : list) {
                    sExecutorService.execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.common.mappedmap.-$$Lambda$GlobalProperties$mpSC7LTtYojbrFw4VOosMpXcZr8
                        @Override // java.lang.Runnable
                        public final void run() {
                            GlobalProperties.SetInstanceCallback.this.onSetInstance(globalProperties);
                        }
                    });
                }
                list.clear();
            }
        }
    }

    public GlobalProperties(MappedMap mappedMap) {
        this.mMappedMap = mappedMap;
    }

    public Map parseAll() {
        HashMap A11 = AnonymousClass001.A11();
        A11.putAll(this.mInMemMap);
        Iterator A12 = AnonymousClass000.A12(this.mInMemLazyMap);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            A11.put(A17.getKey(), ((Provider) A17.getValue()).get());
        }
        A11.putAll(this.mMappedMap.parseAll());
        return A11;
    }

    public void put(String str, String str2, ReportCategory reportCategory) {
        String A0k = AnonymousClass000.A0k(str, AnonymousClass000.A0n(reportCategory.getPrefix()));
        if (MappedMap.isValidKey(A0k)) {
            this.mMappedMap.put(A0k, str2);
        } else {
            this.mInMemMap.put(A0k, str2);
        }
    }

    public void putCustomAppData(String str, String str2, ReportCategory reportCategory) {
        String A0B = C00170Hu.A0B(reportCategory.getPrefix(), CUSTOM_APP_DATA_PREFIX, str);
        if (MappedMap.isValidKey(A0B)) {
            this.mMappedMap.put(A0B, str2);
        } else {
            this.mInMemMap.put(A0B, str2);
        }
    }

    public void remove(String str, ReportCategory reportCategory) {
        String A0k = AnonymousClass000.A0k(str, AnonymousClass000.A0n(reportCategory.getPrefix()));
        if (MappedMap.isValidKey(A0k)) {
            this.mMappedMap.remove(A0k);
        } else {
            this.mInMemMap.remove(A0k);
            this.mInMemLazyMap.remove(A0k);
        }
    }

    public void removeCustomAppData(String str, ReportCategory reportCategory) {
        String A0B = C00170Hu.A0B(reportCategory.getPrefix(), CUSTOM_APP_DATA_PREFIX, str);
        if (MappedMap.isValidKey(A0B)) {
            this.mMappedMap.remove(A0B);
        } else {
            this.mInMemMap.remove(A0B);
            this.mInMemLazyMap.remove(A0B);
        }
    }

    public static GlobalProperties getInstance() {
        return sInstance;
    }

    public void put(String str, Provider provider, ReportCategory reportCategory) {
        this.mInMemLazyMap.put(AnonymousClass000.A0k(str, AnonymousClass000.A0n(reportCategory.getPrefix())), provider);
    }
}
