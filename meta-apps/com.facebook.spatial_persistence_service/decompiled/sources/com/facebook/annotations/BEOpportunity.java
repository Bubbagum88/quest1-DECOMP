package com.facebook.annotations;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface BEOpportunity {

    public enum Type {
        UI_PERF,
        SIMPLIFICATION,
        CLEANUP,
        MODERNIZATION,
        KOTLIN,
        ARCHITECTURE,
        DISK_SPACE,
        UNDERSTANDING,
        CREATION
    }

    String description();

    String[] tags();

    String task_id();

    String[] trackers() default {};

    Type[] types();
}
