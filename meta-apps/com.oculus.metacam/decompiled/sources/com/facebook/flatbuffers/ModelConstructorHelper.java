package com.facebook.flatbuffers;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ModelConstructorHelper {
    @Deprecated
    public static <T> T newTypeModelInstance(Class<T> cls, int i) {
        try {
            return cls.getDeclaredConstructor(Integer.TYPE, int[].class).newInstance(Integer.valueOf(i), null);
        } catch (Exception e) {
            throw new RuntimeException("Can't create model object", e);
        }
    }
}
