package javax.annotation.sql;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

/* JADX WARN: Method from annotation default annotation not found: initialPoolSize */
/* JADX WARN: Method from annotation default annotation not found: isolationLevel */
/* JADX WARN: Method from annotation default annotation not found: loginTimeout */
/* JADX WARN: Method from annotation default annotation not found: maxIdleTime */
/* JADX WARN: Method from annotation default annotation not found: maxPoolSize */
/* JADX WARN: Method from annotation default annotation not found: maxStatements */
/* JADX WARN: Method from annotation default annotation not found: minPoolSize */
/* JADX WARN: Method from annotation default annotation not found: portNumber */
/* JADX WARN: Method from annotation default annotation not found: properties */
/* JADX WARN: Method from annotation default annotation not found: transactional */
@Target({ElementType.TYPE})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface DataSourceDefinition {
    String className();

    String databaseName() default "";

    String description() default "";

    String name();

    String password() default "";

    String serverName() default "localhost";

    String url() default "";

    String user() default "";
}
