package javax.annotation;

import com.oculus.qplclient.Utils;
import java.lang.annotation.Documented;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import javax.annotation.meta.TypeQualifier;
import javax.annotation.meta.TypeQualifierValidator;
import javax.annotation.meta.When;
import org.apache.commons.cli.PatternOptionBuilder;

@TypeQualifier(applicableTo = PatternOptionBuilder.NUMBER_VALUE)
@Documented
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface Nonnegative {

    public static class Checker implements TypeQualifierValidator<Nonnegative> {
        @Override // javax.annotation.meta.TypeQualifierValidator
        public When forConstantValue(Nonnegative nonnegative, Object obj) {
            if (obj instanceof Number) {
                Number number = (Number) obj;
                if ((number instanceof Long ? (number.longValue() > 0L ? 1 : (number.longValue() == 0L ? 0 : -1)) : number instanceof Double ? (number.doubleValue() > 0.0d ? 1 : (number.doubleValue() == 0.0d ? 0 : -1)) : number instanceof Float ? (number.floatValue() > Utils.MEMORY_PRESSURE_0 ? 1 : (number.floatValue() == Utils.MEMORY_PRESSURE_0 ? 0 : -1)) : number.intValue()) >= 0) {
                    return When.ALWAYS;
                }
            }
            return When.NEVER;
        }
    }

    When when() default When.ALWAYS;
}
