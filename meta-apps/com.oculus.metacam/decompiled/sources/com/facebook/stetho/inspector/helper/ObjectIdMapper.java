package com.facebook.stetho.inspector.helper;

import android.util.SparseArray;
import java.util.IdentityHashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

/* loaded from: classes.dex */
public class ObjectIdMapper {
    public final Object mSync = new Object();

    @GuardedBy("mSync")
    public int mNextId = 1;

    @GuardedBy("mSync")
    public final Map<Object, Integer> mObjectToIdMap = new IdentityHashMap();

    @GuardedBy("mSync")
    public SparseArray<Object> mIdToObjectMap = new SparseArray<>();

    public void onMapped(Object obj, int i) {
    }

    @Nullable
    public Object getObjectForId(int i) {
        Object obj;
        synchronized (this.mSync) {
            obj = this.mIdToObjectMap.get(i);
        }
        return obj;
    }

    public int putObject(Object obj) {
        synchronized (this.mSync) {
            Map<Object, Integer> map = this.mObjectToIdMap;
            Integer num = map.get(obj);
            if (num != null) {
                return num.intValue();
            }
            int i = this.mNextId;
            this.mNextId = i + 1;
            Integer valueOf = Integer.valueOf(i);
            map.put(obj, valueOf);
            SparseArray<Object> sparseArray = this.mIdToObjectMap;
            int intValue = valueOf.intValue();
            sparseArray.put(intValue, obj);
            onMapped(obj, intValue);
            return intValue;
        }
    }
}
