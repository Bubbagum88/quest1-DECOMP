package com.facebook.common.objectpool;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class ObjectPoolManager {
    public final HashMap<Class, ObjectPool> mObjectPools;

    public abstract <T> void addPool(Class<T> cls, ObjectPool<T> objectPool);
}
