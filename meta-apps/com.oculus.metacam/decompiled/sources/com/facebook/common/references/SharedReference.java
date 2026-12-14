package com.facebook.common.references;

import com.facebook.common.logging.FLog;
import com.facebook.infer.annotation.FalseOnNull;
import com.facebook.infer.annotation.Nullsafe;
import java.util.IdentityHashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public abstract class SharedReference<T> {

    @GuardedBy("itself")
    public static final Map<Object, Integer> sLiveObjects = new IdentityHashMap();

    @GuardedBy("this")
    public int mRefCount;
    public final ResourceReleaser<T> mResourceReleaser;

    @GuardedBy("this")
    @Nullable
    public T mValue;

    private synchronized int decreaseRefCount() {
        throw null;
    }

    public abstract void deleteReference();

    public abstract synchronized boolean isValid();

    public static class NullReferenceException extends RuntimeException {
        public NullReferenceException() {
            super("Null shared reference");
        }
    }

    private void ensureValid() {
        throw null;
    }

    @FalseOnNull
    public static boolean isValid(@Nullable SharedReference<?> sharedReference) {
        if (sharedReference != null) {
            throw new NullPointerException("isValid");
        }
        return false;
    }

    public static void removeLiveReference(Object obj) {
        Map<Object, Integer> map = sLiveObjects;
        synchronized (map) {
            Integer num = map.get(obj);
            if (num == null) {
                FLog.wtf("SharedReference", "No entry in sLiveObjects for value of type %s", obj.getClass());
            } else {
                int intValue = num.intValue();
                if (intValue == 1) {
                    map.remove(obj);
                } else {
                    map.put(obj, Integer.valueOf(intValue - 1));
                }
            }
        }
    }
}
