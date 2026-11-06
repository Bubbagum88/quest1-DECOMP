package androidx.room;

import androidx.annotation.RequiresApi;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C1lw;
import kotlin.EnumC07441lx;

/* JADX WARN: Method from annotation default annotation not found: notIndexed */
/* JADX WARN: Method from annotation default annotation not found: prefix */
/* JADX WARN: Method from annotation default annotation not found: tokenizerArgs */
@Target({ElementType.TYPE})
@RequiresApi(16)
@Retention(RetentionPolicy.CLASS)
/* loaded from: classes2.dex */
public @interface Fts4 {
    Class<?> contentEntity() default Object.class;

    String languageId() default "";

    C1lw matchInfo() default C1lw.FTS4;

    EnumC07441lx order() default EnumC07441lx.ASC;

    String tokenizer() default "simple";
}
