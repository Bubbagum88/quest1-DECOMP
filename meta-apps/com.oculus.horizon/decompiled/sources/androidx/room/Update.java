package androidx.room;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

/* JADX WARN: Method from annotation default annotation not found: onConflict */
@Retention(RetentionPolicy.CLASS)
/* loaded from: classes2.dex */
public @interface Update {
    Class<?> entity() default Object.class;
}
