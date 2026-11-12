package androidx.versionedparcelable;

import androidx.annotation.RestrictTo;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C02h;

/* JADX WARN: Method from annotation default annotation not found: allowSerialization */
/* JADX WARN: Method from annotation default annotation not found: deprecatedIds */
/* JADX WARN: Method from annotation default annotation not found: ignoreParcelables */
/* JADX WARN: Method from annotation default annotation not found: isCustom */
@Target({ElementType.TYPE})
@Retention(RetentionPolicy.SOURCE)
@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public @interface VersionedParcelize {
    Class factory() default void.class;

    String jetifyAs() default "";
}
