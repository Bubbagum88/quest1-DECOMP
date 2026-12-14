package androidx.room;

import androidx.annotation.RequiresApi;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.EnumC11622pw;
import kotlin.EnumC11632px;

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

    EnumC11622pw matchInfo() default EnumC11622pw.FTS4;

    EnumC11632px order() default EnumC11632px.ASC;

    String tokenizer() default "simple";
}
