package com.facebook.inject;

import java.util.concurrent.ConcurrentHashMap;

@ApplicationScoped
/* loaded from: classes.dex */
public final class ApplicationScope implements Scope {
    private static final ConcurrentHashMap<Integer, Object> applicationScopedCache = new ConcurrentHashMap<>();

    @Deprecated
    public static <T> T getEagerWithoutTypeSafety(int i, InjectorLike injectorLike, Object obj) {
        ConcurrentHashMap<Integer, Object> concurrentHashMap = applicationScopedCache;
        T t = (T) concurrentHashMap.get(Integer.valueOf(i));
        if (t == null) {
            Integer syncKeyForBindingId = BindingKeySyncPool.getSyncKeyForBindingId(Integer.valueOf(i));
            synchronized (syncKeyForBindingId) {
                t = (T) concurrentHashMap.get(syncKeyForBindingId);
                if (t == null) {
                    throw null;
                }
            }
        }
        return t;
    }
}
