package com.facebook.storage.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

@Target({ElementType.TYPE})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface StorageRegistryConsumer {

    public enum Type {
        PATH_REGISTRY,
        STARTUP_CASK,
        FRESCO_CACHE,
        IG_DISK_CACHE,
        DATABASE_SUPPLIER,
        LIGHT_SHARED_PREFERENCES
    }

    Type type() default Type.PATH_REGISTRY;
}
